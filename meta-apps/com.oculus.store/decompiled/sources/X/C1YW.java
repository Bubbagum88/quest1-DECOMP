package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1YW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1YW {
    public static String A00(final AbstractC41591z8 input) {
        int i;
        String str;
        StringBuilder sbA0m = AnonymousClass000.A0m(input.A00());
        for (int i2 = 0; i2 < input.A00(); i2++) {
            C41641zD c41641zD = (C41641zD) input;
            if (c41641zD instanceof C41631zC) {
                C41631zC c41631zC = (C41631zC) c41641zD;
                int i3 = c41631zC.bytesLength;
                if (((i3 - (i2 + 1)) | i2) < 0) {
                    if (i2 < 0) {
                        throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0C("Index < 0: ", i2));
                    }
                    throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0L("Index > length: ", ", ", i2, i3));
                }
                i = c41631zC.bytes[c41631zC.bytesOffset + i2];
            } else {
                i = c41641zD.bytes[i2];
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
