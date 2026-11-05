package kotlin;

import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.security.Signature;
import java.security.SignatureException;
import java.security.cert.X509Certificate;

/* renamed from: X.1hQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hQ {
    public final X509Certificate A00;

    public final boolean A00(InputStream inputStream, InputStream inputStream2) throws NoSuchAlgorithmException, SignatureException, InvalidKeyException, IOException {
        try {
            Signature signature = Signature.getInstance("SHA256withRSA");
            signature.initVerify(this.A00);
            byte[] bArr = new byte[1024];
            while (true) {
                int i = inputStream.read(bArr);
                if (i == -1) {
                    break;
                }
                signature.update(bArr, 0, i);
            }
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            while (true) {
                int i2 = inputStream2.read(bArr);
                if (i2 == -1) {
                    return signature.verify(byteArrayOutputStream.toByteArray());
                }
                byteArrayOutputStream.write(bArr, 0, i2);
            }
        } catch (InvalidKeyException | NoSuchAlgorithmException | SignatureException e) {
            throw C08540qd.A0j(e);
        }
    }

    public C1hQ(X509Certificate x509Certificate) {
        this.A00 = x509Certificate;
    }
}
