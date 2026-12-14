package kotlin;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.0nm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04740nm extends AnonymousClass075 implements Iterable<AnonymousClass075> {
    public final List<AnonymousClass075> A00 = AnonymousClass001.A0m();

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C04740nm) && ((C04740nm) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.lang.Iterable
    public final Iterator<AnonymousClass075> iterator() {
        return this.A00.iterator();
    }
}
