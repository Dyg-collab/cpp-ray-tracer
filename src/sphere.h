#ifndef SPHERE_H
#define SPHERE_H
#include "material.h"
#include "hittable.h"

class sphere : public hittable {
public:

    point3 center;
    double radius;

    std::shared_ptr<material> mat;

   sphere(
    const point3& center,
    double radius,
   std::shared_ptr<material> mat_ptr


)
    : center(center),
      radius(radius),
      mat(mat_ptr)
{}

    bool hit(
        const ray& r,
        double ray_tmin,
        double ray_tmax,
        hit_record& rec
    ) const override;
};


bool sphere::hit(
    const ray& r,
    double ray_tmin,
    double ray_tmax,
    hit_record& rec
) const {

    vec3 oc = r.origin() - center;

    auto a = r.direction().length_squared();
    auto h = dot(r.direction(), oc);
    auto c = oc.length_squared() - radius*radius;

    auto discriminant = h*h - a*c;

    if(discriminant < 0)
        return false;

    auto sqrtd = std::sqrt(discriminant);

    auto root = (-h - sqrtd)/a;

    if(root < ray_tmin || root > ray_tmax) {

        root = (-h + sqrtd)/a;

        if(root < ray_tmin || root > ray_tmax)
            return false;
    }

    rec.t = root;
    rec.p = r.at(rec.t);

    vec3 outward_normal =
    (rec.p - center) / radius;

    rec.set_face_normal(
        r,
        outward_normal
    );
    
    rec.mat = mat;

    return true;
}



#endif