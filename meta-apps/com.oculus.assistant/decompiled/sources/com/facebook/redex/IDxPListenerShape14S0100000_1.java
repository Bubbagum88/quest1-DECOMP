package com.facebook.redex;

import X.AbstractC03280Ve;
import X.C03260Vb;
import X.C03360Vm;
import X.C09910qC;
import X.C0TG;
import X.C0VA;
import X.C0VB;
import X.C0W0;
import X.C0WN;
import android.os.CountDownTimer;

/* loaded from: classes2.dex */
public class IDxPListenerShape14S0100000_1 implements C0WN {
    public Object A00;
    public final int A01;

    public IDxPListenerShape14S0100000_1(C03260Vb c03260Vb, int i) {
        this.A01 = i;
        this.A00 = c03260Vb;
    }

    @Override // X.C0WN
    public final void A4D(boolean z) {
        int i = this.A01;
        C03260Vb c03260Vb = (C03260Vb) this.A00;
        if (i == 0) {
            AbstractC03280Ve abstractC03280Ve = c03260Vb.A04;
            if (abstractC03280Ve != null) {
                if (abstractC03280Ve.A07()) {
                    final C03360Vm c03360Vm = c03260Vb.A09;
                    C0W0.A00.submit(new Runnable() { // from class: X.0Vs
                        public static final String __redex_internal_original_name = "AssistantNuxDoubleTapCountDownTimer$start$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            CountDownTimer countDownTimer = C03360Vm.this.A00;
                            if (countDownTimer == null) {
                                C02940Rv.A0A("countDownTimer");
                                throw null;
                            }
                            countDownTimer.start();
                        }
                    });
                }
                abstractC03280Ve.A04();
                return;
            }
            return;
        }
        C03260Vb.A04(c03260Vb);
        AbstractC03280Ve abstractC03280Ve2 = c03260Vb.A04;
        if (abstractC03280Ve2 != null) {
            if ((abstractC03280Ve2 instanceof C0VB) || (abstractC03280Ve2 instanceof C0VA)) {
                C0TG.A01();
            }
            C09910qC.A01.A03();
        }
    }
}
