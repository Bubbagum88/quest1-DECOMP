package X;

/* renamed from: X.1B1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1B1 {
    public static String A00(AbstractC15371Au abstractC15371Au) {
        int i;
        String str;
        StringBuilder sb = new StringBuilder(abstractC15371Au.A03());
        for (int i2 = 0; i2 < abstractC15371Au.A03(); i2++) {
            C15351As c15351As = (C15351As) abstractC15371Au;
            if (c15351As instanceof C15341Ar) {
                C15341Ar c15341Ar = (C15341Ar) c15351As;
                int i3 = c15341Ar.bytesLength;
                if (((i3 - (i2 + 1)) | i2) < 0) {
                    if (i2 < 0) {
                        throw new ArrayIndexOutOfBoundsException(C000200j.A0C("Index < 0: ", i2));
                    }
                    throw new ArrayIndexOutOfBoundsException(C000200j.A0G("Index > length: ", ", ", i2, i3));
                }
                i = c15341Ar.bytes[c15341Ar.bytesOffset + i2];
            } else {
                i = c15351As.bytes[i2];
            }
            if (i == 34) {
                str = "\\\"";
            } else if (i == 39) {
                str = "\\'";
            } else if (i != 92) {
                switch (i) {
                    case 7:
                        str = "\\a";
                        break;
                    case 8:
                        str = "\\b";
                        break;
                    case 9:
                        str = "\\t";
                        break;
                    case 10:
                        str = "\\n";
                        break;
                    case 11:
                        str = "\\v";
                        break;
                    case 12:
                        str = "\\f";
                        break;
                    case 13:
                        str = "\\r";
                        break;
                    default:
                        if (i < 32 || i > 126) {
                            sb.append('\\');
                            sb.append((char) (((i >>> 6) & 3) + 48));
                            sb.append((char) (((i >>> 3) & 7) + 48));
                            i = (i & 7) + 48;
                        }
                        sb.append((char) i);
                        continue;
                }
            } else {
                str = "\\\\";
            }
            sb.append(str);
        }
        return sb.toString();
    }
}
