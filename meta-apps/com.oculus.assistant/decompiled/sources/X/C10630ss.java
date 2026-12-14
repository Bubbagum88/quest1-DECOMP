package X;

import java.text.BreakIterator;

/* renamed from: X.0ss, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10630ss {
    public static boolean A01(String str, String str2) {
        int length;
        if (str2 != null && str.startsWith(str2)) {
            String substring = str.substring(A00(str2));
            String trim = substring.trim();
            if (!trim.isEmpty() && ((A00(trim) != 1 || !"[.?!, ](?!.*[.?!, ])".contains(substring)) && ((length = substring.split("([.?!, +])", -1).length) == 0 || length == 2))) {
                return true;
            }
        }
        return false;
    }

    public static int A00(String str) {
        BreakIterator characterInstance = BreakIterator.getCharacterInstance();
        characterInstance.setText(str);
        return characterInstance.last();
    }
}
