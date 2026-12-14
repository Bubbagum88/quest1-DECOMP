package kotlin.jvm.internal;

import X.C04G;
import X.C08Z;

/* loaded from: classes2.dex */
public class KtLambdaShape1S0300000 extends C04G implements C08Z {
    public Object A00;
    public Object A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape1S0300000(Object obj, Object obj2, Object obj3, int i) {
        super(2);
        this.A03 = i;
        this.A02 = obj;
        this.A00 = obj2;
        this.A01 = obj3;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0031  */
    @Override // X.C08Z
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object invoke(java.lang.Object r5, java.lang.Object r6) {
        /*
            r4 = this;
            int r2 = r4.A03
            com.facebook.assistant.sdk.thrift.ActionResponse r6 = (com.facebook.assistant.sdk.thrift.ActionResponse) r6
            r1 = 1
            X.C02940Rv.A07(r6, r1)
            java.lang.Object r0 = r4.A02
            X.0UL r0 = (X.C0UL) r0
            switch(r2) {
                case 0: goto L39;
                case 1: goto L47;
                default: goto Lf;
            }
        Lf:
            X.C04500bc.A03(r6, r0)
            java.lang.Object r3 = r4.A00
            X.0br r3 = (X.InterfaceC04620br) r3
            java.lang.String r2 = X.C0S9.A0c(r6, r1)
            if (r2 == 0) goto L68
            r0 = 0
            java.lang.String r1 = X.C0S9.A0c(r6, r0)
            r0 = 5
            java.lang.Object r0 = r6.A00(r0)
            byte[] r0 = (byte[]) r0
            r3.A1N(r2, r1, r0)
            java.lang.Object r1 = r4.A01
        L2d:
            X.0c5 r1 = (X.C0c5) r1
            if (r1 == 0) goto L36
            com.oculus.assistant.service.api.attention.AssistantInteractionState r0 = com.oculus.assistant.service.api.attention.AssistantInteractionState.FINISHED_PROCESSING
            r1.A03(r0)
        L36:
            X.0EC r0 = X.C0EC.A00
            return r0
        L39:
            X.C04500bc.A03(r6, r0)
            java.lang.Object r0 = r4.A01
            java.util.Map$Entry r0 = (java.util.Map.Entry) r0
            java.lang.Object r2 = r0.getValue()
            X.0br r2 = (X.InterfaceC04620br) r2
            goto L50
        L47:
            X.C04500bc.A03(r6, r0)
            java.lang.Object r0 = r4.A01
            X.0ab r0 = (X.C03990ab) r0
            X.0br r2 = r0.A00
        L50:
            java.lang.String r3 = X.C0S9.A0c(r6, r1)
            if (r3 == 0) goto L68
            r0 = 0
            java.lang.String r1 = X.C0S9.A0c(r6, r0)
            r0 = 5
            java.lang.Object r0 = r6.A00(r0)
            byte[] r0 = (byte[]) r0
            r2.A1N(r3, r1, r0)
            java.lang.Object r1 = r4.A00
            goto L2d
        L68:
            java.lang.String r0 = "Required value was null."
            java.lang.IllegalStateException r0 = X.C0S9.A0R(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.jvm.internal.KtLambdaShape1S0300000.invoke(java.lang.Object, java.lang.Object):java.lang.Object");
    }
}
