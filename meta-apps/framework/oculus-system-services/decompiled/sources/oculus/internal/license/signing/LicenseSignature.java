package oculus.internal.license.signing;

import oculus.internal.license.parsing.LicenseBlobParser;

/* loaded from: classes.dex */
public final class LicenseSignature {
    public final LicenseBlobParser.SignatureScheme scheme;
    public final byte[] signature;

    public LicenseSignature(LicenseBlobParser.SignatureScheme signatureScheme, byte[] bArr) {
        this.scheme = signatureScheme;
        this.signature = bArr;
    }
}
