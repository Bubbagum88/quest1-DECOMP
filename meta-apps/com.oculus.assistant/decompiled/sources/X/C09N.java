package X;

import java.io.Serializable;

/* renamed from: X.09N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09N implements C0Iu, Serializable {
    public static final C09N A00 = new C09N();
    public static final long serialVersionUID = 0;

    @Override // X.C0Iu
    public final Object A26(Object obj, C08Z c08z) {
        return obj;
    }

    @Override // X.C0Iu
    public final C09S A2C(C0IO c0io) {
        return null;
    }

    @Override // X.C0Iu
    public final C0Iu A53(C0Iu c0Iu) {
        C02940Rv.A07(c0Iu, 0);
        return c0Iu;
    }

    public final int hashCode() {
        return 0;
    }

    public final String toString() {
        return "EmptyCoroutineContext";
    }

    private final Object readResolve() {
        return A00;
    }

    @Override // X.C0Iu
    public final C0Iu A3x(C0IO c0io) {
        return this;
    }
}
