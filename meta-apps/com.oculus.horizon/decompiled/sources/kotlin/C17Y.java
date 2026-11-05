package kotlin;

import android.util.Base64;
import com.facebook.cryptopub.CryptoPubNative;
import com.oculus.auth.service.passwordencryption.OculusPasswordEncryptionKeyFetcher;
import com.oculus.auth.service.passwordencryption.OculusPasswordEncryptionKeyStore;
import java.util.Calendar;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.17Y, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17Y {
    public static final C17a A03 = new C17a(41, "-----BEGIN PUBLIC KEY-----\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAvcu1KMDR1vzuBr9iYKW8\nKWmhT8CVUBRkchiO8861H7zIOYRwkQrkeHA+0mkBo3Ly1PiLXDkbKQZyeqZbspke\n4e7WgFNwT23jHfRMV/cNPxjPEy4kxNEbzLET6GlWepGdXFhzHfnS1PinGQzj0ZOU\nZM3pQjgGRL9fAf8brt1ewhQ5XtpvKFdPyQq5BkeFEDKoInDsC/yKDWRAx2twgPFr\nCYUzAB8/yXuL30ErTHT79bt3yTnv1fRtE19tROIlBuqruwSBk9gGq/LuvSECgsl5\nz4VcpHXhgZt6MhrAj6y9vAAxO2RVrt0Mq4OY4HgyYz9Wlr1vAxXXGAAYIvrhAYLP\n7QIDAQAB\n-----END PUBLIC KEY-----\n", 0);
    public static final CryptoPubNative A04 = new CryptoPubNative();
    public static final AtomicBoolean A05 = C08540qd.A0y();
    public static volatile C17Y A06;
    public OculusPasswordEncryptionKeyStore A00;
    public OculusPasswordEncryptionKeyFetcher A01;
    public C1AA A02;

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0074, code lost:
    
        if (r2 == 2779005) goto L20;
     */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00e2 A[PHI: r4
      0x00e2: PHI (r4v4 int) = (r4v3 int), (r4v7 int) binds: [B:31:0x00b6, B:36:0x00c1] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.C17W A02(java.lang.String r13, kotlin.C17Y r14, kotlin.C17b r15) {
        /*
            Method dump skipped, instructions count: 233
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C17Y.A02(java.lang.String, X.17Y, X.17b):X.17W");
    }

    public static C17Y A00(OculusPasswordEncryptionKeyStore oculusPasswordEncryptionKeyStore, OculusPasswordEncryptionKeyFetcher oculusPasswordEncryptionKeyFetcher) {
        C1AA c1aa = C1AA.DEFAULT_PWD_ENC;
        if (A06 == null) {
            synchronized (C17Y.class) {
                if (A06 == null) {
                    A06 = new C17Y(oculusPasswordEncryptionKeyFetcher, oculusPasswordEncryptionKeyStore, c1aa);
                    A06.A03(C1AF.CONTROLLER_INITIALIZATION);
                }
            }
        }
        return A06;
    }

    public static C17W A01(String str, String str2) {
        try {
            return new C17W(Base64.encodeToString(A04.encrypt(41, "-----BEGIN PUBLIC KEY-----\nMIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAvcu1KMDR1vzuBr9iYKW8\nKWmhT8CVUBRkchiO8861H7zIOYRwkQrkeHA+0mkBo3Ly1PiLXDkbKQZyeqZbspke\n4e7WgFNwT23jHfRMV/cNPxjPEy4kxNEbzLET6GlWepGdXFhzHfnS1PinGQzj0ZOU\nZM3pQjgGRL9fAf8brt1ewhQ5XtpvKFdPyQq5BkeFEDKoInDsC/yKDWRAx2twgPFr\nCYUzAB8/yXuL30ErTHT79bt3yTnv1fRtE19tROIlBuqruwSBk9gGq/LuvSECgsl5\nz4VcpHXhgZt6MhrAj6y9vAAxO2RVrt0Mq4OY4HgyYz9Wlr1vAxXXGAAYIvrhAYLP\n7QIDAQAB\n-----END PUBLIC KEY-----\n", str, str2), 2), new C17c("Default key used.", C1AE.DEFAULT_KEY_FALLBACK));
        } catch (Exception e) {
            return new C17W(str, new C17c(e, C1AE.RAW_PASSWORD_FALLBACK));
        }
    }

    public final void A03(C1AF c1af) {
        C17a key = this.A00.getKey();
        if (key != null) {
            if (key.A02 != AnonymousClass004.A00) {
                return;
            }
            if (key.A00() && Calendar.getInstance().getTimeInMillis() <= key.A01) {
                return;
            }
        }
        if (C08540qd.A1Y(A05)) {
            this.A01.fetchKey(2, c1af, new C17V(this));
        }
    }

    public C17Y(OculusPasswordEncryptionKeyFetcher oculusPasswordEncryptionKeyFetcher, OculusPasswordEncryptionKeyStore oculusPasswordEncryptionKeyStore, C1AA c1aa) {
        this.A00 = oculusPasswordEncryptionKeyStore;
        this.A01 = oculusPasswordEncryptionKeyFetcher;
        this.A02 = c1aa;
    }
}
