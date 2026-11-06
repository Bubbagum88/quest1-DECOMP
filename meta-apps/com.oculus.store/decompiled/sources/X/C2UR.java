package X;

/* renamed from: X.2UR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2UR {
    public static final C2UT A00;

    static {
        A00 = (C48462Ua.A03 && C48462Ua.A04 && (AbstractC41711zK.A00 == null || AbstractC41711zK.A01)) ? new C2UO() : new C2UM();
    }

    public static int A00(String string) {
        int length = string.length();
        int i = 0;
        while (i < length && string.charAt(i) < 128) {
            i++;
        }
        int i2 = length;
        while (true) {
            if (i >= length) {
                break;
            }
            char cCharAt = string.charAt(i);
            if (cCharAt < 2048) {
                i2 += (127 - cCharAt) >>> 31;
                i++;
            } else {
                int i3 = 0;
                while (i < length) {
                    char cCharAt2 = string.charAt(i);
                    if (cCharAt2 < 2048) {
                        i3 += (127 - cCharAt2) >>> 31;
                    } else {
                        i3 += 2;
                        if (55296 <= cCharAt2 && cCharAt2 <= 57343) {
                            if (Character.codePointAt(string, i) < 65536) {
                                throw new C2UL(i, length);
                            }
                            i++;
                        }
                    }
                    i++;
                }
                i2 += i3;
            }
        }
        if (i2 >= length) {
            return i2;
        }
        throw AnonymousClass000.A0V(AbstractC10410d4.A0E("UTF-8 length does not fit in int: ", i2 + 4294967296L));
    }
}
