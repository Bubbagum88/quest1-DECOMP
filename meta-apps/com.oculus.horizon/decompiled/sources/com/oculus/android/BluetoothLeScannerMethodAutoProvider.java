package com.oculus.android;

import android.bluetooth.BluetoothAdapter;
import android.bluetooth.le.BluetoothLeScanner;
import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.android.AndroidModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class BluetoothLeScannerMethodAutoProvider extends AbstractC008808k<BluetoothLeScanner> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return ((BluetoothAdapter) C08570qg.A02(AndroidModule.UL_id._UL__ULSEP_android_bluetooth_BluetoothAdapter_ULSEP_BINDING_ID, this)).getBluetoothLeScanner();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
