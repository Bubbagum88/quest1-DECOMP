package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1YX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1YX {
    public static String A00(final AbstractC41601z9 input) {
        int i;
        String str;
        StringBuilder sbA0m = AnonymousClass000.A0m(input.A02());
        for (int i2 = 0; i2 < input.A02(); i2++) {
            C41611zA c41611zA = (C41611zA) input;
            if (c41611zA instanceof C41621zB) {
                C41621zB c41621zB = (C41621zB) c41611zA;
                int i3 = c41621zB.bytesLength;
                if (((i3 - (i2 + 1)) | i2) < 0) {
                    if (i2 < 0) {
                        throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0C("Index < 0: ", i2));
                    }
                    throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0L("Index > length: ", ", ", i2, i3));
                }
                i = c41621zB.bytes[c41621zB.bytesOffset + i2];
            } else {
                i = c41611zA.bytes[i2];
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
                    case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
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
                            sbA0m.append('\\');
                            sbA0m.append((char) (((i >>> 6) & 3) + 48));
                            sbA0m.append((char) (((i >>> 3) & 7) + 48));
                            i = (i & 7) + 48;
                        }
                        sbA0m.append((char) i);
                        continue;
                        break;
                }
            } else {
                str = "\\\\";
            }
            sbA0m.append(str);
        }
        return sbA0m.toString();
    }
}
