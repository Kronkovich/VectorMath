namespace vector_math

{
    class vector {
        private:
            double x, y, z;
        public:
            vector();

            vector(double new_x, double new_y, double new_z);

            double get_x();
            double get_y();
            double get_z();

            static vector add_vector(vector vec1, vector vec2);
    };
}