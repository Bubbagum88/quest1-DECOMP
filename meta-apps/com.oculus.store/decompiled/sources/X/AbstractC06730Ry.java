package X;

/* renamed from: X.0Ry, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06730Ry extends AbstractC12570h5 {
    public static final String A00(String str, String str2, String str3) {
        C12060fs.A0P(str, 0);
        int i = 0;
        int iA04 = AbstractC11310eY.A04(str, str2, 0, false);
        if (iA04 < 0) {
            return str;
        }
        int length = str2.length();
        int i2 = length;
        if (length < 1) {
            i2 = 1;
        }
        int length2 = str.length();
        int length3 = (length2 - length) + str3.length();
        if (length3 < 0) {
            throw new OutOfMemoryError();
        }
        StringBuilder sb = new StringBuilder(length3);
        do {
            sb.append((CharSequence) str, i, iA04);
            sb.append(str3);
            i = iA04 + length;
            if (iA04 >= length2) {
                break;
            }
            iA04 = AbstractC11310eY.A04(str, str2, iA04 + i2, false);
        } while (iA04 > 0);
        sb.append((CharSequence) str, i, length2);
        return sb.toString();
    }
}
