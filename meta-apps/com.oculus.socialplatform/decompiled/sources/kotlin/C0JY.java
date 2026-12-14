package kotlin;

import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.0JY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JY {
    public final C0LO<C0IV, String> A01 = new C0LO<>(1000);
    public final C09N<C05990te> A00 = new C0rQ(new C0PD(10), new C0LV<C05990te>() { // from class: X.0tf
        @Override // kotlin.C0LV
        public final /* bridge */ /* synthetic */ C05990te A29() {
            try {
                return new C05990te(MessageDigest.getInstance(TrustedSignatureFingerprint.SHA256));
            } catch (NoSuchAlgorithmException e) {
                throw new RuntimeException(e);
            }
        }
    }, C0LY.A00);

    public final String A00(C0IV c0iv) {
        String str;
        C0LO<C0IV, String> c0lo = this.A01;
        synchronized (c0lo) {
            str = c0lo.A03.get(c0iv);
        }
        if (str == null) {
            C09N<C05990te> c09n = this.A00;
            C05990te A18 = c09n.A18();
            C0LR.A01(A18);
            C05990te c05990te = A18;
            try {
                MessageDigest messageDigest = c05990te.A00;
                c0iv.A9m(messageDigest);
                byte[] digest = messageDigest.digest();
                char[] cArr = C0LU.A01;
                synchronized (cArr) {
                    for (int i = 0; i < digest.length; i++) {
                        int i2 = digest[i] & 255;
                        int i3 = i << 1;
                        char[] cArr2 = C0LU.A00;
                        cArr[i3] = cArr2[i2 >>> 4];
                        AnonymousClass002.A09(cArr2, cArr, i2, i3 + 1);
                    }
                    str = new String(cArr);
                }
            } finally {
                c09n.A7o(c05990te);
            }
        }
        synchronized (c0lo) {
            c0lo.A03(c0iv, str);
        }
        return str;
    }
}
