package kotlin;

import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.util.Arrays;
import java.util.Collection;
import javax.crypto.AEADBadTagException;
import javax.crypto.Cipher;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.9H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9H extends C7M<AnonymousClass31> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.AesSivKey";
    }

    public C9H() {
        super(AnonymousClass31.class, new C6V<InterfaceC00495g, AnonymousClass31>() { // from class: X.9J
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00495g A00(AnonymousClass31 anonymousClass31) throws GeneralSecurityException {
                return new InterfaceC00495g(anonymousClass31.keyValue_.A07()) { // from class: X.7v
                    public final C00597i A00;
                    public final byte[] A01;
                    public static final Collection<Integer> A02 = Arrays.asList(64);
                    public static final byte[] A04 = new byte[16];
                    public static final byte[] A03 = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1};

                    private byte[] A00(byte[]... bArr) throws GeneralSecurityException {
                        int i;
                        byte[] A01;
                        int length = bArr.length;
                        C00597i c00597i = this.A00;
                        if (length == 0) {
                            A01 = A03;
                        } else {
                            byte[] A0b = c00597i.A0b(A04, 16);
                            int i2 = 0;
                            while (true) {
                                i = length - 1;
                                if (i2 >= i) {
                                    break;
                                }
                                A0b = J0.A01(J3.A00(A0b), c00597i.A0b(bArr[i2] == null ? new byte[0] : bArr[i2], 16));
                                i2++;
                            }
                            byte[] bArr2 = bArr[i];
                            int length2 = bArr2.length;
                            if (length2 >= 16) {
                                int length3 = A0b.length;
                                if (length2 < length3) {
                                    throw AnonymousClass00.A04("xorEnd requires a.length >= b.length");
                                }
                                int i3 = length2 - length3;
                                A01 = Arrays.copyOf(bArr2, length2);
                                for (int i4 = 0; i4 < length3; i4++) {
                                    int i5 = i3 + i4;
                                    A01[i5] = (byte) (A01[i5] ^ A0b[i4]);
                                }
                            } else {
                                byte[] copyOf = Arrays.copyOf(bArr2, 16);
                                copyOf[length2] = Byte.MIN_VALUE;
                                A01 = J0.A01(copyOf, J3.A00(A0b));
                            }
                        }
                        return c00597i.A0b(A01, 16);
                    }

                    @Override // kotlin.InterfaceC00495g
                    public final byte[] A0g(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        int length = bArr.length;
                        if (length < 16) {
                            throw AnonymousClass00.A0F("Ciphertext too short.");
                        }
                        Cipher A00 = Iz.A02.A00("AES/CTR/NoPadding");
                        byte[] copyOfRange = Arrays.copyOfRange(bArr, 0, 16);
                        byte[] bArr3 = (byte[]) copyOfRange.clone();
                        bArr3[8] = (byte) (bArr3[8] & Byte.MAX_VALUE);
                        bArr3[12] = (byte) (bArr3[12] & Byte.MAX_VALUE);
                        A00.init(2, new SecretKeySpec(this.A01, "AES"), new IvParameterSpec(bArr3));
                        byte[] copyOfRange2 = Arrays.copyOfRange(bArr, 16, length);
                        byte[] doFinal = A00.doFinal(copyOfRange2);
                        if (copyOfRange2.length == 0 && doFinal == null) {
                            boolean z = false;
                            try {
                                Class.forName("android.app.Application", false, null);
                                z = true;
                            } catch (Exception unused) {
                            }
                            if (z) {
                                doFinal = new byte[0];
                            }
                        }
                        if (J0.A00(copyOfRange, A00(bArr2, doFinal))) {
                            return doFinal;
                        }
                        throw new AEADBadTagException("Integrity check failed.");
                    }

                    @Override // kotlin.InterfaceC00495g
                    public final byte[] A0n(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        if (bArr.length > 2147483631) {
                            throw AnonymousClass00.A0F("plaintext too long");
                        }
                        Cipher A00 = Iz.A02.A00("AES/CTR/NoPadding");
                        byte[] A002 = A00(bArr2, bArr);
                        byte[] bArr3 = (byte[]) A002.clone();
                        bArr3[8] = (byte) (bArr3[8] & Byte.MAX_VALUE);
                        bArr3[12] = (byte) (bArr3[12] & Byte.MAX_VALUE);
                        A00.init(1, new SecretKeySpec(this.A01, "AES"), new IvParameterSpec(bArr3));
                        return J0.A03(A002, A00.doFinal(bArr));
                    }

                    {
                        Collection<Integer> collection = A02;
                        int length = r4.length;
                        if (!collection.contains(Integer.valueOf(length))) {
                            throw new InvalidKeyException(AnonymousClass08.A03("invalid key size: ", " bytes; key must have 64 bytes", length));
                        }
                        int i = length >> 1;
                        byte[] copyOfRange = Arrays.copyOfRange(r4, 0, i);
                        this.A01 = Arrays.copyOfRange(r4, i, length);
                        this.A00 = new C00597i(copyOfRange);
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, AnonymousClass31> A02() {
        return new C5q<C00122z, AnonymousClass31>() { // from class: X.9I
            {
                super(C00122z.class);
            }

            /* JADX WARN: Type inference failed for: r0v7, types: [X.31, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ AnonymousClass31 A01(C00122z c00122z) throws GeneralSecurityException {
                C4F A00 = AnonymousClass02.A00(AnonymousClass31.DEFAULT_INSTANCE);
                byte[] A002 = Is.A00(c00122z.keySize_);
                ((AnonymousClass31) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                ((AnonymousClass31) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C00122z c00122z) throws GeneralSecurityException {
                int i = c00122z.keySize_;
                if (i != 64) {
                    throw new InvalidAlgorithmParameterException(AnonymousClass08.A03("invalid key size: ", ". Valid keys must have 64 bytes.", i));
                }
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.2z, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C00122z A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C00122z.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(AnonymousClass31 anonymousClass31) throws GeneralSecurityException {
        AnonymousClass31 anonymousClass312 = anonymousClass31;
        Iq.A02(anonymousClass312.version_);
        int A05 = anonymousClass312.keyValue_.A05();
        if (A05 != 64) {
            throw new InvalidKeyException(AnonymousClass08.A03("invalid key size: ", ". Valid keys must have 64 bytes.", A05));
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.31, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ AnonymousClass31 A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), AnonymousClass31.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
