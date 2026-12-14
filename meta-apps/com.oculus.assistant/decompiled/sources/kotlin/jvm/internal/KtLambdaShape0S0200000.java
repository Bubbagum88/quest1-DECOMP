package kotlin.jvm.internal;

import X.C04G;
import X.InterfaceC010608g;

/* loaded from: classes2.dex */
public class KtLambdaShape0S0200000 extends C04G implements InterfaceC010608g {
    public Object A00;
    public Object A01;
    public final int A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S0200000(Object obj, int i, Object obj2) {
        super(1);
        this.A02 = i;
        this.A00 = obj;
        this.A01 = obj2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0022, code lost:
    
        if (r0.intValue() == 1) goto L12;
     */
    @Override // X.InterfaceC010608g
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object A3d(java.lang.Object r3) {
        /*
            r2 = this;
            int r0 = r2.A02
            switch(r0) {
                case 0: goto L11;
                case 1: goto L24;
                case 2: goto L2e;
                case 3: goto L3c;
                default: goto L5;
            }
        L5:
            java.lang.Object r1 = r2.A01
            X.0g8 r1 = (X.C06190g8) r1
            java.lang.Object r0 = r2.A00
        Lb:
            r1.A00(r0)
        Le:
            X.0EC r0 = X.C0EC.A00
            return r0
        L11:
            com.facebook.hyperthrift.HyperThriftBase r3 = (com.facebook.hyperthrift.HyperThriftBase) r3
            r0 = 0
            X.C02940Rv.A07(r3, r0)
            java.lang.Integer r0 = X.C0SA.A0H(r3, r0)
            if (r0 == 0) goto Le
            int r1 = r0.intValue()
            r0 = 1
            if (r1 != r0) goto Le
        L24:
            java.lang.Object r1 = r2.A00
            X.08g r1 = (X.InterfaceC010608g) r1
            java.lang.Object r0 = r2.A01
            r1.A3d(r0)
            goto Le
        L2e:
            java.lang.Object r0 = r2.A01
            X.0jy r0 = (X.C07420jy) r0
            android.os.Handler r1 = r0.A00
            java.lang.Object r0 = r2.A00
            java.lang.Runnable r0 = (java.lang.Runnable) r0
            r1.removeCallbacks(r0)
            goto Le
        L3c:
            java.lang.Object r1 = r2.A00
            X.0g8 r1 = (X.C06190g8) r1
            r0 = 0
            goto Lb
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.jvm.internal.KtLambdaShape0S0200000.A3d(java.lang.Object):java.lang.Object");
    }
}
