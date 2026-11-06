package kotlin;

import java.io.IOException;

/* renamed from: X.0DG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0DG {
    public abstract C0i8 A03();

    public abstract C0DG A04(C0Tn c0Tn);

    public abstract Object A05(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    public abstract Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    public abstract Object A07(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    public abstract Object A08(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static Object A02(C0Tv c0Tv, AbstractC02450Tk abstractC02450Tk) throws IOException {
        Class<?> cls = abstractC02450Tk._class;
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U != null) {
            switch (enumC04600kSA0U.ordinal()) {
                case 7:
                    if (cls.isAssignableFrom(String.class)) {
                        return c0Tv.A0e();
                    }
                    break;
                case 8:
                    if (cls.isAssignableFrom(Integer.class)) {
                        return Integer.valueOf(c0Tv.A0J());
                    }
                    break;
                case 9:
                    if (cls.isAssignableFrom(Double.class)) {
                        return Double.valueOf(c0Tv.A0F());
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
