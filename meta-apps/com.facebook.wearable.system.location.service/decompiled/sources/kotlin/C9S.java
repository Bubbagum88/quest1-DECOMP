package kotlin;

import java.security.GeneralSecurityException;

/* renamed from: X.9S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9S extends C7M<C1S> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.KmsAeadKey";
    }

    public C9S() {
        super(C1S.class, new C6V<InterfaceC00475b, C1S>() { // from class: X.9U
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(C1S c1s) throws GeneralSecurityException {
                C1Q c1q = c1s.params_;
                if (c1q == null) {
                    c1q = C1Q.DEFAULT_INSTANCE;
                }
                String str = c1q.keyUri_;
                return C8Y.A00(str).A00(str);
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C1S> A02() {
        return new C5q<C1Q, C1S>() { // from class: X.9T
            {
                super(C1Q.class);
            }

            /* JADX WARN: Type inference failed for: r0v5, types: [X.1S, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C1S A01(C1Q c1q) throws GeneralSecurityException {
                C4F A00 = AnonymousClass02.A00(C1S.DEFAULT_INSTANCE);
                ((C1S) C4F.A00(A00)).params_ = c1q;
                ((C1S) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.1Q, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C1Q A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C1Q.DEFAULT_INSTANCE);
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C1Q c1q) throws GeneralSecurityException {
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C1S c1s) throws GeneralSecurityException {
        Iq.A02(c1s.version_);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1S, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C1S A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C1S.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.REMOTE;
    }
}
