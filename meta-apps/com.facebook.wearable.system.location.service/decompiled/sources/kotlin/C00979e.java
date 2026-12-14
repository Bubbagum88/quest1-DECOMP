package kotlin;

import java.security.GeneralSecurityException;
import java.security.spec.AlgorithmParameterSpec;
import javax.crypto.Cipher;
import javax.crypto.SecretKey;
import javax.crypto.spec.GCMParameterSpec;
import javax.crypto.spec.IvParameterSpec;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.9e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00979e extends C7M<AnonymousClass35> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.AesGcmSivKey";
    }

    public C00979e() {
        super(AnonymousClass35.class, new C6V<InterfaceC00475b, AnonymousClass35>() { // from class: X.9g
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(AnonymousClass35 anonymousClass35) throws GeneralSecurityException {
                return new InterfaceC00475b(anonymousClass35.keyValue_.A07()) { // from class: X.9K
                    public static final ThreadLocal<Cipher> A01 = new AN();
                    public final SecretKey A00;

                    public static AlgorithmParameterSpec A00(byte[] bArr, int i) throws GeneralSecurityException {
                        try {
                            Class.forName("javax.crypto.spec.GCMParameterSpec");
                            return new GCMParameterSpec(128, bArr, 0, i);
                        } catch (ClassNotFoundException unused) {
                            boolean z = false;
                            try {
                                Class.forName("android.app.Application", false, null);
                                z = true;
                            } catch (Exception unused2) {
                            }
                            if (z) {
                                return new IvParameterSpec(bArr, 0, i);
                            }
                            throw AnonymousClass00.A0F("cannot use AES-GCM: javax.crypto.spec.GCMParameterSpec not found");
                        }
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
    public final C5q<?, AnonymousClass35> A02() {
        return new C5q<AnonymousClass33, AnonymousClass35>() { // from class: X.9f
            {
                super(AnonymousClass33.class);
            }

            /* JADX WARN: Type inference failed for: r0v7, types: [X.35, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ AnonymousClass35 A01(AnonymousClass33 anonymousClass33) throws GeneralSecurityException {
                C4F A00 = AnonymousClass02.A00(AnonymousClass35.DEFAULT_INSTANCE);
                byte[] A002 = Is.A00(anonymousClass33.keySize_);
                ((AnonymousClass35) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                ((AnonymousClass35) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(AnonymousClass33 anonymousClass33) throws GeneralSecurityException {
                Iq.A01(anonymousClass33.keySize_);
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.33, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ AnonymousClass33 A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), AnonymousClass33.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(AnonymousClass35 anonymousClass35) throws GeneralSecurityException {
        AnonymousClass35 anonymousClass352 = anonymousClass35;
        Iq.A02(anonymousClass352.version_);
        Iq.A01(anonymousClass352.keyValue_.A05());
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.35, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ AnonymousClass35 A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), AnonymousClass35.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
