package com.facebook.redex;

import X.C1S1;
import android.bluetooth.BluetoothDevice;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class IDxFunctionShape7S0000000_1 implements Function {
    public final int A00;

    public IDxFunctionShape7S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // java.util.function.Function
    public final /* bridge */ /* synthetic */ Object apply(Object obj) {
        switch (this.A00) {
            case 0:
            case 1:
                return ((C1S1) obj).A03;
            case 2:
                return ((BluetoothDevice) obj).getAddress();
            default:
                return null;
        }
    }
}
