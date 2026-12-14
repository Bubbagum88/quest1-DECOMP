package com.oculus.location.geocoder;

import android.content.Context;
import android.location.Address;
import android.location.GeocoderParams;
import android.location.IGeocodeProvider;
import android.os.IBinder;
import java.util.List;

/* compiled from: GeocodeProvider10.java */
/* loaded from: classes.dex */
class GeocodeProvider extends IGeocodeProvider.Stub {
    /* JADX WARN: Multi-variable type inference failed */
    public IBinder getBinder() {
        return this;
    }

    public String getFromLocation(double d, double d2, int i, GeocoderParams geocoderParams, List<Address> list) {
        return null;
    }

    public String getFromLocationName(String str, double d, double d2, double d3, double d4, int i, GeocoderParams geocoderParams, List<Address> list) {
        return null;
    }

    public void shutdown() {
    }

    public void startup() {
    }

    public GeocodeProvider(Context context) {
    }
}
