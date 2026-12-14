package kotlin;

import com.facebook.quicklog.QPLConfigConstants;

/* loaded from: classes.dex */
public final class JV {
    public static String A00(AbstractC0141Ll abstractC0141Ll) {
        String str;
        StringBuilder sb = new StringBuilder(abstractC0141Ll.A05());
        for (int i = 0; i < abstractC0141Ll.A05(); i++) {
            int A03 = abstractC0141Ll.A03(i);
            if (A03 == 34) {
                str = "\\\"";
            } else if (A03 == 39) {
                str = "\\'";
            } else if (A03 != 92) {
                switch (A03) {
                    case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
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
                        if (A03 < 32 || A03 > 126) {
                            sb.append('\\');
                            sb.append((char) (((A03 >>> 6) & 3) + 48));
                            sb.append((char) (((A03 >>> 3) & 7) + 48));
                            A03 = (A03 & 7) + 48;
                        }
                        sb.append((char) A03);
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
