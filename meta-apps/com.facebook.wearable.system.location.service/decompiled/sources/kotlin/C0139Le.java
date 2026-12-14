package kotlin;

import java.io.IOException;

/* renamed from: X.Le, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0139Le extends IOException {
    public static final long serialVersionUID = -6947486886997889499L;

    public C0139Le(String str, Throwable th) {
        super(AnonymousClass00.A08(str, AnonymousClass00.A0B("CodedOutputStream was writing to a flat byte array and ran out of space.: ")), th);
    }

    public C0139Le(Throwable th) {
        super("CodedOutputStream was writing to a flat byte array and ran out of space.", th);
    }

    public C0139Le() {
        super("CodedOutputStream was writing to a flat byte array and ran out of space.");
    }
}
