package X;

import java.nio.charset.Charset;
import java.security.GeneralSecurityException;

/* renamed from: X.1zT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41801zT {
    public static final Charset A00 = Charset.forName("UTF-8");

    public static final C37961qj A00(String s) throws GeneralSecurityException {
        int length = s.length();
        byte[] bArr = new byte[length];
        for (int i = 0; i < length; i++) {
            char cCharAt = s.charAt(i);
            if (cCharAt < '!' || cCharAt > '~') {
                throw new GeneralSecurityException(AbstractC10410d4.A0B("Not a printable ASCII character: ", cCharAt));
            }
            bArr[i] = (byte) cCharAt;
        }
        return new C37961qj(bArr, length);
    }

    public static final C37961qj A01(String s) {
        int length = s.length();
        byte[] bArr = new byte[length];
        for (int i = 0; i < length; i++) {
            char cCharAt = s.charAt(i);
            if (cCharAt < '!' || cCharAt > '~') {
                throw new C41811zU(AbstractC10410d4.A0B("Not a printable ASCII character: ", cCharAt));
            }
            bArr[i] = (byte) cCharAt;
        }
        return new C37961qj(bArr, length);
    }

    public static boolean A02(byte[] prefix, byte[] complete) {
        int length = complete.length;
        int length2 = prefix.length;
        if (length < length2) {
            return false;
        }
        for (int i = 0; i < length2; i++) {
            if (complete[i] != prefix[i]) {
                return false;
            }
        }
        return true;
    }
}
