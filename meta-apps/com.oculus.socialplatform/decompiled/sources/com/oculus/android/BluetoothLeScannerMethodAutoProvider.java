package com.oculus.android;

import android.bluetooth.le.BluetoothLeScanner;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class BluetoothLeScannerMethodAutoProvider extends C24t<BluetoothLeScanner> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public BluetoothLeScanner m36get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return AndroidModule._UL__ULSEP_android_bluetooth_BluetoothAdapter_ULSEP_ACCESS_METHOD(this).getBluetoothLeScanner();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
