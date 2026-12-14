package com.oculus.android;

import android.bluetooth.BluetoothAdapter;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class BluetoothAdapterMethodAutoProvider extends C24t<BluetoothAdapter> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public BluetoothAdapter m35get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return BluetoothAdapter.getDefaultAdapter();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
