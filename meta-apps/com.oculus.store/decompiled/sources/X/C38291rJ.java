package X;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.MessageDigest;
import java.security.Provider;
import java.util.Arrays;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.1rJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38291rJ implements InterfaceC38081qv {
    public static final byte[] A04 = {0};
    public final int A00;
    public final C1rN A01;
    public final byte[] A02;
    public final byte[] A03;

    public C38291rJ(C1rN wrappedPrf, int tagSize) throws InvalidAlgorithmParameterException {
        this.A01 = wrappedPrf;
        this.A00 = tagSize;
        this.A02 = new byte[0];
        this.A03 = new byte[0];
        if (tagSize < 10) {
            throw new InvalidAlgorithmParameterException("tag size too small, need at least 10 bytes");
        }
        wrappedPrf.A2k(new byte[0], tagSize);
    }

    @Override // X.InterfaceC38081qv
    public final byte[] A2l(byte[] data) {
        byte[] bArr = this.A03;
        return AbstractC37931qg.A00(this.A02, bArr.length > 0 ? this.A01.A2k(AbstractC37931qg.A00(data, bArr), this.A00) : this.A01.A2k(data, this.A00));
    }

    @Override // X.InterfaceC38081qv
    public final void AOB(byte[] mac, byte[] data) throws GeneralSecurityException {
        if (!MessageDigest.isEqual(A2l(data), mac)) {
            throw AnonymousClass000.A0r("invalid MAC");
        }
    }

    public C38291rJ(C2Wz key) {
        byte[] bArrCopyOf;
        EnumC38661ry enumC38661ry = C38191r9.A04;
        StringBuilder sbA0o = AnonymousClass000.A0o("HMAC");
        C49222Xp c49222Xp = key.A00;
        this.A01 = new C38191r9(AnonymousClass001.A0f(c49222Xp.A02, sbA0o), new SecretKeySpec(key.A02.A00.A00(), "HMAC"));
        this.A00 = c49222Xp.A01;
        this.A02 = key.A01.A00();
        if (c49222Xp.A03.equals(C2Y1.A02)) {
            bArrCopyOf = Arrays.copyOf(A04, 1);
        } else {
            bArrCopyOf = new byte[0];
        }
        this.A03 = bArrCopyOf;
    }

    public C38291rJ(C2X0 key) throws GeneralSecurityException {
        byte[] bArrCopyOf;
        Provider providerA00;
        C49212Xo c49212Xo = key.A00;
        int i = c49212Xo.A00;
        if (i != 16 && i != 32) {
            throw new InvalidAlgorithmParameterException(String.format("Invalid key size %d; only 128-bit and 256-bit are supported", AnonymousClass001.A1Y(i * 8)));
        }
        C37961qj c37961qj = key.A02.A00;
        if (i == c37961qj.A00.length) {
            EnumC38661ry enumC38661ry = C38001qn.A03;
            C1rN c38001qn = new C38001qn(c37961qj.A00());
            try {
                EnumC38661ry enumC38661ry2 = C38121qz.A02;
                providerA00 = AbstractC38281rI.A00();
            } catch (GeneralSecurityException unused) {
            }
            if (providerA00 != null) {
                Mac.getInstance("AESCMAC", providerA00);
                c38001qn = new C38161r3(c38001qn, new C38121qz(providerA00, c37961qj.A00()));
                this.A01 = c38001qn;
                this.A00 = c49212Xo.A01;
                this.A02 = key.A01.A00();
                if (c49212Xo.A02.equals(C2Y2.A02)) {
                    bArrCopyOf = Arrays.copyOf(A04, 1);
                } else {
                    bArrCopyOf = new byte[0];
                }
                this.A03 = bArrCopyOf;
                return;
            }
            throw AnonymousClass000.A0r("Conscrypt not available");
        }
        throw AnonymousClass000.A0r("Key size mismatch");
    }
}
