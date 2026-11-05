package com.oculus.android;

import android.bluetooth.BluetoothManager;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class BluetoothManagerMethodAutoProvider extends AbstractC008808k<BluetoothManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return (BluetoothManager) C08530qc.A06(this).getSystemService("bluetooth");
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
