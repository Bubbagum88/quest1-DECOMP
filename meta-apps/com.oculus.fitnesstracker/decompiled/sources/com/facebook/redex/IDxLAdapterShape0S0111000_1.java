package com.facebook.redex;

import X.C09500ov;
import X.C09650pE;
import X.C0T2;
import X.InterfaceC006408m;
import android.view.View;

/* loaded from: classes2.dex */
public class IDxLAdapterShape0S0111000_1 extends C0T2 {
    public int A00;
    public Object A01;
    public boolean A02;
    public final int A03;

    public IDxLAdapterShape0S0111000_1(C09650pE c09650pE) {
        this.A03 = 0;
        this.A01 = c09650pE;
        this.A02 = false;
        this.A00 = 0;
    }

    @Override // X.C0T2, X.InterfaceC006408m
    public final void A5D(View view) {
        if (1 - this.A03 != 0) {
            super.A5D(view);
        } else {
            this.A02 = true;
        }
    }

    @Override // X.C0T2, X.InterfaceC006408m
    public final void A5E(View view) {
        if (this.A03 != 0) {
            if (this.A02) {
                return;
            }
            ((C09500ov) this.A01).A09.setVisibility(this.A00);
            return;
        }
        int i = this.A00 + 1;
        this.A00 = i;
        C09650pE c09650pE = (C09650pE) this.A01;
        if (i == c09650pE.A04.size()) {
            InterfaceC006408m interfaceC006408m = c09650pE.A02;
            if (interfaceC006408m != null) {
                interfaceC006408m.A5E(null);
            }
            this.A00 = 0;
            this.A02 = false;
            c09650pE.A03 = false;
        }
    }

    @Override // X.C0T2, X.InterfaceC006408m
    public final void A5F(View view) {
        if (this.A03 != 0) {
            ((C09500ov) this.A01).A09.setVisibility(0);
            return;
        }
        if (this.A02) {
            return;
        }
        this.A02 = true;
        InterfaceC006408m interfaceC006408m = ((C09650pE) this.A01).A02;
        if (interfaceC006408m != null) {
            interfaceC006408m.A5F(null);
        }
    }

    public IDxLAdapterShape0S0111000_1(C09500ov c09500ov, int i) {
        this.A03 = 1;
        this.A01 = c09500ov;
        this.A00 = i;
        this.A02 = false;
    }
}
