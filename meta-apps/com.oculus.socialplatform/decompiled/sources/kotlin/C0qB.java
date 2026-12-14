package kotlin;

import java.util.Iterator;

/* renamed from: X.0qB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0qB implements InterfaceC070619t, Iterable<C0qB> {
    public C0qB A01(String str) {
        return null;
    }

    public Number A02() {
        return null;
    }

    public String A03() {
        return null;
    }

    public abstract Integer A04();

    public abstract String A05();

    public abstract boolean equals(Object obj);

    public abstract String toString();

    public Iterator<C0qB> A06() {
        return C1wT.A00();
    }

    @Override // java.lang.Iterable
    public final Iterator<C0qB> iterator() {
        return A06();
    }
}
