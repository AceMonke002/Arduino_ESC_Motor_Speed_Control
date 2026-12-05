# What I learned

## Day 1
I've learned a couple of things mainly how a micro controller send a signal to an ESC to power a motor, it took some trial and error at first. The first thing I tried was to try and move the ESC with just a potentiometer attached to it but that didn't work at first. After that I wired the potentiometer to the arduino according to the inputs and outputs needed. I wired the potentiometer to the analog A0 pin of the arduino and wired the esc signal wire to digital (pwm) 9 pin. Then it came down to writing the code I wasnt too familar with how to write the code or what library to add so I looked online for help on writing the code. Eventually with some help I was able to come up with version 1 of my code that allowed me to control the ESC using a potentiometer and an arduino, It is not perfect it still has a delay from starting up the curve is not as smooth when reving the motor and some of the math could be simplified so those will be the next task on my improved code.

## To do
- [ ] Safe start check
- [ ] Simplify the `map()` math
- [ ] Top speed limit
- [ ] Smoother speed changes