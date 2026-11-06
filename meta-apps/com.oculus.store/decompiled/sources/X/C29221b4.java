package X;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1b4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29221b4 extends AbstractC29001ai implements Iterable<AbstractC29001ai> {
    public final ArrayList<AbstractC29001ai> A00 = AnonymousClass000.A0t();

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C29221b4) && ((C29221b4) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.lang.Iterable
    public final Iterator<AbstractC29001ai> iterator() {
        return this.A00.iterator();
    }
}
