#include <iostream>
#include <cmath>

int main() {
    std::cout << "P3\n";

    int image_width = 300;
    int image_height = 300;

    std::cout << image_width << " " << image_height << std::endl;
    std::cout << "255\n";

    for (int i = 0; i < image_height; i++) {
        for (int j = 0; j < image_width; j++) {
            double xd = j-((double)image_width)/2, yd = i-((double)image_height)/2;
            double d = sqrt(xd*xd+yd*yd);
            //d/=2;
            
            int r,g,b;
            r=g=b=d;
            if (i>image_height/2) r/=2;
            if (j>image_width/2) g/=2;
            if ((i+j)/25 % 3 == 0) b/=2;

            std::cout << r << "\t" << g << "\t" << b << "\t";
        }
        std::cout << std::endl;
    }
}