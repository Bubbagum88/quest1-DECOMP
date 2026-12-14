package com.facebook.imagepipeline.producers;

import X.AbstractC145413f;
import X.AnonymousClass121;
import X.AnonymousClass124;
import X.C12P;
import X.C13L;
import X.C13X;
import java.util.concurrent.Future;

/* loaded from: classes2.dex */
public class IDxCCallbacksShape0S0300000_1 extends AbstractC145413f {
    public Object A00;
    public Object A01;
    public Object A02;
    public final int A03;

    public IDxCCallbacksShape0S0300000_1(Object obj, Object obj2, Object obj3, int i) {
        this.A03 = i;
        this.A00 = obj2;
        this.A02 = obj3;
        this.A01 = obj;
    }

    @Override // X.AbstractC145413f
    public final void A00() {
        AnonymousClass124 anonymousClass124;
        if (this.A03 != 0) {
            AnonymousClass121 anonymousClass121 = (AnonymousClass121) this.A00;
            anonymousClass121.A02.A02();
            anonymousClass121.A00 = true;
            anonymousClass124 = (AnonymousClass124) this.A01;
        } else {
            if (!((Future) this.A02).cancel(false)) {
                return;
            }
            C13X c13x = ((C12P) this.A01).A01;
            C13L c13l = c13x.A04;
            c13l.A05.A5t(c13l, "NetworkFetchProducer", null);
            anonymousClass124 = c13x.A03;
        }
        anonymousClass124.A04();
    }
}
