#ifndef METAL_H
#define METAL_H

#include "material.h"

class metal : public material {
public:

    double fuzz;
    color albedo;

    metal(
    const color& albedo,
    double fuzz
)
    : albedo(albedo),
      fuzz(fuzz < 1 ? fuzz : 1)
{}

    bool scatter(
        const ray& r_in,
        const hit_record& rec,
        color& attenuation,
        ray& scattered
    ) const override
    {
        vec3 reflected =
    reflect(
        unit_vector(
            r_in.direction()
        ),
        rec.normal
    );

reflected +=
    fuzz *
    random_unit_vector();

        scattered =
            ray(
                rec.p,
                reflected
            );

        attenuation = albedo;

        return (
        dot(
            scattered.direction(),
            rec.normal
        ) > 0
    );
    }
};

#endif