package com.facebook.redex;

import X.AnonymousClass000;
import X.C15661Cm;
import X.C1D8;
import X.C1D9;
import X.C1DK;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public class IDxCallbackShape1S0201000_1 implements C1DK {
    public int A00;
    public Object A01;
    public Object A02;
    public final int A03;

    public IDxCallbackShape1S0201000_1(Object obj, Object obj2, int i, int i2) {
        this.A03 = i2;
        this.A01 = obj;
        this.A00 = i;
        this.A02 = obj2;
    }

    @Override // X.C1DK
    public final void onFailure(Throwable th) {
        int i = this.A03;
        Object obj = this.A01;
        if (i != 0) {
            C1D9 c1d9 = (C1D9) obj;
            C15661Cm c15661Cm = c1d9.A00;
            int i2 = this.A00;
            c15661Cm.A03(836648721, i2, "device_peer_key_fetch_failure");
            c1d9.A01.A3S(new IDxCallbackShape0S0301000_1(this.A02, c1d9, AnonymousClass000.A0i(), i2, 2));
            return;
        }
        C1D8 c1d8 = (C1D8) obj;
        C15661Cm c15661Cm2 = c1d8.A00;
        int i3 = this.A00;
        c15661Cm2.A03(836636834, i3, "device_peer_key_fetch_failure");
        c1d8.A01.A3S(new IDxCallbackShape0S0301000_1(this.A02, c1d8, AnonymousClass000.A0i(), i3, 1));
    }

    @Override // X.C1DK
    public final void onSuccess(List list) {
        int i = this.A03;
        Object obj = this.A01;
        if (i != 0) {
            C1D9 c1d9 = (C1D9) obj;
            C15661Cm c15661Cm = c1d9.A00;
            int i2 = this.A00;
            c15661Cm.A03(836648721, i2, "device_peer_key_fetch_success");
            ArrayList arrayList = new ArrayList(list);
            c1d9.A01.A3S(new IDxCallbackShape0S0301000_1(this.A02, c1d9, arrayList, i2, 2));
            return;
        }
        C1D8 c1d8 = (C1D8) obj;
        C15661Cm c15661Cm2 = c1d8.A00;
        int i3 = this.A00;
        c15661Cm2.A03(836636834, i3, "device_peer_key_fetch_success");
        ArrayList arrayList2 = new ArrayList(list);
        c1d8.A01.A3S(new IDxCallbackShape0S0301000_1(this.A02, c1d8, arrayList2, i3, 1));
    }
}
