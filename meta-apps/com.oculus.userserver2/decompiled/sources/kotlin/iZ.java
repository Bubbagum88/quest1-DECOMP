package kotlin;

import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class iZ extends i7 implements Iterable<i7> {
    public final List<i7> A00 = AnonymousClass00.A0P();

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof iZ) && ((iZ) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.lang.Iterable
    public final Iterator<i7> iterator() {
        return this.A00.iterator();
    }
}
