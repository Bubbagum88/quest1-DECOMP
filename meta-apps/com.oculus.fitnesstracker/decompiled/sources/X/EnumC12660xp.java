package X;

/* renamed from: X.0xp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC12660xp {
    DEFAULT,
    LAZY,
    ATOMIC,
    UNDISPATCHED;

    public static /* synthetic */ void isLazy$annotations() {
    }

    public final boolean isLazy() {
        return AnonymousClass000.A1W(this, LAZY);
    }

    public final void invoke(InterfaceC01550Fe interfaceC01550Fe, Object obj, InterfaceC12550xa interfaceC12550xa) {
        switch (this) {
            case DEFAULT:
                try {
                    C13270z3.A00(C0UD.A00, C12680xr.A02(C12680xr.A01(obj, interfaceC12550xa, interfaceC01550Fe)));
                    return;
                } finally {
                    C0wV.A00(th, interfaceC12550xa);
                }
            case LAZY:
                return;
            case ATOMIC:
                C0U5.A04(interfaceC01550Fe, 0);
                C0U5.A04(interfaceC12550xa, 2);
                C12680xr.A02(C12680xr.A01(obj, interfaceC12550xa, interfaceC01550Fe)).resumeWith(C0UD.A00);
                return;
            case UNDISPATCHED:
                C0U5.A04(interfaceC12550xa, 0);
                try {
                    InterfaceC12520xX context = interfaceC12550xa.getContext();
                    Object A00 = C12890yH.A00(null, context);
                    try {
                        C03740Tz.A00(interfaceC01550Fe, 2);
                        Object invoke = interfaceC01550Fe.invoke(obj, interfaceC12550xa);
                        if (invoke != EnumC12350wt.COROUTINE_SUSPENDED) {
                            interfaceC12550xa.resumeWith(invoke);
                            return;
                        }
                        return;
                    } finally {
                        C12890yH.A01(A00, context);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new C12780y3();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void invoke(final InterfaceC01580Fh interfaceC01580Fh, final InterfaceC12550xa interfaceC12550xa) {
        InterfaceC12550xa interfaceC12550xa2;
        InterfaceC12550xa interfaceC12550xa3;
        switch (this) {
            case DEFAULT:
                try {
                    C06910gm.A1D(interfaceC01580Fh, interfaceC12550xa);
                    if (interfaceC01580Fh instanceof AbstractC12590xh) {
                        ((AbstractC12590xh) interfaceC01580Fh).create(interfaceC12550xa);
                        throw null;
                    }
                    final InterfaceC12520xX context = interfaceC12550xa.getContext();
                    if (context == C12340ws.A00) {
                        interfaceC12550xa2 = new AbstractC12480xR(interfaceC12550xa) { // from class: X.0xw
                            public int label;

                            @Override // X.AbstractC12590xh
                            public final Object invokeSuspend(Object obj) {
                                int i = this.label;
                                if (i != 0) {
                                    if (i != 1) {
                                        throw AnonymousClass000.A0G("This coroutine had already completed");
                                    }
                                    this.label = 2;
                                    C12360wu.A00(obj);
                                    return obj;
                                }
                                this.label = 1;
                                C12360wu.A00(obj);
                                C0U5.A05(InterfaceC01580Fh.this, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                                InterfaceC01580Fh interfaceC01580Fh2 = InterfaceC01580Fh.this;
                                C03740Tz.A00(interfaceC01580Fh2, 1);
                                return interfaceC01580Fh2.invoke(this);
                            }
                        };
                    } else {
                        interfaceC12550xa2 = new AbstractC12690xt(interfaceC12550xa, context) { // from class: X.0xu
                            public int label;

                            @Override // X.AbstractC12590xh
                            public final Object invokeSuspend(Object obj) {
                                int i = this.label;
                                if (i != 0) {
                                    if (i != 1) {
                                        throw AnonymousClass000.A0G("This coroutine had already completed");
                                    }
                                    this.label = 2;
                                    C12360wu.A00(obj);
                                    return obj;
                                }
                                this.label = 1;
                                C12360wu.A00(obj);
                                C0U5.A05(interfaceC01580Fh, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                                InterfaceC01580Fh interfaceC01580Fh2 = interfaceC01580Fh;
                                C03740Tz.A00(interfaceC01580Fh2, 1);
                                return interfaceC01580Fh2.invoke(this);
                            }
                        };
                    }
                    C13270z3.A00(C0UD.A00, C12680xr.A02(interfaceC12550xa2));
                    return;
                } finally {
                    C0wV.A00(th, interfaceC12550xa);
                }
            case LAZY:
                return;
            case ATOMIC:
                C06910gm.A1D(interfaceC01580Fh, interfaceC12550xa);
                if (interfaceC01580Fh instanceof AbstractC12590xh) {
                    ((AbstractC12590xh) interfaceC01580Fh).create(interfaceC12550xa);
                    throw null;
                }
                final InterfaceC12520xX context2 = interfaceC12550xa.getContext();
                if (context2 == C12340ws.A00) {
                    interfaceC12550xa3 = new AbstractC12480xR(interfaceC12550xa) { // from class: X.0xw
                        public int label;

                        @Override // X.AbstractC12590xh
                        public final Object invokeSuspend(Object obj) {
                            int i = this.label;
                            if (i != 0) {
                                if (i != 1) {
                                    throw AnonymousClass000.A0G("This coroutine had already completed");
                                }
                                this.label = 2;
                                C12360wu.A00(obj);
                                return obj;
                            }
                            this.label = 1;
                            C12360wu.A00(obj);
                            C0U5.A05(InterfaceC01580Fh.this, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                            InterfaceC01580Fh interfaceC01580Fh2 = InterfaceC01580Fh.this;
                            C03740Tz.A00(interfaceC01580Fh2, 1);
                            return interfaceC01580Fh2.invoke(this);
                        }
                    };
                } else {
                    interfaceC12550xa3 = new AbstractC12690xt(interfaceC12550xa, context2) { // from class: X.0xu
                        public int label;

                        @Override // X.AbstractC12590xh
                        public final Object invokeSuspend(Object obj) {
                            int i = this.label;
                            if (i != 0) {
                                if (i != 1) {
                                    throw AnonymousClass000.A0G("This coroutine had already completed");
                                }
                                this.label = 2;
                                C12360wu.A00(obj);
                                return obj;
                            }
                            this.label = 1;
                            C12360wu.A00(obj);
                            C0U5.A05(interfaceC01580Fh, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                            InterfaceC01580Fh interfaceC01580Fh2 = interfaceC01580Fh;
                            C03740Tz.A00(interfaceC01580Fh2, 1);
                            return interfaceC01580Fh2.invoke(this);
                        }
                    };
                }
                C12680xr.A02(interfaceC12550xa3).resumeWith(C0UD.A00);
                return;
            case UNDISPATCHED:
                C0U5.A04(interfaceC12550xa, 0);
                try {
                    InterfaceC12520xX context3 = interfaceC12550xa.getContext();
                    Object A00 = C12890yH.A00(null, context3);
                    try {
                        C03740Tz.A00(interfaceC01580Fh, 1);
                        Object invoke = interfaceC01580Fh.invoke(interfaceC12550xa);
                        if (invoke != EnumC12350wt.COROUTINE_SUSPENDED) {
                            interfaceC12550xa.resumeWith(invoke);
                            return;
                        }
                        return;
                    } finally {
                        C12890yH.A01(A00, context3);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new C12780y3();
        }
    }
}
