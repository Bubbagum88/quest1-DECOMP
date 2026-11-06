package X;

import java.util.List;

/* renamed from: X.0kG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14200kG extends AbstractC14280kO {
    public final List<String> A00;

    public C14200kG(List<String> list) {
        this.A00 = list;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C14200kG) && C12060fs.areEqual(this.A00, ((C14200kG) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass003.A0Y(this.A00, AnonymousClass000.A0o("StringArrayValue(value="));
    }
}
