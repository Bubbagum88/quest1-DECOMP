package com.facebook.redex;

import X.C0GA;
import com.facebook.react.ReactNativePanelApp;

/* loaded from: classes.dex */
public class IDxSupplierShape13S0000000 implements C0GA {
    public final int A00;

    public static final Object A00() {
        return ReactNativePanelApp.A00();
    }

    public static final Object A01() {
        return ReactNativePanelApp.A01();
    }

    public IDxSupplierShape13S0000000(int i) {
        this.A00 = i;
    }

    @Override // X.C0GA
    public final /* bridge */ /* synthetic */ Object get() {
        boolean z;
        switch (this.A00) {
            case 0:
                z = true;
                break;
            case 1:
                z = false;
                break;
            case 2:
                return A00();
            case 3:
                return A01();
            default:
                return null;
        }
        return Boolean.valueOf(z);
    }
}
