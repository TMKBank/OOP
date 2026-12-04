#pragma once 

class Polynomial
{
    private:
        int m_degree;
        double* m_coef;
    
    public:
        Polynomial();
        Polynomial(int degree, double* m_coef);
        Polynomial(const Polynomial& other);
        ~Polynomial();        

        int GetDegree();
        void SetDegree(int degree); 
        double GetCoef(int degree);
        void SetCoef(int degree, double coef);

        Polynomial operator + (const Polynomial& other);
        Polynomial operator - (const Polynomial& other);
        Polynomial operator * (const Polynomial& other);
        Polynomial& operator = (Polynomial other); 
        bool operator > (const Polynomial& other) const;
        bool operator < (const Polynomial& other) const;
        bool operator == (const Polynomial& other) const;
        bool operator >= (const Polynomial& other) const;
        bool operator <= (const Polynomial& other) const;
        bool operator != (const Polynomial& other) const;
        Polynomial operator !();
        Polynomial operator ~();
        
        friend std::istream& operator >> (std::istream& is, Polynomial& p);
        friend std::ostream& operator << (std::ostream& os, const Polynomial& p);

};

void printPolynomial(Polynomial p);
