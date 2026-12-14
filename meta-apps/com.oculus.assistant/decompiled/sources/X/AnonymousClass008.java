package X;

import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.008, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass008 extends C00A {
    public static /* synthetic */ String A06(String str, String str2, String str3) {
        C02940Rv.A07(str, 0);
        int i = 0;
        int A02 = AnonymousClass004.A02(str, str2, 0);
        if (A02 < 0) {
            return str;
        }
        int length = str2.length();
        int i2 = length;
        if (length < 1) {
            i2 = 1;
        }
        int length2 = str.length();
        int length3 = (length2 - length) + str3.length();
        if (length3 < 0) {
            throw new OutOfMemoryError();
        }
        StringBuilder sb = new StringBuilder(length3);
        do {
            sb.append((CharSequence) str, i, A02);
            sb.append(str3);
            i = A02 + length;
            if (A02 >= length2) {
                break;
            }
            A02 = AnonymousClass004.A02(str, str2, A02 + i2);
        } while (A02 > 0);
        sb.append((CharSequence) str, i, length2);
        String sb2 = sb.toString();
        C02940Rv.A03(sb2);
        return sb2;
    }

    public static final boolean A07(CharSequence charSequence) {
        if (charSequence.length() != 0) {
            Iterable anonymousClass045 = new AnonymousClass045(0, charSequence.length() - 1);
            if (!(anonymousClass045 instanceof Collection) || !((Collection) anonymousClass045).isEmpty()) {
                Iterator it = anonymousClass045.iterator();
                while (it.hasNext()) {
                    char charAt = charSequence.charAt(((C09b) it).A00());
                    if (!Character.isWhitespace(charAt) && !Character.isSpaceChar(charAt)) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
}
