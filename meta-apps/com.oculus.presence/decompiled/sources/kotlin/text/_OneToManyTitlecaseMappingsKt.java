package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.util.Locale;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class _OneToManyTitlecaseMappingsKt {
    public static final String titlecaseImpl(char c) {
        String valueOf = String.valueOf(c);
        Intrinsics.checkNotNull(valueOf, "null cannot be cast to non-null type java.lang.String");
        Locale locale = Locale.ROOT;
        String upperCase = valueOf.toUpperCase(locale);
        Intrinsics.A01(upperCase);
        if (upperCase.length() <= 1) {
            return String.valueOf(Character.toTitleCase(c));
        }
        if (c == 329) {
            return upperCase;
        }
        char charAt = upperCase.charAt(0);
        String lowerCase = AnonymousClass002.A0r(upperCase, 1).toLowerCase(locale);
        Intrinsics.A01(lowerCase);
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(charAt);
        return AnonymousClass000.A0k(lowerCase, A0z);
    }
}
