package kotlin;

import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.hierynomus.asn1.types.constructed.ASN1Sequence;
import com.hierynomus.asn1.types.primitive.ASN1Integer;
import com.oculus.ocms.file_util.VerifyUtil;
import java.io.IOException;
import java.security.InvalidAlgorithmParameterException;
import java.security.KeyPair;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.Signature;
import java.security.SignatureException;
import java.security.UnrecoverableKeyException;
import java.security.cert.CertificateException;
import java.security.interfaces.ECPublicKey;
import java.security.spec.InvalidKeySpecException;

@RequiresApi(api = 23)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Wg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Wg extends C0q3 {
    public final InterfaceC08230q1 A00;

    public C0Wg(String str, long j) throws InvalidKeySpecException, UnrecoverableKeyException, NoSuchAlgorithmException, IOException, CertificateException, KeyStoreException {
        super(C0q4.PROVIDED_TOKEN_BINDING, C0q2.ECDSAP256, j);
        this.A00 = new C02780Wl(str);
    }

    @Override // kotlin.C0q3
    public final byte[] A00() {
        KeyPair keyPair = ((C02780Wl) this.A00).A01;
        byte[] byteArray = ((ECPublicKey) keyPair.getPublic()).getW().getAffineX().toByteArray();
        byte[] byteArray2 = ((ECPublicKey) keyPair.getPublic()).getW().getAffineY().toByteArray();
        byte[] bArr = new byte[65];
        bArr[0] = 64;
        int length = byteArray.length;
        int iMax = Math.max(32 - length, 0) + 1;
        int length2 = byteArray2.length;
        int iMax2 = Math.max(32 - length2, 0) + 1;
        boolean zA1S = AnonymousClass000.A1S(32, length);
        int i = 32 < length2 ? 1 : 0;
        System.arraycopy(byteArray, zA1S ? 1 : 0, bArr, iMax, length - (zA1S ? 1 : 0));
        System.arraycopy(byteArray2, i, bArr, iMax2 + 32, length2 - i);
        return bArr;
    }

    @Override // kotlin.C0q3
    public final byte[] A01(byte[] bArr) throws SignatureException {
        try {
            Signature signature = Signature.getInstance(VerifyUtil.SIGNATURE_ALGORITHM);
            signature.initSign(((C02780Wl) this.A00).A01.getPrivate());
            signature.update(super.A00.getEncoded());
            signature.update(this.A01.getEncoded());
            signature.update(bArr);
            ASN1Sequence aSN1Sequence = (ASN1Sequence) new C12152av(new C12182az() { // from class: X.2bd
            }, signature.sign()).A00();
            byte[] byteArray = ((ASN1Integer) aSN1Sequence.A01(0)).A01().toByteArray();
            byte[] byteArray2 = ((ASN1Integer) aSN1Sequence.A01(1)).A01().toByteArray();
            byte[] bArr2 = new byte[64];
            int length = byteArray.length;
            int iMax = Math.max(32 - length, 0);
            int length2 = byteArray2.length;
            int iMax2 = Math.max(32 - length2, 0);
            boolean zA1S = AnonymousClass000.A1S(32, length);
            int i = 32 < length2 ? 1 : 0;
            System.arraycopy(byteArray, zA1S ? 1 : 0, bArr2, iMax, length - (zA1S ? 1 : 0));
            System.arraycopy(byteArray2, i, bArr2, iMax2 + 32, length2 - i);
            return bArr2;
        } catch (Throwable th) {
            C0Qr.A0H("ECDSAAuthenticator", "Failed to create token binding signature for secure auth", th);
            throw new SignatureException("Could not produce valid signature", th);
        }
    }

    public C0Wg() throws NoSuchAlgorithmException, NoSuchProviderException, InvalidAlgorithmParameterException {
        super(C0q4.PROVIDED_TOKEN_BINDING, C0q2.ECDSAP256, System.currentTimeMillis());
        try {
            this.A00 = new C02780Wl();
        } catch (InvalidAlgorithmParameterException | NoSuchAlgorithmException | NoSuchProviderException e) {
            C0Qr.A0J("TokenBindingStoreManager", "Error building KeyPair in Android KeyStore. No fallback enabled", e);
            throw e;
        }
    }
}
