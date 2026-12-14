package kotlin;

import com.google.crypto.tink.shaded.protobuf.UnknownFieldSchema;
import java.io.IOException;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.Jl, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0133Jl {
    public static final C0133Jl A02 = new C0133Jl();
    public final ConcurrentMap<Class<?>, Jg<?>> A00 = new ConcurrentHashMap();
    public final C8K A01 = new C8K();

    public final <T> Jg<T> A00(Class<T> cls) {
        C8F c8f;
        Kv kv;
        UnknownFieldSchema<?, ?> unknownFieldSchema;
        LT<?> lt;
        C8J c8j;
        final UnknownFieldSchema<?, ?> unknownFieldSchema2;
        final LT<?> lt2;
        Class<?> cls2;
        if (cls == null) {
            throw new NullPointerException("messageType");
        }
        ConcurrentMap<Class<?>, Jg<?>> concurrentMap = this.A00;
        Jg<T> jg = (Jg) concurrentMap.get(cls);
        if (jg == null) {
            C8K c8k = this.A01;
            if (!C4E.class.isAssignableFrom(cls) && (cls2 = Jf.A03) != null && !cls2.isAssignableFrom(cls)) {
                throw AnonymousClass00.A04("Message classes must extend GeneratedMessage or GeneratedMessageLite");
            }
            C8E A1R = c8k.A00.A1R(cls);
            int i = A1R.A00;
            if ((i & 2) == 2) {
                if (C4E.class.isAssignableFrom(cls)) {
                    unknownFieldSchema2 = Jf.A02;
                    lt2 = LR.A01;
                } else {
                    unknownFieldSchema2 = Jf.A00;
                    lt2 = LR.A00;
                    if (lt2 == null) {
                        throw new IllegalStateException("Protobuf runtime is not correctly loaded.");
                    }
                }
                final C8I c8i = A1R.A01;
                jg = new Jg<T>(lt2, c8i, unknownFieldSchema2) { // from class: X.8G
                    public final LT<?> A00;
                    public final C8I A01;
                    public final UnknownFieldSchema<?, ?> A02;

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // kotlin.Jg
                    public final boolean A0o(T t, T t2) {
                        return ((C4E) t).unknownFields.equals(((C4E) t2).unknownFields);
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // kotlin.Jg
                    public final int A18(T t) {
                        JT jt = ((C4E) t).unknownFields;
                        int i2 = jt.A01;
                        if (i2 == -1) {
                            i2 = 0;
                            for (int i3 = 0; i3 < jt.A00; i3++) {
                                i2 += 2 + AbstractC00758c.A03(jt.A03[i3] >>> 3) + 1 + Lo.A05(3) + Lo.A07((AbstractC0141Ll) jt.A04[i3]);
                            }
                            jt.A01 = i2;
                        }
                        return i2;
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // kotlin.Jg
                    public final int A1C(T t) {
                        return ((C4E) t).unknownFields.hashCode();
                    }

                    @Override // kotlin.Jg
                    public final boolean A1I(T t) {
                        throw new NullPointerException("extensions");
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // kotlin.Jg
                    public final void A1N(T t) {
                        ((C4E) t).unknownFields.A02 = false;
                        throw new NullPointerException("extensions");
                    }

                    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/google/crypto/tink/shaded/protobuf/Reader;LX/LX;)V */
                    @Override // kotlin.Jg
                    public final void A1P(C8d c8d, LX lx, Object obj) throws IOException {
                        C4E c4e = (C4E) obj;
                        if (c4e.unknownFields == JT.A05) {
                            c4e.unknownFields = new JT();
                        }
                        throw new NullPointerException("ensureExtensionsAreMutable");
                    }

                    /* JADX WARN: Incorrect types in method signature: (TT;[BIILX/M6;)V */
                    @Override // kotlin.Jg
                    public final void A1Q(M6 m6, Object obj, byte[] bArr, int i2, int i3) throws IOException {
                        C4E c4e = (C4E) obj;
                        if (c4e.unknownFields == JT.A05) {
                            c4e.unknownFields = new JT();
                        }
                        throw new NullPointerException("ensureExtensionsAreMutable");
                    }

                    @Override // kotlin.Jg
                    public final T A1U() {
                        C4F A00 = AnonymousClass02.A00((C4E) this.A01);
                        C4F.A01(A00);
                        return (T) A00.A00;
                    }

                    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/google/crypto/tink/shaded/protobuf/Writer;)V */
                    @Override // kotlin.Jg
                    public final void A1m(C00748b c00748b, Object obj) throws IOException {
                        throw new NullPointerException("extensions");
                    }

                    /* JADX WARN: Incorrect types in method signature: (Lcom/google/crypto/tink/shaded/protobuf/UnknownFieldSchema<**>;LX/LT<*>;LX/8I;)V */
                    {
                        this.A02 = unknownFieldSchema2;
                        this.A00 = lt2;
                        this.A01 = c8i;
                    }

                    @Override // kotlin.Jg
                    public final void A1O(T t, T t2) {
                        Jf.A0W(t, t2);
                    }
                };
            } else {
                boolean isAssignableFrom = C4E.class.isAssignableFrom(cls);
                boolean z = ((i & 1) == 1 ? AnonymousClass02.A00 : AnonymousClass02.A01) == AnonymousClass02.A00;
                if (isAssignableFrom) {
                    c8f = K1.A01;
                    kv = Kv.A01;
                    unknownFieldSchema = Jf.A02;
                    if (z) {
                        lt = LR.A01;
                        c8j = Kp.A01;
                    } else {
                        lt = null;
                        c8j = Kp.A01;
                    }
                } else {
                    c8f = K1.A00;
                    kv = Kv.A00;
                    if (z) {
                        unknownFieldSchema = Jf.A00;
                        lt = LR.A00;
                        if (lt == null) {
                            throw new IllegalStateException("Protobuf runtime is not correctly loaded.");
                        }
                        c8j = Kp.A00;
                    } else {
                        unknownFieldSchema = Jf.A01;
                        lt = null;
                        c8j = Kp.A00;
                    }
                }
                jg = C8H.A0L(lt, kv, c8j, c8f, A1R, unknownFieldSchema);
            }
            Jg<T> jg2 = (Jg) concurrentMap.putIfAbsent(cls, jg);
            if (jg2 != null) {
                return jg2;
            }
        }
        return jg;
    }
}
