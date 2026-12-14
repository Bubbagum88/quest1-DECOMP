package X;

import kotlin.coroutines.jvm.internal.KtCImplShape0S0201000;

/* renamed from: X.0xr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C12680xr {
    /* JADX WARN: Multi-variable type inference failed */
    public static final InterfaceC12550xa A01(final Object obj, final InterfaceC12550xa interfaceC12550xa, final InterfaceC01550Fe interfaceC01550Fe) {
        C0U5.A04(interfaceC01550Fe, 0);
        C0U5.A04(interfaceC12550xa, 2);
        if (interfaceC01550Fe instanceof AbstractC12590xh) {
            return ((AbstractC12590xh) interfaceC01550Fe).create(obj, interfaceC12550xa);
        }
        InterfaceC12520xX context = interfaceC12550xa.getContext();
        return context == C12340ws.A00 ? new AbstractC12480xR(interfaceC12550xa) { // from class: X.0xv
            public int label;

            @Override // X.AbstractC12590xh
            public final Object invokeSuspend(Object obj2) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0G("This coroutine had already completed");
                    }
                    this.label = 2;
                    C12360wu.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                C12360wu.A00(obj2);
                C0U5.A05(InterfaceC01550Fe.this, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                InterfaceC01550Fe interfaceC01550Fe2 = InterfaceC01550Fe.this;
                C03740Tz.A00(interfaceC01550Fe2, 2);
                return interfaceC01550Fe2.invoke(obj, this);
            }
        } : new KtCImplShape0S0201000(obj, interfaceC12550xa, context, interfaceC01550Fe);
    }

    public static final InterfaceC12550xa A02(InterfaceC12550xa interfaceC12550xa) {
        AbstractC12690xt abstractC12690xt;
        InterfaceC12550xa intercepted;
        C0U5.A04(interfaceC12550xa, 0);
        return (!(interfaceC12550xa instanceof AbstractC12690xt) || (abstractC12690xt = (AbstractC12690xt) interfaceC12550xa) == null || (intercepted = abstractC12690xt.intercepted()) == null) ? interfaceC12550xa : intercepted;
    }
}
