package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Locale;

/* renamed from: X.1K1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1K1 {
    public final String[] A00;

    public C1K1(C1K4 c1k4) {
        List<String> list = c1k4.A00;
        this.A00 = (String[]) list.toArray(new String[list.size()]);
    }

    public static C1K1 A00(String... strArr) {
        String[] strArr2 = (String[]) strArr.clone();
        int i = 0;
        while (true) {
            int length = strArr2.length;
            if (i >= length) {
                for (int i2 = 0; i2 < length; i2 += 2) {
                    String str = strArr2[i2];
                    String str2 = strArr2[i2 + 1];
                    A01(str);
                    A02(str2, str);
                }
                return new C1K1(strArr2);
            }
            String str3 = strArr2[i];
            if (str3 == null) {
                throw new IllegalArgumentException("Headers cannot be null");
            }
            strArr2[i] = str3.trim();
            i++;
        }
    }

    public static void A01(String str) {
        if (str == null) {
            throw new NullPointerException("name == null");
        }
        if (str.isEmpty()) {
            throw new IllegalArgumentException("name is empty");
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt <= ' ' || cCharAt >= 127) {
                Object[] objArr = {Integer.valueOf(cCharAt), Integer.valueOf(i), str};
                byte[] bArr = AbstractC25731Ku.A07;
                throw new IllegalArgumentException(String.format(Locale.US, "Unexpected char %#04x at %d in header name: %s", objArr));
            }
        }
    }

    public static void A02(String str, String str2) {
        if (str == null) {
            throw new NullPointerException(AbstractC10410d4.A0O("value for name ", str2, " == null"));
        }
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt <= 31) {
                if (cCharAt != '\t') {
                    Object[] objArr = {Integer.valueOf(cCharAt), Integer.valueOf(i), str2, str};
                    byte[] bArr = AbstractC25731Ku.A07;
                    throw new IllegalArgumentException(String.format(Locale.US, "Unexpected char %#04x at %d in %s value: %s", objArr));
                }
            } else {
                if (cCharAt >= 127) {
                    Object[] objArr2 = {Integer.valueOf(cCharAt), Integer.valueOf(i), str2, str};
                    byte[] bArr2 = AbstractC25731Ku.A07;
                    throw new IllegalArgumentException(String.format(Locale.US, "Unexpected char %#04x at %d in %s value: %s", objArr2));
                }
            }
        }
    }

    public final String A03(String str) {
        String[] strArr = this.A00;
        int length = strArr.length;
        do {
            length -= 2;
            if (length < 0) {
                return null;
            }
        } while (!str.equalsIgnoreCase(strArr[length]));
        return strArr[length + 1];
    }

    public final List<String> A04(String str) {
        String[] strArr = this.A00;
        int length = strArr.length / 2;
        ArrayList arrayList = null;
        for (int i = 0; i < length; i++) {
            if (str.equalsIgnoreCase(strArr[i * 2])) {
                if (arrayList == null) {
                    arrayList = new ArrayList(2);
                }
                arrayList.add(strArr[(i * 2) + 1]);
            }
        }
        return arrayList != null ? Collections.unmodifiableList(arrayList) : Collections.EMPTY_LIST;
    }

    public final C1K4 A05() {
        C1K4 c1k4 = new C1K4();
        Collections.addAll(c1k4.A00, this.A00);
        return c1k4;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C1K1) && Arrays.equals(((C1K1) obj).A00, this.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        String[] strArr = this.A00;
        int length = strArr.length / 2;
        for (int i = 0; i < length; i++) {
            int i2 = i * 2;
            sbA0l.append(strArr[i2]);
            sbA0l.append(": ");
            sbA0l.append(strArr[i2 + 1]);
            sbA0l.append("\n");
        }
        return sbA0l.toString();
    }

    public C1K1(String[] strArr) {
        this.A00 = strArr;
    }
}
