package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.security.GeneralSecurityException;
import javax.crypto.Cipher;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.9n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01069n extends C7M<C3V> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.AesCtrKey";
    }

    public C01069n() {
        super(C3V.class, new C6V<Iw, C3V>() { // from class: X.9p
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ Iw A00(C3V c3v) throws GeneralSecurityException {
                C3V c3v2 = c3v;
                byte[] A07 = c3v2.keyValue_.A07();
                C3R c3r = c3v2.params_;
                if (c3r == null) {
                    c3r = C3R.DEFAULT_INSTANCE;
                }
                return new Iw(A07, c3r.ivSize_) { // from class: X.7y
                    public static final ThreadLocal<Cipher> A03 = new J7();
                    public final int A00;
                    public final int A01;
                    public final SecretKeySpec A02;

                    @Override // kotlin.Iw
                    public final byte[] A0e(byte[] bArr) throws GeneralSecurityException {
                        int length = bArr.length;
                        int i = this.A01;
                        if (length < i) {
                            throw AnonymousClass00.A0F("ciphertext too short");
                        }
                        byte[] bArr2 = new byte[i];
                        System.arraycopy(bArr, 0, bArr2, 0, i);
                        int i2 = length - i;
                        byte[] bArr3 = new byte[i2];
                        A00(bArr, bArr3, bArr2, i, i2, 0, false);
                        return bArr3;
                    }

                    @Override // kotlin.Iw
                    public final byte[] A0l(byte[] bArr) throws GeneralSecurityException {
                        int length = bArr.length;
                        int i = this.A01;
                        int i2 = LocationRequest.NUM_LOCATIONS_UNLIMITED - i;
                        if (length > i2) {
                            throw AnonymousClass00.A0F(AnonymousClass08.A01("plaintext length can not exceed ", i2));
                        }
                        byte[] bArr2 = new byte[length + i];
                        byte[] A00 = Is.A00(i);
                        System.arraycopy(A00, 0, bArr2, 0, i);
                        A00(bArr, bArr2, A00, 0, length, i, true);
                        return bArr2;
                    }

                    {
                        Iq.A01(A07.length);
                        this.A02 = new SecretKeySpec(A07, "AES");
                        int blockSize = A03.get().getBlockSize();
                        this.A00 = blockSize;
                        if (r4 < 12 || r4 > blockSize) {
                            throw AnonymousClass00.A0F("invalid IV size");
                        }
                        this.A01 = r4;
                    }

                    private void A00(byte[] bArr, byte[] bArr2, byte[] bArr3, int i, int i2, int i3, boolean z) throws GeneralSecurityException {
                        Cipher cipher = A03.get();
                        byte[] bArr4 = new byte[this.A00];
                        System.arraycopy(bArr3, 0, bArr4, 0, this.A01);
                        cipher.init(z ? 1 : 2, this.A02, new IvParameterSpec(bArr4));
                        if (cipher.doFinal(bArr, i, i2, bArr2, i3) != i2) {
                            throw AnonymousClass00.A0F("stored output's length does not match input's length");
                        }
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C3V> A02() {
        return new C5q<C3T, C3V>() { // from class: X.9o
            {
                super(C3T.class);
            }

            /* JADX WARN: Type inference failed for: r0v9, types: [X.3V, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3V A01(C3T c3t) throws GeneralSecurityException {
                C3T c3t2 = c3t;
                C4F A00 = AnonymousClass02.A00(C3V.DEFAULT_INSTANCE);
                C3R c3r = c3t2.params_;
                if (c3r == null) {
                    c3r = C3R.DEFAULT_INSTANCE;
                }
                ((C3V) C4F.A00(A00)).params_ = c3r;
                byte[] A002 = Is.A00(c3t2.keySize_);
                ((C3V) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                ((C3V) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C3T c3t) throws GeneralSecurityException {
                C3T c3t2 = c3t;
                Iq.A01(c3t2.keySize_);
                C3R c3r = c3t2.params_;
                if (c3r == null) {
                    c3r = C3R.DEFAULT_INSTANCE;
                }
                int i = c3r.ivSize_;
                if (i < 12 || i > 16) {
                    throw AnonymousClass00.A0F("invalid IV size");
                }
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.3T, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3T A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C3T.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    /* renamed from: A07, reason: merged with bridge method [inline-methods] */
    public final void A06(C3V c3v) throws GeneralSecurityException {
        Iq.A02(c3v.version_);
        Iq.A01(c3v.keyValue_.A05());
        C3R c3r = c3v.params_;
        if (c3r == null) {
            c3r = C3R.DEFAULT_INSTANCE;
        }
        int i = c3r.ivSize_;
        if (i < 12 || i > 16) {
            throw AnonymousClass00.A0F("invalid IV size");
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.3V, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C3V A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C3V.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
