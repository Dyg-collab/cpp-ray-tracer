# RTIOW Ray Tracer

A ray tracer built in C++ following the *Ray Tracing in One Weekend* series.

## Features

- Ray-sphere intersection
- Anti-aliasing
- Gamma correction
- Lambertian materials
- Metallic materials
- Fuzzy reflections
- Dielectric (glass) materials
- Recursive ray tracing
- Hollow glass sphere rendering

## Final Render

![Final Render](images/final_render.png)

## Concepts Used

- Object-Oriented Programming (OOP)
- Inheritance & Polymorphism
- Reflection & Refraction
- Recursive Algorithms
- Vector Mathematics
- Smart Pointers (`std::shared_ptr`)

## Build

```bash
g++ src/main.cpp -o raytracer
./raytracer > image.ppm
convert image.ppm image.png
```

## Future Improvements

- Bounding Volume Hierarchy (BVH)


## References

-Ray Tracing in One Weekend
https://raytracing.github.io/books/RayTracingInOneWeekend.html

## Author

Divyansh Gupta
