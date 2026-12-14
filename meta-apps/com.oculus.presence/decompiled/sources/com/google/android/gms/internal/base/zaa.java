package com.google.android.gms.internal.base;

import android.os.IBinder;
import android.os.IInterface;

/* loaded from: classes2.dex */
public class zaa implements IInterface {
    public final IBinder A00;
    public final String A01;

    public zaa(String str, IBinder iBinder) {
        this.A00 = iBinder;
        this.A01 = str;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
