package com.facebook.redex;

import X.AnonymousClass087;
import X.C0Af;
import X.C14791Hb;
import X.C14951Hz;
import android.view.View;

/* loaded from: classes2.dex */
public class IDxLAdapterShape0S0111000_1 extends C0Af {
    public int A00;
    public Object A01;
    public boolean A02;
    public final int A03;

    public IDxLAdapterShape0S0111000_1(C14791Hb c14791Hb, int i) {
        this.A03 = 1;
        this.A01 = c14791Hb;
        this.A00 = i;
        this.A02 = false;
    }

    @Override // X.C0Af, X.AnonymousClass087
    public final void A46(View view) {
        if (1 - this.A03 != 0) {
            super.A46(view);
        } else {
            this.A02 = true;
        }
    }

    @Override // X.C0Af, X.AnonymousClass087
    public final void A47(View view) {
        if (this.A03 != 0) {
            if (this.A02) {
                return;
            }
            ((C14791Hb) this.A01).A09.setVisibility(this.A00);
            return;
        }
        int i = this.A00 + 1;
        this.A00 = i;
        C14951Hz c14951Hz = (C14951Hz) this.A01;
        if (i == c14951Hz.A04.size()) {
            AnonymousClass087 anonymousClass087 = c14951Hz.A02;
            if (anonymousClass087 != null) {
                anonymousClass087.A47(null);
            }
            this.A00 = 0;
            this.A02 = false;
            c14951Hz.A03 = false;
        }
    }

    @Override // X.C0Af, X.AnonymousClass087
    public final void A48(View view) {
        if (this.A03 != 0) {
            ((C14791Hb) this.A01).A09.setVisibility(0);
            return;
        }
        if (this.A02) {
            return;
        }
        this.A02 = true;
        AnonymousClass087 anonymousClass087 = ((C14951Hz) this.A01).A02;
        if (anonymousClass087 != null) {
            anonymousClass087.A48(null);
        }
    }

    public IDxLAdapterShape0S0111000_1(C14951Hz c14951Hz) {
        this.A03 = 0;
        this.A01 = c14951Hz;
        this.A02 = false;
        this.A00 = 0;
    }
}
