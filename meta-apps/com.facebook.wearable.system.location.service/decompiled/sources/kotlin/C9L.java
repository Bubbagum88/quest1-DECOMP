package kotlin;

import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;
import java.util.Arrays;

/* renamed from: X.9L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9L extends C7M<C00040u> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.XChaCha20Poly1305Key";
    }

    public C9L() {
        super(C00040u.class, new C6V<InterfaceC00475b, C00040u>() { // from class: X.9N
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(C00040u c00040u) throws GeneralSecurityException {
                return new AbstractC00677r(c00040u.keyValue_.A07()) { // from class: X.50
                    @Override // kotlin.AbstractC00677r
                    public final AbstractC00687s A04(final byte[] bArr, final int i) throws InvalidKeyException {
                        return new AbstractC00687s(bArr, i) { // from class: X.51
                            @Override // kotlin.AbstractC00687s
                            public final int A05() {
                                return 24;
                            }

                            @Override // kotlin.AbstractC00687s
                            public final int[] A09(int[] iArr, int i2) {
                                int length = iArr.length;
                                if (length != 6) {
                                    throw AnonymousClass00.A04(String.format("XChaCha20 uses 192-bit nonces, but got a %d-bit nonce", Integer.valueOf(length << 5)));
                                }
                                int[] iArr2 = new int[16];
                                int[] iArr3 = new int[16];
                                AbstractC00687s.A04(iArr3, this.A00);
                                iArr3[12] = iArr[0];
                                iArr3[13] = iArr[1];
                                iArr3[14] = iArr[2];
                                iArr3[15] = iArr[3];
                                AbstractC00687s.A02(iArr3);
                                iArr3[4] = iArr3[12];
                                iArr3[5] = iArr3[13];
                                iArr3[6] = iArr3[14];
                                iArr3[7] = iArr3[15];
                                AbstractC00687s.A04(iArr2, Arrays.copyOf(iArr3, 8));
                                iArr2[12] = i2;
                                iArr2[13] = 0;
                                iArr2[14] = iArr[4];
                                iArr2[15] = iArr[5];
                                return iArr2;
                            }
                        };
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C00040u> A02() {
        return new C5q<C00030s, C00040u>() { // from class: X.9M
            {
                super(C00030s.class);
            }

            /* JADX WARN: Type inference failed for: r0v7, types: [X.0u, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C00040u A01(C00030s c00030s) throws GeneralSecurityException {
                C4F A00 = AnonymousClass02.A00(C00040u.DEFAULT_INSTANCE);
                ((C00040u) C4F.A00(A00)).version_ = 0;
                byte[] A002 = Is.A00(32);
                ((C00040u) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                return A00.A03();
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.0s, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C00030s A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C00030s.DEFAULT_INSTANCE);
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C00030s c00030s) throws GeneralSecurityException {
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C00040u c00040u) throws GeneralSecurityException {
        C00040u c00040u2 = c00040u;
        Iq.A02(c00040u2.version_);
        if (c00040u2.keyValue_.A05() != 32) {
            throw AnonymousClass00.A0F("invalid XChaCha20Poly1305Key: incorrect key length");
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0u, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C00040u A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C00040u.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
