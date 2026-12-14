package kotlin;

import com.google.errorprone.annotations.Immutable;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;

@Immutable
/* renamed from: X.7g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00577g implements InterfaceC00818k {
    public final int A00;
    public final AY A01;

    @Override // kotlin.InterfaceC00818k
    public final byte[] A0c(byte[] bArr) throws GeneralSecurityException {
        return this.A01.A0b(bArr, this.A00);
    }

    public C00577g(AY ay, int i) throws GeneralSecurityException {
        this.A01 = ay;
        this.A00 = i;
        if (i < 10) {
            throw new InvalidAlgorithmParameterException("tag size too small, need at least 10 bytes");
        }
        ay.A0b(new byte[0], i);
    }

    @Override // kotlin.InterfaceC00818k
    public final void A1i(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
        if (!J0.A00(A0c(bArr2), bArr)) {
            throw AnonymousClass00.A0F("invalid MAC");
        }
    }
}
