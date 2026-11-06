package X;

import java.io.IOException;

/* renamed from: X.2UE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UE extends IOException {
    public static final long serialVersionUID = -6947486886997889499L;

    public C2UE() {
        super("CodedOutputStream was writing to a flat byte array and ran out of space.");
    }
}
