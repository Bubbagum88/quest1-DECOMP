package kotlin;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.1pJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pJ extends C1pK<C1pJ> {
    public final List<C0qB> A00;

    @Override // kotlin.C0qB
    public final Integer A04() {
        return AnonymousClass004.A00;
    }

    @Override // kotlin.C0qB
    public final Iterator<C0qB> A06() {
        return this.A00.iterator();
    }

    public final void A07(C0qB c0qB) {
        if (c0qB == null) {
            c0qB = C1pA.A00;
        }
        this.A00.add(c0qB);
    }

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.A00.equals(((C1pJ) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C0qB
    public final String toString() {
        List<C0qB> list = this.A00;
        StringBuilder A06 = AnonymousClass002.A06((list.size() << 4) + 16);
        A06.append('[');
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (i > 0) {
                A06.append(',');
            }
            A06.append(list.get(i).toString());
        }
        return C1Gc.A0y(A06);
    }

    public C1pJ(C1pC c1pC) {
        super(c1pC);
        this.A00 = AnonymousClass001.A0m();
    }
}
