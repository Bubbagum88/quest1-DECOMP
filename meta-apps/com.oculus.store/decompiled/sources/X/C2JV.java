package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.2JV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2JV {
    public final Map<C2RP<?>, Object> A00 = new LinkedHashMap();

    public final <T> T A00(C2RP<T> c2rp) {
        if (this instanceof C2JU) {
            return (T) this.A00.get(c2rp);
        }
        return null;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C2JV) && this.A00.equals(((C2JV) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("CreationExtras(extras="));
    }
}
