package okio;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;

/* loaded from: classes.dex */
public final class Utf8 {
    public static long size(String str) {
        return size(str, 0, str.length());
    }

    public static long size(String str, int i, int i2) {
        String str2;
        char c;
        if (str != null) {
            if (i >= 0) {
                if (i2 >= i) {
                    int length = str.length();
                    if (i2 <= length) {
                        long j = 0;
                        while (i < i2) {
                            char charAt = str.charAt(i);
                            long j2 = 1;
                            if (charAt >= 128) {
                                if (charAt < 2048) {
                                    j2 = 2;
                                } else if (charAt >= 55296 && charAt <= 57343) {
                                    int i3 = i + 1;
                                    if (i3 < i2) {
                                        c = str.charAt(i3);
                                    } else {
                                        c = 0;
                                    }
                                    if (charAt <= 56319 && c >= 56320 && c <= 57343) {
                                        j += 4;
                                        i += 2;
                                    } else {
                                        j++;
                                        i = i3;
                                    }
                                } else {
                                    j2 = 3;
                                }
                            }
                            j += j2;
                            i++;
                        }
                        return j;
                    }
                    StringBuilder A0n = AnonymousClass000.A0n("endIndex > string.length: ");
                    A0n.append(i2);
                    str2 = AnonymousClass001.A0x(" > ", A0n, length);
                } else {
                    StringBuilder A0n2 = AnonymousClass000.A0n("endIndex < beginIndex: ");
                    A0n2.append(i2);
                    str2 = AnonymousClass001.A0x(" < ", A0n2, i);
                }
            } else {
                str2 = AnonymousClass003.A0S(AnonymousClass000.A0n("beginIndex < 0: "), i);
            }
        } else {
            str2 = "string == null";
        }
        throw AnonymousClass000.A0X(str2);
    }
}
