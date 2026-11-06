package X;

import java.io.IOException;
import java.util.Locale;

/* renamed from: X.2UD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UD extends IOException {
    public static final long serialVersionUID = -6947486886997889499L;

    public C2UD(Throwable position, int limit, int length, int cause) {
        super(AbstractC10410d4.A0G("CodedOutputStream was writing to a flat byte array and ran out of space.: ", String.format(Locale.US, "Pos: %d, limit: %d, len: %d", Long.valueOf(limit), Long.valueOf(length), Integer.valueOf(cause))), position);
    }

    public C2UD() {
        super("CodedOutputStream was writing to a flat byte array and ran out of space.");
    }
}
