#include <stdio.h>
#include <X11/Xlib.h>

int main(void) {
   // printf("whatthefuck\n");
    
    XEvent event;
    Display* display = XOpenDisplay(NULL);
    Window w = XCreateSimpleWindow(display, DefaultRootWindow(display),50,50,250,250,1, BlackPixel(display,0), WhitePixel(display,0));
    XMapWindow(display,w);
    XSelectInput(display, w, ExposureMask);

    for (;;){
        XNextEvent(display, &event);
        if (event.type == Expose) {
            XDrawString(display, w, DefaultGC(display, 0), 15, 15, "balalala",8);
        };
    };

    return 0;
}
