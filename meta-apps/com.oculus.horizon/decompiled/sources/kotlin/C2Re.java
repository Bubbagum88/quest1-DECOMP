package kotlin;

import com.oculus.ocms.file_util.VerifyUtil;
import java.io.ByteArrayOutputStream;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.2Re, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Re {
    public static byte[] A00(C2Re c2Re, C2Rn c2Rn, String str, byte[] bArr, byte[] bArr2) {
        return c2Re.A02(bArr2, C2Rf.A09(str, bArr, c2Rn.A04), c2Rn.A04);
    }

    public final byte[] A01(byte[] bArr, byte[] bArr2) {
        String strReplace = VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM.replace("-", "");
        try {
            Mac mac = Mac.getInstance(C003303x.A02("Hmac", strReplace));
            mac.init(new SecretKeySpec(bArr, C003303x.A02("Hmac", strReplace)));
            return mac.doFinal(bArr2);
        } catch (InvalidKeyException | NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public final byte[] A02(byte[] bArr, byte[] bArr2, int i) {
        String strReplace = VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM.replace("-", "");
        try {
            int iCeil = (int) Math.ceil(i / 32);
            byte[] bArrDoFinal = new byte[0];
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            for (int i2 = 1; i2 < iCeil + 1; i2++) {
                Mac mac = Mac.getInstance(C003303x.A02("Hmac", strReplace));
                mac.init(new SecretKeySpec(bArr, C003303x.A02("Hmac", strReplace)));
                mac.update(bArrDoFinal);
                if (bArr2 != null) {
                    mac.update(bArr2);
                }
                mac.update((byte) i2);
                bArrDoFinal = mac.doFinal();
                int iMin = Math.min(i, bArrDoFinal.length);
                byteArrayOutputStream.write(bArrDoFinal, 0, iMin);
                i -= iMin;
            }
            return byteArrayOutputStream.toByteArray();
        } catch (InvalidKeyException | NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }
}
