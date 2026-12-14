package kotlin;

import java.io.IOException;

/* loaded from: classes.dex */
public interface Jg<T> {
    boolean A0o(T t, T t2);

    int A18(T t);

    int A1C(T t);

    boolean A1I(T t);

    void A1N(T t);

    void A1O(T t, T t2);

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/google/crypto/tink/shaded/protobuf/Reader;LX/LX;)V */
    void A1P(C8d c8d, LX lx, Object obj) throws IOException;

    /* JADX WARN: Incorrect types in method signature: (TT;[BIILX/M6;)V */
    void A1Q(M6 m6, Object obj, byte[] bArr, int i, int i2) throws IOException;

    T A1U();

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/google/crypto/tink/shaded/protobuf/Writer;)V */
    void A1m(C00748b c00748b, Object obj) throws IOException;
}
