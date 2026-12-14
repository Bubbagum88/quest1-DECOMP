package com.oculus.android;

import X.AbstractC03981hB;
import X.AbstractC04181hW;
import X.C03971hA;
import android.bluetooth.BluetoothAdapter;

/* loaded from: classes2.dex */
public class BluetoothAdapterMethodAutoProvider extends AbstractC04181hW {
    @Override // javax.inject.Provider
    public final /* bridge */ /* synthetic */ Object get() {
        ThreadLocal threadLocal = AbstractC03981hB.A01;
        Object A00 = AbstractC04181hW.A00(this, threadLocal);
        try {
            C03971hA.A02(this);
            return BluetoothAdapter.getDefaultAdapter();
        } finally {
            C03971hA.A01();
            threadLocal.set(A00);
        }
    }
}
