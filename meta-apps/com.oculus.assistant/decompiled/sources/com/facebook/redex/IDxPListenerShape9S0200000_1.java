package com.facebook.redex;

import X.C03260Vb;
import X.C0WN;
import X.C10220r8;
import X.RunnableC10250rD;

/* loaded from: classes2.dex */
public class IDxPListenerShape9S0200000_1 implements C0WN {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxPListenerShape9S0200000_1(C0WN c0wn, C03260Vb c03260Vb, int i) {
        this.A02 = i;
        this.A01 = c0wn;
        this.A00 = c03260Vb;
    }

    @Override // X.C0WN
    public final void A4D(boolean z) {
        C0WN c0wn = (C0WN) this.A01;
        if (c0wn != null) {
            c0wn.A4D(z);
        }
        if (z) {
            return;
        }
        C10220r8 c10220r8 = ((C03260Vb) this.A00).A02;
        if (c10220r8.A04.A02.get() || c10220r8.A06.get()) {
            C10220r8.A00(c10220r8, new RunnableC10250rD(c10220r8));
        }
    }
}
