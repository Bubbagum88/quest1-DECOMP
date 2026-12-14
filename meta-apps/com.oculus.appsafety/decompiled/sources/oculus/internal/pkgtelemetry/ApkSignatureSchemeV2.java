package oculus.internal.pkgtelemetry;

import android.util.apk.ApkSignatureSchemeV2Verifier;
import android.util.apk.ApkSigningBlockUtils;
import android.util.apk.SignatureNotFoundException;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.ByteBuffer;
import oculus.internal.pkgtelemetry.AbstractApkSignatureSchemeV2;

/* compiled from: ApkSignatureSchemeV2A10.java */
/* loaded from: classes.dex */
class ApkSignatureSchemeV2 extends AbstractApkSignatureSchemeV2 {
    ApkSignatureSchemeV2() {
    }

    @Override // oculus.internal.pkgtelemetry.AbstractApkSignatureSchemeV2
    public ByteBuffer getSignatureBlock(RandomAccessFile randomAccessFile) throws IOException, AbstractApkSignatureSchemeV2.NoSignatureFoundException {
        try {
            return ApkSignatureSchemeV2Verifier.findSignature(randomAccessFile).getSignatureBlock();
        } catch (SignatureNotFoundException e) {
            throw new AbstractApkSignatureSchemeV2.NoSignatureFoundException(e.getMessage(), e);
        }
    }

    @Override // oculus.internal.pkgtelemetry.AbstractApkSignatureSchemeV2
    public ByteBuffer getLengthPrefixedSlice(ByteBuffer byteBuffer) throws IOException {
        return ApkSigningBlockUtils.getLengthPrefixedSlice(byteBuffer);
    }

    @Override // oculus.internal.pkgtelemetry.AbstractApkSignatureSchemeV2
    public byte[] readLengthPrefixedByteArray(ByteBuffer byteBuffer) throws IOException {
        return ApkSigningBlockUtils.readLengthPrefixedByteArray(byteBuffer);
    }
}
