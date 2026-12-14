package kotlin;

import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;
import java.security.GeneralSecurityException;

/* renamed from: X.9O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9O extends C7M<C1F> {
    @Override // kotlin.C7M
    public final String A05() {
        return "type.googleapis.com/google.crypto.tink.KmsEnvelopeAeadKey";
    }

    public C9O() {
        super(C1F.class, new C6V<InterfaceC00475b, C1F>() { // from class: X.9Q
            @Override // kotlin.C6V
            public final /* bridge */ /* synthetic */ InterfaceC00475b A00(C1F c1f) throws GeneralSecurityException {
                C1F c1f2 = c1f;
                C0y c0y = c1f2.params_;
                if (c0y == null) {
                    c0y = C0y.DEFAULT_INSTANCE;
                }
                String str = c0y.kekUri_;
                final InterfaceC00475b A00 = C8Y.A00(str).A00(str);
                C0y c0y2 = c1f2.params_;
                if (c0y2 == null) {
                    c0y2 = C0y.DEFAULT_INSTANCE;
                }
                final C00091e c00091e = c0y2.dekTemplate_;
                if (c00091e == null) {
                    c00091e = C00091e.DEFAULT_INSTANCE;
                }
                return new InterfaceC00475b(A00, c00091e) { // from class: X.9R
                    public static final byte[] A02 = new byte[0];
                    public final InterfaceC00475b A00;
                    public final C00091e A01;

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0f(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        try {
                            ByteBuffer wrap = ByteBuffer.wrap(bArr);
                            int i = wrap.getInt();
                            if (i <= 0 || i > bArr.length - 4) {
                                throw AnonymousClass00.A0F("invalid ciphertext");
                            }
                            byte[] bArr3 = new byte[i];
                            wrap.get(bArr3, 0, i);
                            byte[] bArr4 = new byte[wrap.remaining()];
                            wrap.get(bArr4, 0, wrap.remaining());
                            byte[] A0f = this.A00.A0f(bArr3, A02);
                            return ((InterfaceC00475b) AF.A01(AbstractC0141Ll.A02(A0f, 0, A0f.length), InterfaceC00475b.class, this.A01.typeUrl_)).A0f(bArr4, bArr2);
                        } catch (IndexOutOfBoundsException | NegativeArraySizeException | BufferUnderflowException e) {
                            throw new GeneralSecurityException("invalid ciphertext", e);
                        }
                    }

                    @Override // kotlin.InterfaceC00475b
                    public final byte[] A0m(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                        C8I c8i;
                        C00091e c00091e2 = this.A01;
                        synchronized (AF.class) {
                            C7M c7m = AF.A00(c00091e2.typeUrl_).A00;
                            C9y c9y = new C9y(c7m, c7m.A01);
                            if (!AF.A01.get(c00091e2.typeUrl_).booleanValue()) {
                                throw AnonymousClass00.A0F(AnonymousClass00.A08(c00091e2.typeUrl_, AnonymousClass00.A0B("newKey-operation not permitted for key type ")));
                            }
                            AbstractC0141Ll abstractC0141Ll = c00091e2.value_;
                            try {
                                C5q A022 = c9y.A00.A02();
                                C8I A002 = A022.A00(abstractC0141Ll);
                                A022.A02(A002);
                                c8i = (C8I) A022.A01(A002);
                            } catch (LB e) {
                                throw new GeneralSecurityException(AnonymousClass00.A08(c9y.A00.A02().A00.getName(), AnonymousClass00.A0B("Failures parsing proto of type ")), e);
                            }
                        }
                        byte[] A1g = c8i.A1g();
                        byte[] A0m = this.A00.A0m(A1g, A02);
                        byte[] A0m2 = ((InterfaceC00475b) AF.A01(AbstractC0141Ll.A02(A1g, 0, A1g.length), InterfaceC00475b.class, c00091e2.typeUrl_)).A0m(bArr, bArr2);
                        int length = A0m.length;
                        ByteBuffer allocate = ByteBuffer.allocate(length + 4 + A0m2.length);
                        allocate.putInt(length);
                        allocate.put(A0m);
                        allocate.put(A0m2);
                        return allocate.array();
                    }

                    {
                        this.A01 = c00091e;
                        this.A00 = A00;
                    }
                };
            }
        });
    }

    @Override // kotlin.C7M
    public final C5q<?, C1F> A02() {
        return new C5q<C0y, C1F>() { // from class: X.9P
            {
                super(C0y.class);
            }

            /* JADX WARN: Type inference failed for: r0v5, types: [X.1F, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C1F A01(C0y c0y) throws GeneralSecurityException {
                C4F A00 = AnonymousClass02.A00(C1F.DEFAULT_INSTANCE);
                ((C1F) C4F.A00(A00)).params_ = c0y;
                ((C1F) C4F.A00(A00)).version_ = 0;
                return A00.A03();
            }

            /* JADX WARN: Type inference failed for: r0v1, types: [X.0y, X.4E] */
            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ C0y A00(AbstractC0141Ll abstractC0141Ll) throws LB {
                return C4E.A03(abstractC0141Ll, LX.A00(), C0y.DEFAULT_INSTANCE);
            }

            @Override // kotlin.C5q
            public final /* bridge */ /* synthetic */ void A02(C0y c0y) throws GeneralSecurityException {
            }
        };
    }

    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ void A06(C1F c1f) throws GeneralSecurityException {
        Iq.A02(c1f.version_);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1F, X.4E] */
    @Override // kotlin.C7M
    public final /* bridge */ /* synthetic */ C1F A04(AbstractC0141Ll abstractC0141Ll) throws LB {
        return C4E.A03(abstractC0141Ll, LX.A00(), C1F.DEFAULT_INSTANCE);
    }

    @Override // kotlin.C7M
    public final EnumC00928x A03() {
        return EnumC00928x.REMOTE;
    }
}
