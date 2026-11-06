package X;

import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0RI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RI<E> implements Iterable<E> {
    public final Object A02 = AnonymousClass000.A0b();
    public final Map<E, Integer> A03 = AnonymousClass000.A0w();
    public Set<E> A01 = Collections.EMPTY_SET;
    public List<E> A00 = Collections.EMPTY_LIST;

    public final int A00(E e) {
        int iIntValue;
        synchronized (this.A02) {
            Map<E, Integer> map = this.A03;
            iIntValue = map.containsKey(e) ? map.get(e).intValue() : 0;
        }
        return iIntValue;
    }

    public final Set<E> A01() {
        Set<E> set;
        synchronized (this.A02) {
            set = this.A01;
        }
        return set;
    }

    @Override // java.lang.Iterable
    public final Iterator<E> iterator() {
        Iterator<E> it;
        synchronized (this.A02) {
            it = this.A00.iterator();
        }
        return it;
    }
}
