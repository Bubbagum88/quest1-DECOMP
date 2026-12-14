package kotlin;

import java.security.GeneralSecurityException;
import javax.crypto.spec.SecretKeySpec;

/* renamed from: X.95, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass95 extends C7M<C1m> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.HmacKey";
    }

    public AnonymousClass95() {
        super(C1m.class, new C6V<InterfaceC00818k, C1m>() { // from class: X.97
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00818k A00(C1m c1m) throws GeneralSecurityException {
                String str;
                C1m c1m2 = c1m;
                C1i c1i = c1m2.params_;
                if (c1i == null) {
                    c1i = C1i.DEFAULT_INSTANCE;
                }
                AnonymousClass90 forNumber = AnonymousClass90.forNumber(c1i.hash_);
                if (forNumber == null) {
                    forNumber = AnonymousClass90.UNRECOGNIZED;
                }
                SecretKeySpec secretKeySpec = new SecretKeySpec(c1m2.keyValue_.A07(), "HMAC");
                C1i c1i2 = c1m2.params_;
                if (c1i2 == null) {
                    c1i2 = C1i.DEFAULT_INSTANCE;
                }
                int i = c1i2.tagSize_;
                switch (forNumber.ordinal()) {
                    case 1:
                        str = "HMACSHA1";
                        break;
                    case 2:
                    default:
                        throw AnonymousClass00.A0F("unknown hash");
                    case 3:
                        str = "HMACSHA256";
                        break;
                    case 4:
                        str = "HMACSHA512";
                        break;
                }
                return new C00577g(new C00587h(str, secretKeySpec), i);
            }
        });
    }

    public static void A00(C1i c1i) throws GeneralSecurityException {
        String str;
        int i;
        int i2 = c1i.tagSize_;
        if (i2 >= 10) {
            AnonymousClass90 forNumber = AnonymousClass90.forNumber(c1i.hash_);
            if (forNumber == null) {
                forNumber = AnonymousClass90.UNRECOGNIZED;
            }
            switch (forNumber.ordinal()) {
                case 1:
                    i = 20;
                    break;
                case 2:
                default:
                    str = "unknown hash type";
                    break;
                case 3:
                    i = 32;
                    break;
                case 4:
                    i = 64;
                    break;
            }
            if (i2 > i) {
                throw AnonymousClass00.A0F("tag size too big");
            }
            return;
        }
        str = "tag size too small";
        throw AnonymousClass00.A0F(str);
    }

    @Override // kotlin.C7M
    public final C5q<?, C1m> A02() {
        return new C5q<C1k, C1m>() { // from class: X.96
            {
                super(C1k.class);
            }

            /* JADX WARN: Type inference failed for: r0v9, types: [X.1m, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C1m A01(C1k c1k) throws GeneralSecurityException {
                C1k c1k2 = c1k;
                C4F A00 = AnonymousClass02.A00(C1m.DEFAULT_INSTANCE);
                ((C1m) C4F.A00(A00)).version_ = 0;
                C1i c1i = c1k2.params_;
                if (c1i == null) {
                    c1i = C1i.DEFAULT_INSTANCE;
                }
                ((C1m) C4F.A00(A00)).params_ = c1i;
                byte[] A002 = Is.A00(c1k2.keySize_);
                ((C1m) C4F.A00(A00)).keyValue_ = AbstractC0141Ll.A02(A002, 0, A002.length);
                return A00.A03();
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C1k c1k) throws GeneralSecurityException {
                C1k c1k2 = c1k;
                if (c1k2.keySize_ < 16) {
                    throw AnonymousClass00.A0F("key too short");
                }
                C1i c1i = c1k2.params_;
                if (c1i == null) {
                    c1i = C1i.DEFAULT_INSTANCE;
                }
                AnonymousClass95.A00(c1i);
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.1k, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C1k A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C1k.DEFAULT_INSTANCE);
            }
        };
    }

    @Override // kotlin.C7M
    /* renamed from: A07, reason: merged with bridge method [inline-methods] */
    public final void A06(C1m c1m) throws GeneralSecurityException {
        Iq.A02(c1m.version_);
        if (c1m.keyValue_.A05() < 16) {
            throw AnonymousClass00.A0F("key too short");
        }
        C1i c1i = c1m.params_;
        if (c1i == null) {
            c1i = C1i.DEFAULT_INSTANCE;
        }
        A00(c1i);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1m, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C1m A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C1m.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.SYMMETRIC;
    }
}
