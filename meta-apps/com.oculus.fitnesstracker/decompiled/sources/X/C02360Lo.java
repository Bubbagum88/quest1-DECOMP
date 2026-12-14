package X;

/* renamed from: X.0Lo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02360Lo {
    public static String A01(double... dArr) {
        int length = dArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        int i = 0;
        do {
            A0e.append(dArr[i]);
            A0e.append(",,,");
            i++;
        } while (i < length);
        return A00(A0e);
    }

    public static String A02(int... iArr) {
        int length = iArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        int i = 0;
        do {
            A0e.append(iArr[i]);
            A0e.append(",,,");
            i++;
        } while (i < length);
        return A00(A0e);
    }

    public static String A03(long... jArr) {
        int length = jArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        int i = 0;
        do {
            A0e.append(jArr[i]);
            A0e.append(",,,");
            i++;
        } while (i < length);
        return A00(A0e);
    }

    public static String A04(String... strArr) {
        int length = strArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        int i = 0;
        do {
            A0e.append(strArr[i]);
            A0e.append(",,,");
            i++;
        } while (i < length);
        return A00(A0e);
    }

    public static String A05(boolean... zArr) {
        int length = zArr.length;
        if (length == 0) {
            return "";
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        int i = 0;
        do {
            A0e.append(zArr[i]);
            A0e.append(",,,");
            i++;
        } while (i < length);
        return A00(A0e);
    }

    public static String A00(StringBuilder sb) {
        sb.setLength(sb.length() - 3);
        return sb.toString();
    }
}
