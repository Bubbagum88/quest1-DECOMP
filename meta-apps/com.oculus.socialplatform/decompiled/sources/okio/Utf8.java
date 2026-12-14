package okio;

import kotlin.AnonymousClass001;
import kotlin.C03K;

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
                    StringBuilder A0i = AnonymousClass001.A0i("endIndex > string.length: ");
                    A0i.append(i2);
                    str2 = AnonymousClass001.A0a(" > ", A0i, length);
                } else {
                    StringBuilder A0i2 = AnonymousClass001.A0i("endIndex < beginIndex: ");
                    A0i2.append(i2);
                    str2 = AnonymousClass001.A0a(" < ", A0i2, i);
                }
            } else {
                str2 = C03K.A03("beginIndex < 0: ", i);
            }
        } else {
            str2 = "string == null";
        }
        throw AnonymousClass001.A0M(str2);
    }
}
