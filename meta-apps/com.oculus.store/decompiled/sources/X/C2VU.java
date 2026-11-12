package X;

import java.util.List;

/* renamed from: X.2VU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2VU extends RuntimeException {
    public static final long serialVersionUID = -7466929953374883507L;
    public final List<String> missingFields;

    public C2VU() {
        super("Message was missing required fields.  (Lite runtime could not determine which fields were missing).");
        this.missingFields = null;
    }
}
