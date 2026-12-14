package X;

import java.io.IOException;

/* renamed from: X.1EL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EL extends IOException {
    public static final long serialVersionUID = -6947486886997889499L;

    public C1EL(Throwable th) {
        super("CodedOutputStream was writing to a flat byte array and ran out of space.", th);
    }

    public C1EL(String str, Throwable th) {
        super(C000200j.A0E("CodedOutputStream was writing to a flat byte array and ran out of space.: ", str), th);
    }

    public C1EL() {
        super("CodedOutputStream was writing to a flat byte array and ran out of space.");
    }
}
