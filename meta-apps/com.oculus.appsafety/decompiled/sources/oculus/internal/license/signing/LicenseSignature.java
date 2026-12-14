package oculus.internal.license.signing;

import oculus.internal.license.parsing.LicenseBlobParser$SignatureScheme;

/* loaded from: classes.dex */
public final class LicenseSignature {
    public final LicenseBlobParser$SignatureScheme scheme;
    public final byte[] signature;

    public LicenseSignature(LicenseBlobParser$SignatureScheme licenseBlobParser$SignatureScheme, byte[] bArr) {
        this.scheme = licenseBlobParser$SignatureScheme;
        this.signature = bArr;
    }
}
