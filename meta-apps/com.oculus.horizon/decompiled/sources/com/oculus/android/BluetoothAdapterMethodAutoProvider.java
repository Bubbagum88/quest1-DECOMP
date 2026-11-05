package com.oculus.android;

import android.bluetooth.BluetoothAdapter;
import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class BluetoothAdapterMethodAutoProvider extends AbstractC008808k<BluetoothAdapter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return BluetoothAdapter.getDefaultAdapter();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
