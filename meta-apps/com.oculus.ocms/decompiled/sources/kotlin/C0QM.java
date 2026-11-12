package kotlin;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.0QM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QM extends C0hX implements Iterable<C0hX> {
    public final List<C0hX> A00 = AnonymousClass000.A0c();

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C0QM) && ((C0QM) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.lang.Iterable
    public final Iterator<C0hX> iterator() {
        return this.A00.iterator();
    }
}
