package kotlin;

import java.util.List;

/* renamed from: X.1YE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YE extends RuntimeException {
    public static final long serialVersionUID = -7466929953374883507L;
    public final List<String> missingFields;

    public C1YE() {
        super("Message was missing required fields.  (Lite runtime could not determine which fields were missing).");
        this.missingFields = null;
    }
}
