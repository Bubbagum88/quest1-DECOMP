package kotlin;

import java.security.GeneralSecurityException;
import java.security.spec.AlgorithmParameterSpec;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.9h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01009h extends C7M<C3G> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.AesGcmKey";
    }

    public C01009h() {
        super(C3G.class, new C6V<InterfaceC00475b, C3G>() { // from class: X.9j
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(C3G c3g) throws GeneralSecurityException {
                return new InterfaceC00475b(c3g.keyValue_.A07()) { // from class: X.7w
                    public static final ThreadLocal<Cipher> A01 = new J4();
                    public final SecretKey A00;

                    public static AlgorithmParameterSpec A00(byte[] bArr, int i) throws GeneralSecurityException {
                        int i2;
                        boolean z = false;
                        try {
                            Class.forName("android.app.Application", false, null);
                            z = true;
                        } catch (Exception unused) {
                        }
                        if (z) {
                            try {
                                i2 = Class.forName("android.os.Build$VERSION").getDeclaredField("SDK_INT").getInt(null);
                            } catch (ClassNotFoundException | IllegalAccessException | NoSuchFieldException unused2) {
                                i2 = -1;
                            }
                            if (i2 <= 19) {
                                return new IvParameterSpec(bArr, 0, i);
                            }
                        }
                        return new GCMParameterSpec(128, bArr, 0, i);
                    }

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0f(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        int length = bArr.length;
                        if (length < 28) {
                            throw AnonymousClass00.A0F("ciphertext too short");
                        }
                        AlgorithmParameterSpec A00 = A00(bArr, 12);
                        ThreadLocal<Cipher> threadLocal = A01;
                        threadLocal.get().init(2, this.A00, A00);
                        AnonymousClass00.A0I(threadLocal, bArr2);
                        return threadLocal.get().doFinal(bArr, 12, length - 12);
                    }

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0m(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        String str;
                        int length = bArr.length;
                        if (length <= 2147483619) {
                            byte[] bArr3 = new byte[length + 12 + 16];
                            byte[] A00 = Is.A00(12);
                            System.arraycopy(A00, 0, bArr3, 0, 12);
                            AlgorithmParameterSpec A002 = A00(A00, A00.length);
                            ThreadLocal<Cipher> threadLocal = A01;
                            threadLocal.get().init(1, this.A00, A002);
                            AnonymousClass00.A0I(threadLocal, bArr2);
                            int doFinal = threadLocal.get().doFinal(bArr, 0, length, bArr3, 12);
                            if (doFinal == length + 16) {
                                return bArr3;
                            }
                            str = String.format("encryption failed; GCM tag must be %s bytes, but got only %s bytes", 16, Integer.valueOf(doFinal - length));
                        } else {
                            str = "plaintext too long";
                        }
                        throw AnonymousClass00.A0F(str);
                    }

                    {
                        Iq.A01(r3.length);
                        this.A00 = new SecretKeySpec(r3, "AES");
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C3G> A02() {
        return new C5q<C3C, C3G>() { // from class: X.9i
            {
                super(C3C.class);
            }

            /* JADX WARN: Type inference failed for: r0v7, types: [X.3G, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3G A01(C3C c3c) throws GeneralSecurityException {
                C4F A00 = AnonymousClass02.A00(C3G.DEFAULT_INSTANCE);
                byte[] A002 = Is.A00(c3c.keySize_);
                ((C3G) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                ((C3G) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C3C c3c) throws GeneralSecurityException {
                Iq.A01(c3c.keySize_);
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.3C, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C3C A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C3C.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C3G c3g) throws GeneralSecurityException {
        C3G c3g2 = c3g;
        Iq.A02(c3g2.version_);
        Iq.A01(c3g2.keyValue_.A05());
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.3G, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C3G A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C3G.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
