package com.facebook.redex;

import X.AnonymousClass000;
import X.C08370m8;
import X.C08J;
import X.C0xI;
import X.C0xM;
import X.C0yJ;
import X.C12160xE;
import android.content.Context;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.redex.IDxProviderShape8S0100000_1;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class IDxProviderShape8S0100000_1 implements C08J {
    public Object A00;
    public final int A01;

    public IDxProviderShape8S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C08J
    public final Object get() {
        int i;
        switch (this.A01) {
            case 0:
                C0xI c0xI = (C0xI) this.A00;
                ArrayList A0R = AnonymousClass000.A0R();
                C0xM c0xM = c0xI.A02;
                if (c0xM == null) {
                    return A0R;
                }
                int i2 = 0;
                while (true) {
                    int A00 = c0xM.A00(42);
                    if (A00 != 0) {
                        int i3 = A00 + ((C12160xE) c0xM).A00;
                        i = ((C12160xE) c0xM).A01.getInt(i3 + ((C12160xE) c0xM).A01.getInt(i3));
                    } else {
                        i = 0;
                    }
                    if (i2 >= i) {
                        return A0R;
                    }
                    int A002 = c0xM.A00(42);
                    A0R.add(A002 != 0 ? c0xM.A02(c0xM.A01(A002) + (i2 << 2)) : null);
                    i2++;
                }
            case 1:
                return this.A00;
            case 2:
                return ((C08370m8) this.A00).A00.getWritableDatabase();
            case 3:
                return ((Context) this.A00).getApplicationContext();
            default:
                return new C0yJ() { // from class: X.0xx
                    @Override // X.C0yJ
                    public final String A3F() {
                        return ((ViewerContext) IDxProviderShape8S0100000_1.this.A00).mUserId;
                    }
                };
        }
    }
}
