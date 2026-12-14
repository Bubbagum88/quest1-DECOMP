package com.oculus.location.geocoder;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;

/* loaded from: classes.dex */
public class GeocoderService extends Service {
    private GeocodeProvider mProvider;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        if (this.mProvider == null) {
            this.mProvider = new GeocodeProvider(getApplicationContext());
            this.mProvider.startup();
        }
        return this.mProvider.getBinder();
    }

    @Override // android.app.Service
    public boolean onUnbind(Intent intent) {
        GeocodeProvider geocodeProvider = this.mProvider;
        if (geocodeProvider == null) {
            return false;
        }
        geocodeProvider.shutdown();
        return false;
    }

    @Override // android.app.Service
    public void onDestroy() {
        this.mProvider = null;
    }
}
