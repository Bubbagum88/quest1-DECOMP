package kotlin.coroutines.jvm.internal;

import X.AbstractC12690xt;
import X.AbstractC13330z9;
import X.AnonymousClass000;
import X.C03740Tz;
import X.C08250kB;
import X.C0U5;
import X.C12360wu;
import X.EnumC12350wt;
import X.InterfaceC01550Fe;
import X.InterfaceC12520xX;
import X.InterfaceC12550xa;

/* loaded from: classes2.dex */
public class KtCImplShape0S0201000 extends AbstractC12690xt {
    public int A00;
    public Object A01;
    public Object A02;
    public final int A03 = 1;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0201000(Object obj, InterfaceC12550xa interfaceC12550xa, InterfaceC12520xX interfaceC12520xX, InterfaceC01550Fe interfaceC01550Fe) {
        super(interfaceC12550xa, interfaceC12520xX);
        this.A02 = interfaceC01550Fe;
        this.A01 = obj;
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        if (this.A03 != 0) {
            this.A01 = obj;
            this.A00 |= Integer.MIN_VALUE;
            Object A6s = ((AbstractC13330z9) this.A02).A6s(this);
            return A6s != EnumC12350wt.COROUTINE_SUSPENDED ? new C08250kB(A6s) : A6s;
        }
        int i = this.A00;
        if (i != 0) {
            if (i != 1) {
                throw AnonymousClass000.A0G("This coroutine had already completed");
            }
            this.A00 = 2;
            C12360wu.A00(obj);
            return obj;
        }
        this.A00 = 1;
        C12360wu.A00(obj);
        InterfaceC01550Fe interfaceC01550Fe = (InterfaceC01550Fe) this.A02;
        C0U5.A05(interfaceC01550Fe, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
        C03740Tz.A00(interfaceC01550Fe, 2);
        return interfaceC01550Fe.invoke(this.A01, this);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0201000(Object obj, InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
        this.A02 = obj;
    }
}
