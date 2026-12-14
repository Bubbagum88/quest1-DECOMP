package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.121, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass121 extends AbstractC129911i implements Iterable {
    public final List A00 = AnonymousClass000.A0R();

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof AnonymousClass121) && ((AnonymousClass121) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return this.A00.iterator();
    }
}
