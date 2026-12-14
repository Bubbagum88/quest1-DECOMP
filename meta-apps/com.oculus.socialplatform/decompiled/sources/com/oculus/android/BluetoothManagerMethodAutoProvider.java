package com.oculus.android;

import android.bluetooth.BluetoothManager;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class BluetoothManagerMethodAutoProvider extends C24t<BluetoothManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public BluetoothManager m37get() {
        Context A00 = C24t.A00(this);
        try {
            return AndroidModule.provideBluetoothManager(C1zk.A00(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
