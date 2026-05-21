from flask import Flask, jsonify, render_template, Response
import serial
import time

app = Flask(__name__)
ser = serial.Serial('COM4', 9600, timeout=1)  # Ajout d'un timeout pour non-blocage

@app.route('/')
def index():
    return render_template('index.html')

@app.route('/data')
def data():
    def read_from_port(ser):
        while True:
            try:
                data = ser.readline().decode('utf-8').rstrip()  # Lire les données du port série
                if data:  # S'assurer que la donnée n'est pas vide
                    yield f"data: {data}\n\n"
            except serial.SerialException:
                print("Erreur de lecture du port série")
                break  # Arrêter la boucle si erreur de port série
            time.sleep(0.1)  # Un petit délai pour ne pas surcharger le CPU

    return Response(read_from_port(ser), mimetype='text/event-stream')

if __name__ == '__main__':
    app.run(debug=True)
