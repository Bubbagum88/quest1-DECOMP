package kotlin.coroutines.jvm.internal;

import X.AbstractC12420xJ;
import X.C0UD;
import X.InterfaceC01550Fe;
import X.InterfaceC12380wx;
import X.InterfaceC12550xa;

/* loaded from: classes2.dex */
public class KtSLambdaShape1S0201000 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public int A00;
    public Object A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0201000(Object obj, InterfaceC12550xa interfaceC12550xa, int i) {
        super(2, interfaceC12550xa);
        this.A03 = i;
        this.A02 = obj;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        Object obj2;
        int i;
        switch (this.A03) {
            case 0:
                obj2 = this.A02;
                i = 0;
                break;
            case 1:
                obj2 = this.A02;
                i = 1;
                break;
            default:
                KtSLambdaShape1S0201000 ktSLambdaShape1S0201000 = new KtSLambdaShape1S0201000(interfaceC12550xa, (InterfaceC12380wx) this.A01);
                ktSLambdaShape1S0201000.A02 = obj;
                return ktSLambdaShape1S0201000;
        }
        KtSLambdaShape1S0201000 ktSLambdaShape1S02010002 = new KtSLambdaShape1S0201000(obj2, interfaceC12550xa, i);
        ktSLambdaShape1S02010002.A01 = obj;
        return ktSLambdaShape1S02010002;
    }

    @Override // X.InterfaceC01550Fe
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((KtSLambdaShape1S0201000) create(obj, (InterfaceC12550xa) obj2)).invokeSuspend(C0UD.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x001d A[RETURN] */
    @Override // X.AbstractC12590xh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r7) {
        /*
            r6 = this;
            int r1 = r6.A03
            X.0wt r5 = X.EnumC12350wt.COROUTINE_SUSPENDED
            int r0 = r6.A00
            r2 = 1
            switch(r1) {
                case 0: goto L34;
                case 1: goto L1e;
                default: goto La;
            }
        La:
            if (r0 != 0) goto L6c
            X.C12360wu.A00(r7)
            java.lang.Object r1 = r6.A02
            java.lang.Object r0 = r6.A01
            X.0wx r0 = (X.InterfaceC12380wx) r0
            r6.A00 = r2
            java.lang.Object r0 = r0.emit(r1, r6)
        L1b:
            if (r0 != r5) goto L6f
            return r5
        L1e:
            if (r0 != 0) goto L6c
            X.C12360wu.A00(r7)
            java.lang.Object r1 = r6.A01
            X.0wx r1 = (X.InterfaceC12380wx) r1
            java.lang.Object r0 = r6.A02
            X.0xP r0 = (X.C12460xP) r0
            r6.A00 = r2
            X.0xB r0 = r0.A00
            java.lang.Object r0 = r0.collect(r1, r6)
            goto L58
        L34:
            if (r0 != 0) goto L6c
            X.C12360wu.A00(r7)
            java.lang.Object r4 = r6.A01
            X.0xl r4 = (X.C12620xl) r4
            java.lang.Object r3 = r6.A02
            X.0xm r3 = (X.AbstractC12630xm) r3
            r6.A00 = r2
            boolean r0 = r3 instanceof X.C12460xP
            if (r0 == 0) goto L5d
            X.0xP r3 = (X.C12460xP) r3
            X.0xN r1 = new X.0xN
            r1.<init>(r4)
            X.0xB r0 = r3.A00
            java.lang.Object r0 = r0.collect(r1, r6)
            if (r0 == r5) goto L58
            X.0UD r0 = X.C0UD.A00
        L58:
            if (r0 == r5) goto L1b
            X.0UD r0 = X.C0UD.A00
            goto L1b
        L5d:
            X.0xO r3 = (X.C12450xO) r3
            X.0xN r2 = new X.0xN
            r2.<init>(r4)
            X.0xG r1 = r3.A00
            r0 = 0
            java.lang.Object r0 = X.C12400xE.A00(r6, r1, r2, r0)
            goto L58
        L6c:
            X.C12360wu.A00(r7)
        L6f:
            X.0UD r5 = X.C0UD.A00
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0201000(InterfaceC12550xa interfaceC12550xa, InterfaceC12380wx interfaceC12380wx) {
        super(2, interfaceC12550xa);
        this.A03 = 2;
        this.A01 = interfaceC12380wx;
    }
}
