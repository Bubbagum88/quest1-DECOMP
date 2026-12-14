package com.oculus.location.geocoder;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;

/* loaded from: classes.dex */
public class NetworkLocationService extends Service {
    private static final String TAG = "NetworkLocationService";
    private NetworkLocationProvider mProvider;

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return getProvider().getBinder();
    }

    @Override // android.app.Service
    public boolean onUnbind(Intent intent) {
        NetworkLocationProvider provider = getProvider();
        if (provider != null) {
            provider.onDisable();
        }
        this.mProvider = null;
        return super.onUnbind(intent);
    }

    private NetworkLocationProvider getProvider() {
        if (this.mProvider == null) {
            this.mProvider = new NetworkLocationProvider(this);
        }
        return this.mProvider;
    }
}
