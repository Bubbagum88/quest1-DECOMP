package X;

import com.facebook.mobileconfigservice.service.ParamsMapWrapper;

/* renamed from: X.1W0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1W0 {
    public final ParamsMapWrapper A00(byte[] bArr, byte[] bArr2, byte[] bArr3) {
        if (bArr != null) {
            return (bArr2 == null || bArr3 == null) ? new ParamsMapWrapper(bArr, null, null) : new ParamsMapWrapper(bArr, bArr2, bArr3);
        }
        if (bArr2 == null || bArr3 == null) {
            return null;
        }
        return new ParamsMapWrapper(null, bArr2, bArr3);
    }
}
