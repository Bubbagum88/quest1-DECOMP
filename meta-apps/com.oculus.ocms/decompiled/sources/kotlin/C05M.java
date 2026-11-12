package kotlin;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.05M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05M extends AnonymousClass085<C05M> {
    public final List<AbstractC02430Th> A00;

    @Override // kotlin.AbstractC02430Th
    public final Iterator<AbstractC02430Th> A01() {
        return this.A00.iterator();
    }

    @Override // kotlin.AbstractC02430Th
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C05M) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.AbstractC02430Th
    public final String toString() {
        List<AbstractC02430Th> list = this.A00;
        StringBuilder sbA0V = AnonymousClass000.A0V((list.size() << 4) + 16);
        sbA0V.append('[');
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                sbA0V.append(',');
            }
            sbA0V.append(list.get(i).toString());
        }
        return AnonymousClass000.A0S(sbA0V, ']');
    }

    public C05M(C0T4 c0t4) {
        super(c0t4);
        this.A00 = AnonymousClass000.A0c();
    }
}
