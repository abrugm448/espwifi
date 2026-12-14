#pragma once
#include <Arduino.h>
#include "Secrets.h"

class MyWifi {
public:
  void connect();
  bool isConnected();

private:
    const KnownNetwork *findBestNetwork();
};