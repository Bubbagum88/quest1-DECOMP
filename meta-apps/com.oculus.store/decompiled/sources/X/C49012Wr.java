package X;

import java.util.Arrays;

/* renamed from: X.2Wr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49012Wr {
    public final C37961qj A00;
    public final Class<? extends C2Y9> A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<+LX/2Y9;>;LX/1qj;)V */
    public C49012Wr(C37961qj keySerializationClass, Class serializationIdentifier) {
        this.A01 = serializationIdentifier;
        this.A00 = keySerializationClass;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49012Wr)) {
            return false;
        }
        C49012Wr c49012Wr = (C49012Wr) o;
        return c49012Wr.A01.equals(this.A01) && c49012Wr.A00.equals(this.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A00});
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A01.getSimpleName());
        sbA0l.append(", object identifier: ");
        return AnonymousClass001.A0f(this.A00, sbA0l);
    }
}
