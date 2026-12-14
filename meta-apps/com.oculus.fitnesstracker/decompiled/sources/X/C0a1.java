package X;

/* renamed from: X.0a1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0a1 {
    public abstract EnumC05240cF A03();

    public abstract C0a1 A04(C0LQ c0lq);

    public abstract Object A05(C0MK c0mk, C0LO c0lo);

    public abstract Object A06(C0MK c0mk, C0LO c0lo);

    public abstract Object A07(C0MK c0mk, C0LO c0lo);

    public abstract Object A08(C0MK c0mk, C0LO c0lo);

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static Object A02(C0MK c0mk, C0LL c0ll) {
        Class cls = c0ll._class;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y != null) {
            switch (A0Y.ordinal()) {
                case 7:
                    if (cls.isAssignableFrom(String.class)) {
                        return c0mk.A0c();
                    }
                    break;
                case 8:
                    if (cls.isAssignableFrom(Integer.class)) {
                        return Integer.valueOf(c0mk.A0I());
                    }
                    break;
                case 9:
                    if (cls.isAssignableFrom(Double.class)) {
                        return Double.valueOf(c0mk.A0G());
                    }
                    break;
                case 10:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.TRUE;
                    }
                    break;
                case 11:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.FALSE;
                    }
                    break;
            }
        }
        return null;
    }
}
