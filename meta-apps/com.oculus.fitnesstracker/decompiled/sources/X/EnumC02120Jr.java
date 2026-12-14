package X;

import java.text.BreakIterator;

/* renamed from: X.0Jr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC02120Jr {
    NONE,
    UPPERCASE,
    LOWERCASE,
    CAPITALIZE,
    UNSET;

    public static String apply(String str, EnumC02120Jr enumC02120Jr) {
        if (str == null) {
            return null;
        }
        switch (enumC02120Jr.ordinal()) {
            case 1:
                return str.toUpperCase();
            case 2:
                return str.toLowerCase();
            case 3:
                return capitalize(str);
            default:
                return str;
        }
    }

    public static String capitalize(String str) {
        BreakIterator wordInstance = BreakIterator.getWordInstance();
        wordInstance.setText(str);
        StringBuilder A0N = AnonymousClass001.A0N(str.length());
        int first = wordInstance.first();
        while (true) {
            int next = wordInstance.next();
            int i = first;
            first = next;
            if (next == -1) {
                return A0N.toString();
            }
            String substring = str.substring(i, next);
            if (Character.isLetterOrDigit(substring.charAt(0))) {
                A0N.append(Character.toUpperCase(substring.charAt(0)));
                substring = substring.substring(1).toLowerCase();
            }
            A0N.append(substring);
        }
    }
}
