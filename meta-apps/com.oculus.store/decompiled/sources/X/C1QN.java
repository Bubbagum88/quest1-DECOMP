package X;

import java.util.Map;

/* renamed from: X.1QN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1QN {
    public final Map<String, AbstractC26911Qj> A00;

    /* JADX WARN: Multi-variable type inference failed */
    public C1QN(Map<String, ? extends AbstractC26911Qj> map) {
        C12060fs.A0P(map, 0);
        this.A00 = map;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!getClass().equals(AnonymousClass002.A0e(obj))) {
            return false;
        }
        C12060fs.A0Y(obj, "null cannot be cast to non-null type androidx.appfunctions.metadata.AppFunctionComponentsMetadata");
        return this.A00.equals(((C1QN) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("AppFunctionComponentsMetadata(dataTypes="));
    }

    public C1QN() {
        this(C13880jg.A00);
    }
}
