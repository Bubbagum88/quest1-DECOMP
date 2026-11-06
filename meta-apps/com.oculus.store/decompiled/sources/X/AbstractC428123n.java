package X;

import java.util.Locale;

/* renamed from: X.23n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC428123n {
    public static final AnonymousClass235 A00(String str) {
        if (str == null) {
            return AnonymousClass235.A02;
        }
        Locale locale = Locale.US;
        C12060fs.A0M(locale);
        return AnonymousClass235.valueOf(AbstractC06730Ry.A00(str.toUpperCase(locale), "-", "_"));
    }

    public static final boolean A01(AnonymousClass235 anonymousClass235) {
        C12060fs.A0P(anonymousClass235, 0);
        return anonymousClass235 == AnonymousClass235.A02 || anonymousClass235 == AnonymousClass235.A04;
    }

    public static final boolean A02(AnonymousClass235 anonymousClass235) {
        C12060fs.A0P(anonymousClass235, 0);
        return anonymousClass235 == AnonymousClass235.A02 || anonymousClass235 == AnonymousClass235.A03;
    }
}
