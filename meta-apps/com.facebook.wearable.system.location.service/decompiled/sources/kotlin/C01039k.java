package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import java.security.GeneralSecurityException;
import java.util.Arrays;
import javax.crypto.AEADBadTagException;
import javax.crypto.BadPaddingException;
import javax.crypto.Cipher;
import javax.crypto.IllegalBlockSizeException;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.9k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01039k extends C7M<C3P> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.AesEaxKey";
    }

    public C01039k() {
        super(C3P.class, new C6V<InterfaceC00475b, C3P>() { // from class: X.9m
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(C3P c3p) throws GeneralSecurityException {
                C3P c3p2 = c3p;
                byte[] A07 = c3p2.keyValue_.A07();
                C3J c3j = c3p2.params_;
                if (c3j == null) {
                    c3j = C3J.DEFAULT_INSTANCE;
                }
                return new InterfaceC00475b(A07, c3j.ivSize_) { // from class: X.7x
                    public final byte[] A00;
                    public final byte[] A01;
                    public final int A02;
                    public final SecretKeySpec A03;
                    public static final ThreadLocal<Cipher> A05 = new J6();
                    public static final ThreadLocal<Cipher> A04 = new J5();

                    public static byte[] A01(byte[] bArr) {
                        int i;
                        byte[] bArr2 = new byte[16];
                        int i2 = 0;
                        do {
                            i = i2 + 1;
                            bArr2[i2] = (byte) (((bArr[i2] << 1) ^ ((bArr[i] & 255) >>> 7)) & 255);
                            i2 = i;
                        } while (i < 15);
                        bArr2[15] = (byte) ((bArr[15] << 1) ^ ((bArr[0] & 128) != 0 ? 135 : 0));
                        return bArr2;
                    }

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0f(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        byte[] bArr3 = bArr2;
                        int length = bArr.length;
                        int i = this.A02;
                        int i2 = (length - i) - 16;
                        if (i2 < 0) {
                            throw AnonymousClass00.A0F("ciphertext too short");
                        }
                        Cipher cipher = A05.get();
                        SecretKeySpec secretKeySpec = this.A03;
                        cipher.init(1, secretKeySpec);
                        byte[] A00 = A00(cipher, bArr, 0, 0, i);
                        int i3 = 0;
                        if (bArr2 == null) {
                            bArr3 = new byte[0];
                        }
                        byte[] A002 = A00(cipher, bArr3, 1, 0, bArr3.length);
                        byte[] A003 = A00(cipher, bArr, 2, i, i2);
                        int i4 = length - 16;
                        byte b = 0;
                        do {
                            b = (byte) (b | (((bArr[i4 + i3] ^ A002[i3]) ^ A00[i3]) ^ A003[i3]));
                            i3++;
                        } while (i3 < 16);
                        if (b != 0) {
                            throw new AEADBadTagException("tag mismatch");
                        }
                        Cipher cipher2 = A04.get();
                        cipher2.init(1, secretKeySpec, new IvParameterSpec(A00));
                        return cipher2.doFinal(bArr, i, i2);
                    }

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0m(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        byte[] bArr3 = bArr2;
                        int length = bArr.length;
                        int i = this.A02;
                        if (length > (LocationRequest.NUM_LOCATIONS_UNLIMITED - i) - 16) {
                            throw AnonymousClass00.A0F("plaintext too long");
                        }
                        int i2 = length + i;
                        byte[] bArr4 = new byte[i2 + 16];
                        byte[] A00 = Is.A00(i);
                        int i3 = 0;
                        System.arraycopy(A00, 0, bArr4, 0, i);
                        Cipher cipher = A05.get();
                        SecretKeySpec secretKeySpec = this.A03;
                        cipher.init(1, secretKeySpec);
                        byte[] A002 = A00(cipher, A00, 0, 0, A00.length);
                        if (bArr2 == null) {
                            bArr3 = new byte[0];
                        }
                        byte[] A003 = A00(cipher, bArr3, 1, 0, bArr3.length);
                        Cipher cipher2 = A04.get();
                        cipher2.init(1, secretKeySpec, new IvParameterSpec(A002));
                        cipher2.doFinal(bArr, 0, length, bArr4, i);
                        byte[] A004 = A00(cipher, bArr4, 2, i, length);
                        do {
                            bArr4[i2 + i3] = (byte) ((A003[i3] ^ A002[i3]) ^ A004[i3]);
                            i3++;
                        } while (i3 < 16);
                        return bArr4;
                    }

                    {
                        if (r6 != 12 && r6 != 16) {
                            throw AnonymousClass00.A04("IV size should be either 12 or 16 bytes");
                        }
                        this.A02 = r6;
                        Iq.A01(A07.length);
                        this.A03 = new SecretKeySpec(A07, "AES");
                        Cipher cipher = A05.get();
                        cipher.init(1, this.A03);
                        byte[] A01 = A01(cipher.doFinal(new byte[16]));
                        this.A00 = A01;
                        this.A01 = A01(A01);
                    }

                    private byte[] A00(Cipher cipher, byte[] bArr, int i, int i2, int i3) throws IllegalBlockSizeException, BadPaddingException {
                        byte[] copyOf;
                        byte[] bArr2;
                        byte[] bArr3 = new byte[16];
                        bArr3[15] = (byte) i;
                        if (i3 == 0) {
                            byte[] bArr4 = this.A00;
                            bArr2 = new byte[16];
                            int i4 = 0;
                            do {
                                bArr2[i4] = (byte) (bArr3[i4] ^ bArr4[i4]);
                                i4++;
                            } while (i4 < 16);
                        } else {
                            byte[] doFinal = cipher.doFinal(bArr3);
                            int i5 = 0;
                            while (i3 - i5 > 16) {
                                int i6 = 0;
                                do {
                                    doFinal[i6] = (byte) (doFinal[i6] ^ bArr[(i2 + i5) + i6]);
                                    i6++;
                                } while (i6 < 16);
                                doFinal = cipher.doFinal(doFinal);
                                i5 += 16;
                            }
                            byte[] copyOfRange = Arrays.copyOfRange(bArr, i5 + i2, i2 + i3);
                            int length = copyOfRange.length;
                            if (length == 16) {
                                byte[] bArr5 = this.A00;
                                copyOf = new byte[length];
                                int i7 = 0;
                                do {
                                    copyOf[i7] = (byte) (copyOfRange[i7] ^ bArr5[i7]);
                                    i7++;
                                } while (i7 < length);
                            } else {
                                copyOf = Arrays.copyOf(this.A01, 16);
                                for (int i8 = 0; i8 < length; i8++) {
                                    copyOf[i8] = (byte) (copyOf[i8] ^ copyOfRange[i8]);
                                }
                                copyOf[length] = (byte) (copyOf[length] ^ 128);
                            }
                            int length2 = doFinal.length;
                            bArr2 = new byte[length2];
                            for (int i9 = 0; i9 < length2; i9++) {
                                bArr2[i9] = (byte) (doFinal[i9] ^ copyOf[i9]);
                            }
                        }
                        return cipher.doFinal(bArr2);
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C3P> A02() {
        return new C5q<C3L, C3P>() { // from class: X.9l
            {
                super(C3L.class);
            }

            /* JADX WARN: Type inference failed for: r0v9, types: [X.3P, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3P A01(C3L c3l) throws GeneralSecurityException {
                C3L c3l2 = c3l;
                C4F A00 = AnonymousClass02.A00(C3P.DEFAULT_INSTANCE);
                byte[] A002 = Is.A00(c3l2.keySize_);
                ((C3P) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                C3J c3j = c3l2.params_;
                if (c3j == null) {
                    c3j = C3J.DEFAULT_INSTANCE;
                }
                ((C3P) C4F.A00(A00)).params_ = c3j;
                ((C3P) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C3L c3l) throws GeneralSecurityException {
                C3L c3l2 = c3l;
                Iq.A01(c3l2.keySize_);
                C3J c3j = c3l2.params_;
                if (c3j == null) {
                    c3j = C3J.DEFAULT_INSTANCE;
                }
                int i = c3j.ivSize_;
                if (i != 12 && i != 16) {
                    throw AnonymousClass00.A0F("invalid IV size; acceptable values have 12 or 16 bytes");
                }
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.3L, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3L A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C3L.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C3P c3p) throws GeneralSecurityException {
        C3P c3p2 = c3p;
        Iq.A02(c3p2.version_);
        Iq.A01(c3p2.keyValue_.A05());
        C3J c3j = c3p2.params_;
        if (c3j == null) {
            c3j = C3J.DEFAULT_INSTANCE;
        }
        int i = c3j.ivSize_;
        if (i != 12 && i != 16) {
            throw AnonymousClass00.A0F("invalid IV size; acceptable values have 12 or 16 bytes");
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.3P, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C3P A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C3P.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
