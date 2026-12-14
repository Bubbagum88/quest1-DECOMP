package okio;

import X.AnonymousClass000;
import X.C000200j;

/* loaded from: classes2.dex */
public final class Utf8 {
    public static long size(String str, int i, int i2) {
        String str2;
        if (str == null) {
            str2 = "string == null";
        } else if (i < 0) {
            str2 = C000200j.A0C("beginIndex < 0: ", i);
        } else if (i2 >= i) {
            int length = str.length();
            if (i2 <= length) {
                long j = 0;
                while (i < i2) {
                    char charAt = str.charAt(i);
                    long j2 = 1;
                    if (charAt >= 128) {
                        if (charAt < 2048) {
                            j2 = 2;
                        } else if (charAt < 55296 || charAt > 57343) {
                            j2 = 3;
                        } else {
                            int i3 = i + 1;
                            char charAt2 = i3 < i2 ? str.charAt(i3) : (char) 0;
                            if (charAt > 56319 || charAt2 < 56320 || charAt2 > 57343) {
                                j++;
                                i = i3;
                            } else {
                                j += 4;
                                i += 2;
                            }
                        }
                    }
                    j += j2;
                    i++;
                }
                return j;
            }
            str2 = C000200j.A0G("endIndex > string.length: ", " > ", i2, length);
        } else {
            str2 = C000200j.A0G("endIndex < beginIndex: ", " < ", i2, i);
        }
        throw AnonymousClass000.A0E(str2);
    }

    public static long size(String str) {
        return size(str, 0, str.length());
    }
}
