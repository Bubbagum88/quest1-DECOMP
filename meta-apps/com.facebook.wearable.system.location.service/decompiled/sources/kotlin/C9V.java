package kotlin;

import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;

/* renamed from: X.9V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9V extends C7M<C2x> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.ChaCha20Poly1305Key";
    }

    public C9V() {
        super(C2x.class, new C6V<InterfaceC00475b, C2x>() { // from class: X.9b
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(C2x c2x) throws GeneralSecurityException {
                return new AbstractC00677r(c2x.keyValue_.A07()) { // from class: X.52
                    @Override // kotlin.AbstractC00677r
                    public final AbstractC00687s A04(final byte[] bArr, final int i) throws InvalidKeyException {
                        return new AbstractC00687s(bArr, i) { // from class: X.53
                            @Override // kotlin.AbstractC00687s
                            public final int A05() {
                                return 12;
                            }

                            @Override // kotlin.AbstractC00687s
                            public final int[] A09(int[] iArr, int i2) {
                                int length = iArr.length;
                                if (length != 3) {
                                    throw AnonymousClass00.A04(String.format("ChaCha20 uses 96-bit nonces, but got a %d-bit nonce", Integer.valueOf(length << 5)));
                                }
                                int[] iArr2 = new int[16];
                                AbstractC00687s.A04(iArr2, this.A00);
                                iArr2[12] = i2;
                                System.arraycopy(iArr, 0, iArr2, 13, length);
                                return iArr2;
                            }
                        };
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C2x> A02() {
        return new C5q<C2v, C2x>() { // from class: X.9a
            {
                super(C2v.class);
            }

            /* JADX WARN: Type inference failed for: r0v7, types: [X.2x, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C2x A01(C2v c2v) throws GeneralSecurityException {
                C4F A00 = AnonymousClass02.A00(C2x.DEFAULT_INSTANCE);
                ((C2x) C4F.A00(A00)).version_ = 0;
                byte[] A002 = Is.A00(32);
                ((C2x) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                return A00.A03();
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.2v, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C2v A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C2v.DEFAULT_INSTANCE);
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C2v c2v) throws GeneralSecurityException {
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C2x c2x) throws GeneralSecurityException {
        C2x c2x2 = c2x;
        Iq.A02(c2x2.version_);
        if (c2x2.keyValue_.A05() != 32) {
            throw AnonymousClass00.A0F("invalid ChaCha20Poly1305Key: incorrect key length");
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2x, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C2x A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C2x.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
