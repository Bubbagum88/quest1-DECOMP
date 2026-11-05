package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0XV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XV {
    public static String A01(double... dArr) {
        int length = dArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int i = 0;
        do {
            sbA0b.append(dArr[i]);
            sbA0b.append(",,,");
            i++;
        } while (i < length);
        return A00(sbA0b);
    }

    public static String A02(int... iArr) {
        int length = iArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int i = 0;
        do {
            sbA0b.append(iArr[i]);
            sbA0b.append(",,,");
            i++;
        } while (i < length);
        return A00(sbA0b);
    }

    public static String A03(long... jArr) {
        int length = jArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int i = 0;
        do {
            sbA0b.append(jArr[i]);
            sbA0b.append(",,,");
            i++;
        } while (i < length);
        return A00(sbA0b);
    }

    public static String A04(String... strArr) {
        int length = strArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int i = 0;
        do {
            sbA0b.append(strArr[i]);
            sbA0b.append(",,,");
            i++;
        } while (i < length);
        return A00(sbA0b);
    }

    public static String A05(boolean... zArr) {
        int length = zArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int i = 0;
        do {
            sbA0b.append(zArr[i]);
            sbA0b.append(",,,");
            i++;
        } while (i < length);
        return A00(sbA0b);
    }

    public static String A00(StringBuilder sb) {
        sb.setLength(sb.length() - 3);
        return sb.toString();
    }
}
