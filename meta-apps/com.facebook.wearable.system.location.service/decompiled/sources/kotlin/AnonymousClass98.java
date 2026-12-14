package kotlin;

import java.security.GeneralSecurityException;

/* renamed from: X.98, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass98 extends C7M<C00183f> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.AesCmacKey";
    }

    public AnonymousClass98() {
        super(C00183f.class, new C6V<InterfaceC00818k, C00183f>() { // from class: X.9A
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00818k A00(C00183f c00183f) throws GeneralSecurityException {
                C00183f c00183f2 = c00183f;
                C00597i c00597i = new C00597i(c00183f2.keyValue_.A07());
                C00143b c00143b = c00183f2.params_;
                if (c00143b == null) {
                    c00143b = C00143b.DEFAULT_INSTANCE;
                }
                return new C00577g(c00597i, c00143b.tagSize_);
            }
        });
    }

    public static void A00(C00143b c00143b) throws GeneralSecurityException {
        String str;
        int i = c00143b.tagSize_;
        if (i < 10) {
            str = "tag size too short";
        } else if (i <= 16) {
            return;
        } else {
            str = "tag size too long";
        }
        throw AnonymousClass00.A0F(str);
    }

    @Override // kotlin.C7M
    public final C5q<?, C00183f> A02() {
        return new C5q<C00163d, C00183f>() { // from class: X.99
            {
                super(C00163d.class);
            }

            /* JADX WARN: Type inference failed for: r0v9, types: [X.3f, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C00183f A01(C00163d c00163d) throws GeneralSecurityException {
                C00163d c00163d2 = c00163d;
                C4F A00 = AnonymousClass02.A00(C00183f.DEFAULT_INSTANCE);
                ((C00183f) C4F.A00(A00)).version_ = 0;
                byte[] A002 = Is.A00(c00163d2.keySize_);
                ((C00183f) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                C00143b c00143b = c00163d2.params_;
                if (c00143b == null) {
                    c00143b = C00143b.DEFAULT_INSTANCE;
                }
                ((C00183f) C4F.A00(A00)).params_ = c00143b;
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C00163d c00163d) throws GeneralSecurityException {
                C00163d c00163d2 = c00163d;
                C00143b c00143b = c00163d2.params_;
                if (c00143b == null) {
                    c00143b = C00143b.DEFAULT_INSTANCE;
                }
                AnonymousClass98.A00(c00143b);
                if (c00163d2.keySize_ != 32) {
                    throw AnonymousClass00.A0F("AesCmacKey size wrong, must be 32 bytes");
                }
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.3d, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C00163d A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C00163d.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C00183f c00183f) throws GeneralSecurityException {
        C00183f c00183f2 = c00183f;
        Iq.A02(c00183f2.version_);
        if (c00183f2.keyValue_.A05() != 32) {
            throw AnonymousClass00.A0F("AesCmacKey size wrong, must be 32 bytes");
        }
        C00143b c00143b = c00183f2.params_;
        if (c00143b == null) {
            c00143b = C00143b.DEFAULT_INSTANCE;
        }
        A00(c00143b);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.3f, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C00183f A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C00183f.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
