package kotlin;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.0KH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KH extends C09V implements Iterable<C09V> {
    public final List<C09V> A00 = AnonymousClass000.A0j();

    @Override // kotlin.C09V
    public final String A03() {
        List<C09V> list = this.A00;
        if (list.size() == 1) {
            return list.get(0).A03();
        }
        throw AnonymousClass000.A0I();
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C0KH) && ((C0KH) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.lang.Iterable
    public final Iterator<C09V> iterator() {
        return this.A00.iterator();
    }
}
