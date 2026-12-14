package kotlin.coroutines.jvm.internal;

import X.AbstractC12420xJ;
import X.AbstractC12630xm;
import X.AnonymousClass000;
import X.C0UD;
import X.C0w0;
import X.C12360wu;
import X.C12400xE;
import X.C12930yO;
import X.EnumC12350wt;
import X.InterfaceC01550Fe;
import X.InterfaceC12380wx;
import X.InterfaceC12410xG;
import X.InterfaceC12550xa;

/* loaded from: classes2.dex */
public class KtSLambdaShape0S0301000 extends AbstractC12420xJ implements InterfaceC01550Fe {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public final int A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape0S0301000(Object obj, Object obj2, InterfaceC12550xa interfaceC12550xa, int i) {
        super(2, interfaceC12550xa);
        this.A04 = i;
        this.A01 = obj;
        this.A03 = obj2;
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        int i = this.A04;
        Object obj2 = this.A01;
        Object obj3 = this.A03;
        if (i == 0) {
            return new KtSLambdaShape0S0301000(obj2, obj3, interfaceC12550xa, 0);
        }
        KtSLambdaShape0S0301000 ktSLambdaShape0S0301000 = new KtSLambdaShape0S0301000(obj2, obj3, interfaceC12550xa, 1);
        ktSLambdaShape0S0301000.A02 = obj;
        return ktSLambdaShape0S0301000;
    }

    @Override // X.InterfaceC01550Fe
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((KtSLambdaShape0S0301000) create(obj, (InterfaceC12550xa) obj2)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        if (this.A04 != 0) {
            Object obj2 = EnumC12350wt.COROUTINE_SUSPENDED;
            if (this.A00 != 0) {
                C12360wu.A00(obj);
            } else {
                C12360wu.A00(obj);
                C0w0 c0w0 = (C0w0) this.A02;
                InterfaceC12380wx interfaceC12380wx = (InterfaceC12380wx) this.A01;
                InterfaceC12410xG A00 = ((AbstractC12630xm) this.A03).A00(c0w0);
                this.A00 = 1;
                Object A002 = C12400xE.A00(this, A00, interfaceC12380wx, true);
                if (A002 != obj2) {
                    A002 = C0UD.A00;
                }
                if (A002 == obj2) {
                    return obj2;
                }
            }
        } else {
            if (this.A00 == 0) {
                C12360wu.A00(obj);
                this.A02 = this.A01;
                this.A00 = 1;
                throw AnonymousClass000.A0G("Not implemented");
            }
            C12930yO c12930yO = (C12930yO) this.A02;
            C12360wu.A00(obj);
            c12930yO.A00.A06(obj);
        }
        return C0UD.A00;
    }
}
