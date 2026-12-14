package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.util.Locale;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;

/* loaded from: classes.dex */
public class CharsKt__CharJVMKt {
    public static final String lowercase(char c, Locale locale) {
        Intrinsics.A03(locale, 1);
        String valueOf = String.valueOf(c);
        Intrinsics.checkNotNull(valueOf, "null cannot be cast to non-null type java.lang.String");
        String lowerCase = valueOf.toLowerCase(locale);
        Intrinsics.A01(lowerCase);
        return lowerCase;
    }

    public static final String titlecase(char c, Locale locale) {
        Intrinsics.A03(locale, 1);
        String uppercase = uppercase(c, locale);
        if (uppercase.length() <= 1) {
            String valueOf = String.valueOf(c);
            Intrinsics.checkNotNull(valueOf, "null cannot be cast to non-null type java.lang.String");
            String upperCase = valueOf.toUpperCase(Locale.ROOT);
            Intrinsics.A01(upperCase);
            return uppercase.equals(upperCase) ? String.valueOf(Character.toTitleCase(c)) : uppercase;
        }
        if (c == 329) {
            return uppercase;
        }
        char charAt = uppercase.charAt(0);
        String lowerCase = AnonymousClass002.A0r(uppercase, 1).toLowerCase(Locale.ROOT);
        Intrinsics.A01(lowerCase);
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(charAt);
        return AnonymousClass000.A0k(lowerCase, A0z);
    }

    public static final String uppercase(char c, Locale locale) {
        Intrinsics.A03(locale, 1);
        String valueOf = String.valueOf(c);
        Intrinsics.checkNotNull(valueOf, "null cannot be cast to non-null type java.lang.String");
        String upperCase = valueOf.toUpperCase(locale);
        Intrinsics.A01(upperCase);
        return upperCase;
    }

    public static final int checkRadix(int i) {
        if (AnonymousClass001.A1V(2, 36, i)) {
            return i;
        }
        StringBuilder A0o = AnonymousClass000.A0o("radix ");
        A0o.append(i);
        A0o.append(" was not in valid range ");
        throw AnonymousClass000.A0X(AnonymousClass000.A0j(new IntRange(2, 36), A0o));
    }

    public static final CharCategory getCategory(char c) {
        return CharCategory.Companion.valueOf(Character.getType(c));
    }

    public static final CharDirectionality getDirectionality(char c) {
        return CharDirectionality.Companion.valueOf(Character.getDirectionality(c));
    }

    public static final int digitOf(char c, int i) {
        return Character.digit((int) c, i);
    }

    public static final boolean isDefined(char c) {
        return Character.isDefined(c);
    }

    public static final boolean isDigit(char c) {
        return Character.isDigit(c);
    }

    public static final boolean isHighSurrogate(char c) {
        return Character.isHighSurrogate(c);
    }

    public static final boolean isISOControl(char c) {
        return Character.isISOControl(c);
    }

    public static final boolean isIdentifierIgnorable(char c) {
        return Character.isIdentifierIgnorable(c);
    }

    public static final boolean isJavaIdentifierPart(char c) {
        return Character.isJavaIdentifierPart(c);
    }

    public static final boolean isJavaIdentifierStart(char c) {
        return Character.isJavaIdentifierStart(c);
    }

    public static final boolean isLetter(char c) {
        return Character.isLetter(c);
    }

    public static final boolean isLetterOrDigit(char c) {
        return Character.isLetterOrDigit(c);
    }

    public static final boolean isLowSurrogate(char c) {
        return Character.isLowSurrogate(c);
    }

    public static final boolean isLowerCase(char c) {
        return Character.isLowerCase(c);
    }

    public static final boolean isTitleCase(char c) {
        return Character.isTitleCase(c);
    }

    public static final boolean isUpperCase(char c) {
        return Character.isUpperCase(c);
    }

    public static final boolean isWhitespace(char c) {
        return Character.isWhitespace(c) || Character.isSpaceChar(c);
    }

    public static final char lowercaseChar(char c) {
        return Character.toLowerCase(c);
    }

    public static final char titlecaseChar(char c) {
        return Character.toTitleCase(c);
    }

    public static final char toLowerCase(char c) {
        return Character.toLowerCase(c);
    }

    public static final char toTitleCase(char c) {
        return Character.toTitleCase(c);
    }

    public static final char toUpperCase(char c) {
        return Character.toUpperCase(c);
    }

    public static final char uppercaseChar(char c) {
        return Character.toUpperCase(c);
    }

    public static final String lowercase(char c) {
        String valueOf = String.valueOf(c);
        Intrinsics.checkNotNull(valueOf, "null cannot be cast to non-null type java.lang.String");
        String lowerCase = valueOf.toLowerCase(Locale.ROOT);
        Intrinsics.A01(lowerCase);
        return lowerCase;
    }

    public static final String uppercase(char c) {
        String valueOf = String.valueOf(c);
        Intrinsics.checkNotNull(valueOf, "null cannot be cast to non-null type java.lang.String");
        String upperCase = valueOf.toUpperCase(Locale.ROOT);
        Intrinsics.A01(upperCase);
        return upperCase;
    }
}
