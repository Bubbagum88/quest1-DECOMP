package X;

/* renamed from: X.0Jl, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Jl {
    /* JADX WARN: Multi-variable type inference failed */
    public static final C0Gs A00(final Object obj, final C0Gs c0Gs, final C08Z c08z) {
        C02940Rv.A07(c08z, 0);
        C02940Rv.A07(c0Gs, 2);
        if (c08z instanceof C09C) {
            return ((C09C) c08z).create(obj, c0Gs);
        }
        final C0Iu context = c0Gs.getContext();
        return context == C09N.A00 ? new C04M(c0Gs) { // from class: X.02B
            public int label;

            @Override // X.C09C
            public final Object invokeSuspend(Object obj2) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0A("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C0AW.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                C0AW.A00(obj2);
                C02940Rv.A09(C08Z.this, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                C08Z c08z2 = C08Z.this;
                C02670Qn.A00(c08z2, 2);
                return c08z2.invoke(obj, this);
            }
        } : new C04P(c0Gs, context) { // from class: X.02A
            public int label;

            @Override // X.C09C
            public final Object invokeSuspend(Object obj2) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0A("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C0AW.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                C0AW.A00(obj2);
                C02940Rv.A09(c08z, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                C08Z c08z2 = c08z;
                C02670Qn.A00(c08z2, 2);
                return c08z2.invoke(obj, this);
            }
        };
    }

    public static final C0Gs A01(C0Gs c0Gs) {
        C04P c04p;
        C0Gs intercepted;
        C02940Rv.A07(c0Gs, 0);
        return (!(c0Gs instanceof C04P) || (c04p = (C04P) c0Gs) == null || (intercepted = c04p.intercepted()) == null) ? c0Gs : intercepted;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final C0Gs A02(final C0Gs c0Gs, final InterfaceC010608g interfaceC010608g) {
        C02940Rv.A08(interfaceC010608g, c0Gs);
        if (interfaceC010608g instanceof C09C) {
            ((C09C) interfaceC010608g).create(c0Gs);
            throw null;
        }
        final C0Iu context = c0Gs.getContext();
        return context == C09N.A00 ? new C04M(c0Gs) { // from class: X.02E
            public int label;

            @Override // X.C09C
            public final Object invokeSuspend(Object obj) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0A("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C0AW.A00(obj);
                    return obj;
                }
                this.label = 1;
                C0AW.A00(obj);
                C02940Rv.A09(InterfaceC010608g.this, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                InterfaceC010608g interfaceC010608g2 = InterfaceC010608g.this;
                C02670Qn.A00(interfaceC010608g2, 1);
                return interfaceC010608g2.A3d(this);
            }
        } : new C04P(c0Gs, context) { // from class: X.02C
            public int label;

            @Override // X.C09C
            public final Object invokeSuspend(Object obj) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0A("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C0AW.A00(obj);
                    return obj;
                }
                this.label = 1;
                C0AW.A00(obj);
                C02940Rv.A09(interfaceC010608g, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                InterfaceC010608g interfaceC010608g2 = interfaceC010608g;
                C02670Qn.A00(interfaceC010608g2, 1);
                return interfaceC010608g2.A3d(this);
            }
        };
    }
}
