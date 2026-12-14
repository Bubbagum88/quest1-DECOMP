package kotlin;

import java.nio.ByteBuffer;
import java.security.GeneralSecurityException;
import java.util.Arrays;

/* renamed from: X.9q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01099q extends C7M<C3Z> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.AesCtrHmacAeadKey";
    }

    public C01099q() {
        super(C3Z.class, new C6V<InterfaceC00475b, C3Z>() { // from class: X.9t
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(C3Z c3z) throws GeneralSecurityException {
                C3Z c3z2 = c3z;
                C01069n c01069n = new C01069n();
                C3V c3v = c3z2.aesCtrKey_;
                if (c3v == null) {
                    c3v = C3V.DEFAULT_INSTANCE;
                }
                Iw iw = (Iw) c01069n.A01(c3v, Iw.class);
                AnonymousClass95 anonymousClass95 = new AnonymousClass95();
                C1m c1m = c3z2.hmacKey_;
                if (c1m == null) {
                    c1m = C1m.DEFAULT_INSTANCE;
                }
                InterfaceC00818k interfaceC00818k = (InterfaceC00818k) anonymousClass95.A01(c1m, InterfaceC00818k.class);
                C1m c1m2 = c3z2.hmacKey_;
                if (c1m2 == null) {
                    c1m2 = C1m.DEFAULT_INSTANCE;
                }
                C1i c1i = c1m2.params_;
                if (c1i == null) {
                    c1i = C1i.DEFAULT_INSTANCE;
                }
                return new InterfaceC00475b(interfaceC00818k, iw, c1i.tagSize_) { // from class: X.7q
                    public final int A00;
                    public final InterfaceC00818k A01;
                    public final Iw A02;

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0f(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        int length = bArr.length;
                        int i = this.A00;
                        if (length < i) {
                            throw AnonymousClass00.A0F("ciphertext too short");
                        }
                        int i2 = length - i;
                        byte[] copyOfRange = Arrays.copyOfRange(bArr, 0, i2);
                        byte[] copyOfRange2 = Arrays.copyOfRange(bArr, i2, length);
                        if (bArr2 == null) {
                            bArr2 = new byte[0];
                        }
                        ByteBuffer allocate = ByteBuffer.allocate(8);
                        allocate.putLong(bArr2.length * 8);
                        this.A01.A1i(copyOfRange2, J0.A03(bArr2, copyOfRange, Arrays.copyOf(allocate.array(), 8)));
                        return this.A02.A0e(copyOfRange);
                    }

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0m(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        byte[] A0l = this.A02.A0l(bArr);
                        if (bArr2 == null) {
                            bArr2 = new byte[0];
                        }
                        ByteBuffer allocate = ByteBuffer.allocate(8);
                        allocate.putLong(bArr2.length * 8);
                        return J0.A03(A0l, this.A01.A0c(J0.A03(bArr2, A0l, Arrays.copyOf(allocate.array(), 8))));
                    }

                    {
                        this.A02 = iw;
                        this.A01 = interfaceC00818k;
                        this.A00 = r3;
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C3Z> A02() {
        return new C5q<C3X, C3Z>() { // from class: X.9r
            {
                super(C3X.class);
            }

            /* JADX WARN: Type inference failed for: r0v13, types: [X.3Z, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3Z A01(C3X c3x) throws GeneralSecurityException {
                C3X c3x2 = c3x;
                C5q<?, C3V> A02 = new C01069n().A02();
                C3T c3t = c3x2.aesCtrKeyFormat_;
                if (c3t == null) {
                    c3t = C3T.DEFAULT_INSTANCE;
                }
                C3V A01 = A02.A01(c3t);
                C5q<?, C1m> A022 = new AnonymousClass95().A02();
                C1k c1k = c3x2.hmacKeyFormat_;
                if (c1k == null) {
                    c1k = C1k.DEFAULT_INSTANCE;
                }
                C1m A012 = A022.A01(c1k);
                C4F A00 = AnonymousClass02.A00(C3Z.DEFAULT_INSTANCE);
                ((C3Z) C4F.A00(A00)).aesCtrKey_ = A01;
                ((C3Z) C4F.A00(A00)).hmacKey_ = A012;
                ((C3Z) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C3X c3x) throws GeneralSecurityException {
                C3X c3x2 = c3x;
                C5q<?, C3V> A02 = new C01069n().A02();
                C3T c3t = c3x2.aesCtrKeyFormat_;
                if (c3t == null) {
                    c3t = C3T.DEFAULT_INSTANCE;
                }
                A02.A02(c3t);
                C5q<?, C1m> A022 = new AnonymousClass95().A02();
                C1k c1k = c3x2.hmacKeyFormat_;
                if (c1k == null) {
                    c1k = C1k.DEFAULT_INSTANCE;
                }
                A022.A02(c1k);
                C3T c3t2 = c3x2.aesCtrKeyFormat_;
                if (c3t2 == null) {
                    c3t2 = C3T.DEFAULT_INSTANCE;
                }
                Iq.A01(c3t2.keySize_);
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.3X, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3X A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C3X.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C3Z c3z) throws GeneralSecurityException {
        C3Z c3z2 = c3z;
        Iq.A02(c3z2.version_);
        C01069n c01069n = new C01069n();
        C3V c3v = c3z2.aesCtrKey_;
        if (c3v == null) {
            c3v = C3V.DEFAULT_INSTANCE;
        }
        c01069n.A06(c3v);
        AnonymousClass95 anonymousClass95 = new AnonymousClass95();
        C1m c1m = c3z2.hmacKey_;
        if (c1m == null) {
            c1m = C1m.DEFAULT_INSTANCE;
        }
        anonymousClass95.A06(c1m);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.3Z, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C3Z A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C3Z.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
