package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.036, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass036 extends C05M {
    public final List A00;

    @Override // X.C0LB
    public final Iterator A01() {
        return this.A00.iterator();
    }

    @Override // X.C0LB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((AnonymousClass036) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C0LB
    public final String toString() {
        List list = this.A00;
        StringBuilder A0N = AnonymousClass001.A0N((list.size() << 4) + 16);
        A0N.append('[');
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A0N.append(',');
            }
            AnonymousClass000.A14(list.get(i), A0N);
        }
        return AnonymousClass000.A0R(A0N);
    }

    public AnonymousClass036(C0JR c0jr) {
        super(c0jr);
        this.A00 = AnonymousClass000.A0i();
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        c0mm.A0J();
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((AbstractC005708f) ((C0LB) it.next())).A7K(c0mm, abstractC02170Ka);
        }
        c0mm.A0G();
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7L(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy) {
        abstractC04080Zy.A02(c0mm, this);
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((AbstractC005708f) ((C0LB) it.next())).A7K(c0mm, abstractC02170Ka);
        }
        abstractC04080Zy.A05(c0mm, this);
    }
}
