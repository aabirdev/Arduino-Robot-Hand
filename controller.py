import serial.tools.list_ports
import pyttsx3
import speech_recognition

ports = serial.tools.list_ports.comports()
serialInst = serial.Serial()
portsList = []

for one in ports:
    portsList.append(str(one))
    print(str(one))

com = input("IMPORT COMPORT FOR ARDUINO (BY NO.): ")

for i in range(len(portsList)):
    if portsList[i].startswith(str("COM" + str(com))):
        use = ("COM" + str(com))
        print(use)

serialInst.baudrate = 9600
serialInst.port = ("COM" + str(com))
serialInst.open()

while True:

    while True:
            r = speech_recognition.Recognizer()
            with speech_recognition.Microphone() as source:
                print("Listening...")
                audio = r.listen(source)
                try:
                    command = r.recognize_google(audio).upper()
                    print("You said: " + command)
                    engine = pyttsx3.init()
                    engine.say(command)
                    engine.runAndWait()

                    serialInst.write(command.encode('utf-8'))
                    if command == "EXIT":
                        exit()
                except:
                    pass


                

    
