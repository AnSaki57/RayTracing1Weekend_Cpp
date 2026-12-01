#include <iostream>
#include <cmath>

int main() {
    std::cout << "P3\n";

    int image_width = 300;
    int image_height = 300;

    std::cout << image_width << " " << image_height << "\n255\n";

    for (int i = 0; i < image_height; i++) {
        std::clog << "\rScanlines remaining: " << (image_height-i) << " " << std::flush;
        for (int j = 0; j < image_width; j++) {
            auto r = (double)i / (image_height-1);
            auto g = (double)j / (image_width-1);
            auto b = 1-(r+g)/2;
            //r=1/(1+pow(2.71828,-r));
            //g=1/(1+pow(2.71828,-g));

            int ir=(int)(255.999*r),ig=(int)(255.999*g),ib=(int)(255.999*b);

            std::cout << ir << "\t" << ig << "\t" << ib << "\t";
        }
        std::cout << std::endl;
    }

    std::clog << "\rDone.                       \n";
}