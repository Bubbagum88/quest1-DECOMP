package oculus.internal.license.parsing;

import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.PublicKey;
import java.security.Signature;
import java.security.SignatureException;
import java.security.cert.CertStore;
import java.security.cert.CertStoreException;
import java.security.cert.Certificate;
import java.security.interfaces.RSAPublicKey;
import java.security.spec.InvalidParameterSpecException;
import java.security.spec.PSSParameterSpec;
import java.util.Collection;
import oculus.internal.license.LicenseFormatException;
import oculus.internal.license.SignerNotFoundException;

/* loaded from: classes.dex */
public class LicenseBlobParser {
    public static final short CURRENT_VERSION = 1;
    public static final int MAGIC = 1329810515;
    public static final short SIGNER_FINGERPRINT_SIZE = 16;
    CertStore certStore;

    public enum SignatureScheme {
        SHA256_RSASSA_PSS_WITH_MAXIMUM_SALT_LENGTH(1, "SHA256withRSA/PSS"),
        SHA256_RSASSA_PSS(2, "SHA256withRSA/PSS");

        public final String algorithmName;
        public final short value;

        SignatureScheme(short s, String str) {
            this.value = s;
            this.algorithmName = str;
        }

        static SignatureScheme valueOf(int i) {
            SignatureScheme signatureScheme = SHA256_RSASSA_PSS_WITH_MAXIMUM_SALT_LENGTH;
            if (i == signatureScheme.value) {
                return signatureScheme;
            }
            SignatureScheme signatureScheme2 = SHA256_RSASSA_PSS;
            if (i == signatureScheme2.value) {
                return signatureScheme2;
            }
            throw new IllegalArgumentException("unrecognized signature scheme");
        }
    }

    public LicenseBlobParser(CertStore certStore) {
        this.certStore = certStore;
    }

    public ByteBuffer parseLicense(byte[] bArr) throws LicenseFormatException, SignatureException, SignerNotFoundException {
        return parseLicense(ByteBuffer.wrap(bArr).asReadOnlyBuffer());
    }

    ByteBuffer parseLicense(byte[] bArr, PSSParameterSpec pSSParameterSpec) throws LicenseFormatException, SignatureException, SignerNotFoundException {
        return parseLicense(ByteBuffer.wrap(bArr).asReadOnlyBuffer(), pSSParameterSpec);
    }

    public ByteBuffer parseLicense(ByteBuffer byteBuffer) throws LicenseFormatException, SignatureException, SignerNotFoundException {
        return parseLicense(byteBuffer, (PSSParameterSpec) null);
    }

    private ByteBuffer parseLicense(ByteBuffer byteBuffer, PSSParameterSpec pSSParameterSpec) throws LicenseFormatException, SignatureException, SignerNotFoundException {
        if (!byteBuffer.isReadOnly()) {
            byteBuffer = byteBuffer.asReadOnlyBuffer();
        }
        try {
            if (byteBuffer.getInt() != 1329810515) {
                throw new LicenseFormatException("Invalid header");
            }
            if (byteBuffer.getShort() != 1) {
                throw new LicenseFormatException("Unrecognized version");
            }
            SignatureScheme valueOf = SignatureScheme.valueOf(byteBuffer.getShort());
            byte[] bArr = new byte[16];
            byteBuffer.get(bArr);
            Certificate lookupSigner = lookupSigner(bArr);
            PublicKey publicKey = lookupSigner.getPublicKey();
            if (!"RSA".equals(publicKey.getAlgorithm())) {
                throw new SignerNotFoundException("signer not supported");
            }
            byte[] bArr2 = new byte[((RSAPublicKey) publicKey).getModulus().bitLength() / 8];
            byteBuffer.get(bArr2);
            int i = byteBuffer.getInt();
            if (i != byteBuffer.remaining()) {
                throw new LicenseFormatException(String.format("Invalid header: signedDataLength = %d; remaining = %d", Integer.valueOf(i), Integer.valueOf(byteBuffer.remaining())));
            }
            if (i == 0) {
                throw new LicenseFormatException("No signed data in license blob");
            }
            if (!verifySignature(valueOf, pSSParameterSpec, lookupSigner, bArr2, byteBuffer.slice())) {
                throw new SignatureException("Invalid signature");
            }
            return byteBuffer;
        } catch (IllegalArgumentException | BufferUnderflowException e) {
            throw new LicenseFormatException(e);
        }
    }

    private static boolean verifySignature(SignatureScheme signatureScheme, PSSParameterSpec pSSParameterSpec, Certificate certificate, byte[] bArr, ByteBuffer byteBuffer) throws SignatureException {
        Signature buildSignatureSchemeVerifier = buildSignatureSchemeVerifier(signatureScheme, pSSParameterSpec, certificate);
        buildSignatureSchemeVerifier.update(byteBuffer);
        return buildSignatureSchemeVerifier.verify(bArr);
    }

    private static Signature buildSignatureSchemeVerifier(SignatureScheme signatureScheme, PSSParameterSpec pSSParameterSpec, Certificate certificate) throws SignatureException {
        try {
            Signature signature = Signature.getInstance(signatureScheme.algorithmName);
            if (pSSParameterSpec == null && signatureScheme == SignatureScheme.SHA256_RSASSA_PSS_WITH_MAXIMUM_SALT_LENGTH) {
                pSSParameterSpec = buildMaxSaltLengthPssParameterSpec(signature, (RSAPublicKey) certificate.getPublicKey());
            }
            signature.initVerify(certificate.getPublicKey());
            if (pSSParameterSpec != null) {
                signature.setParameter(pSSParameterSpec);
            }
            return signature;
        } catch (InvalidAlgorithmParameterException | InvalidKeyException | NoSuchAlgorithmException | InvalidParameterSpecException e) {
            throw new SignatureException(e);
        }
    }

    private Certificate lookupSigner(byte[] bArr) throws SignerNotFoundException {
        try {
            Collection<? extends Certificate> certificates = this.certStore.getCertificates(new PublicKeyFingerprintSelector(bArr, MessageDigest.getInstance("MD5")));
            if (certificates.isEmpty()) {
                throw new SignerNotFoundException("No matching certificates");
            }
            return (Certificate) certificates.toArray()[0];
        } catch (NoSuchAlgorithmException | CertStoreException e) {
            throw new SignerNotFoundException(e);
        }
    }

    public static PSSParameterSpec buildMaxSaltLengthPssParameterSpec(Signature signature, RSAPublicKey rSAPublicKey) throws InvalidParameterSpecException, NoSuchAlgorithmException {
        PSSParameterSpec pSSParameterSpec = (PSSParameterSpec) signature.getParameters().getParameterSpec(PSSParameterSpec.class);
        return new PSSParameterSpec(pSSParameterSpec.getDigestAlgorithm(), pSSParameterSpec.getMGFAlgorithm(), pSSParameterSpec.getMGFParameters(), ((rSAPublicKey.getModulus().bitLength() / 8) - MessageDigest.getInstance(pSSParameterSpec.getDigestAlgorithm()).getDigestLength()) - 2, pSSParameterSpec.getTrailerField());
    }
}
