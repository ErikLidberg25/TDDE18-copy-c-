#ifndef CONNECTION_H
#define CONNECTION_H


class Connection{
public:
    Connection(float Volt);
    float getVolt() const;

protected:
    float Volt;
};

#endif
