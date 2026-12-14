#ifndef IDESCONTO_H
#define IDESCONTO_H

class IDesconto {
public:
	virtual void aplicarDesconto() = 0;

	virtual ~IDesconto() {}
};

#endif