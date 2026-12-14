package com.facebook.mobileconfigservice.service;

import android.os.IBinder;
import android.os.IInterface;

/* loaded from: classes.dex */
public class IMobileConfig$Stub$Proxy implements IInterface {
    public IBinder A00;

    public IMobileConfig$Stub$Proxy(IBinder iBinder) {
        this.A00 = iBinder;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
