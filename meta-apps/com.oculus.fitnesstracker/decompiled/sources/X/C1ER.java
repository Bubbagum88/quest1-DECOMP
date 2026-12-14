package X;

import java.util.List;

/* renamed from: X.1ER, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ER extends RuntimeException {
    public static final long serialVersionUID = -7466929953374883507L;
    public final List missingFields;

    public C1ER() {
        super("Message was missing required fields.  (Lite runtime could not determine which fields were missing).");
        this.missingFields = null;
    }
}
