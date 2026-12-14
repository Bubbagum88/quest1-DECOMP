package X;

/* renamed from: X.0fi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC06030fi {
    DEFAULT,
    LAZY,
    ATOMIC,
    UNDISPATCHED;

    public static /* synthetic */ void isLazy$annotations() {
    }

    public final boolean isLazy() {
        return C0S9.A1T(this, LAZY);
    }

    public final void invoke(C08Z c08z, Object obj, C0Gs c0Gs) {
        switch (this) {
            case DEFAULT:
                try {
                    C07530kK.A00(C0EC.A00, C0Jl.A01(C0Jl.A00(obj, c0Gs, c08z)));
                    return;
                } finally {
                    C0S9.A1L(th, c0Gs);
                }
            case LAZY:
                return;
            case ATOMIC:
                C0S9.A1A(c08z, 0, c0Gs);
                C0Jl.A01(C0Jl.A00(obj, c0Gs, c08z)).resumeWith(C0EC.A00);
                return;
            case UNDISPATCHED:
                C02940Rv.A07(c0Gs, 0);
                try {
                    C0Iu context = c0Gs.getContext();
                    Object A00 = C0k5.A00(null, context);
                    try {
                        C02670Qn.A00(c08z, 2);
                        Object invoke = c08z.invoke(obj, c0Gs);
                        if (invoke != C0JW.COROUTINE_SUSPENDED) {
                            c0Gs.resumeWith(invoke);
                            return;
                        }
                        return;
                    } finally {
                        C0k5.A01(A00, context);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new C09Y();
        }
    }

    public final void invoke(InterfaceC010608g interfaceC010608g, C0Gs c0Gs) {
        switch (this) {
            case DEFAULT:
                try {
                    C07530kK.A00(C0EC.A00, C0Jl.A01(C0Jl.A02(c0Gs, interfaceC010608g)));
                    return;
                } finally {
                    C0S9.A1L(th, c0Gs);
                }
            case LAZY:
                return;
            case ATOMIC:
                C02940Rv.A08(interfaceC010608g, c0Gs);
                C0Jl.A01(C0Jl.A02(c0Gs, interfaceC010608g)).resumeWith(C0EC.A00);
                return;
            case UNDISPATCHED:
                C02940Rv.A07(c0Gs, 0);
                try {
                    C0Iu context = c0Gs.getContext();
                    Object A00 = C0k5.A00(null, context);
                    try {
                        C02670Qn.A00(interfaceC010608g, 1);
                        Object A3d = interfaceC010608g.A3d(c0Gs);
                        if (A3d != C0JW.COROUTINE_SUSPENDED) {
                            c0Gs.resumeWith(A3d);
                            return;
                        }
                        return;
                    } finally {
                        C0k5.A01(A00, context);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new C09Y();
        }
    }
}
