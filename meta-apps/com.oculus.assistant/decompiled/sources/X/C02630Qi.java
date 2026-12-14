package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0Qi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02630Qi {
    public static String A01(double... dArr) {
        int length = dArr.length;
        if (length == 0) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        int i = 0;
        do {
            A0L.append(dArr[i]);
            A0L.append(",,,");
            i++;
        } while (i < length);
        return A00(A0L);
    }

    public static String A02(int... iArr) {
        int length = iArr.length;
        if (length == 0) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        int i = 0;
        do {
            A0L.append(iArr[i]);
            A0L.append(",,,");
            i++;
        } while (i < length);
        return A00(A0L);
    }

    public static String A03(long... jArr) {
        int length = jArr.length;
        if (length == 0) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        int i = 0;
        do {
            A0L.append(jArr[i]);
            A0L.append(",,,");
            i++;
        } while (i < length);
        return A00(A0L);
    }

    public static String A04(String... strArr) {
        int length = strArr.length;
        if (length == 0) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        int i = 0;
        do {
            A0L.append(strArr[i]);
            A0L.append(",,,");
            i++;
        } while (i < length);
        return A00(A0L);
    }

    public static String A05(boolean... zArr) {
        int length = zArr.length;
        if (length == 0) {
            return OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        int i = 0;
        do {
            A0L.append(zArr[i]);
            A0L.append(",,,");
            i++;
        } while (i < length);
        return A00(A0L);
    }

    public static String A00(StringBuilder sb) {
        sb.setLength(sb.length() - 3);
        return sb.toString();
    }
}
