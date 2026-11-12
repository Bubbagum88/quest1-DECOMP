package kotlin;

import java.util.Iterator;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0R3, reason: invalid class name */
/* loaded from: classes.dex */
public class C0R3<E> extends AbstractC04220iz<E> {
    public final /* synthetic */ Set A00;
    public final /* synthetic */ Set A01;

    public C0R3(Set set, Set set2) {
        this.A00 = set;
        this.A01 = set2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.contains(obj) || this.A01.contains(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.A00.isEmpty() && this.A01.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return new C0SZ<E>() { // from class: X.0B6
            public final Iterator<? extends E> A00;
            public final Iterator<? extends E> A01;

            {
                this.A00 = this.A02.A00.iterator();
                this.A01 = this.A02.A01.iterator();
            }

            @Override // kotlin.C0SZ
            public final E A00() {
                E next;
                Iterator<? extends E> it = this.A00;
                if (it.hasNext()) {
                    return it.next();
                }
                do {
                    Iterator<? extends E> it2 = this.A01;
                    if (!it2.hasNext()) {
                        super.A00 = AnonymousClass003.A02;
                        return null;
                    }
                    next = it2.next();
                } while (this.A02.A00.contains(next));
                return next;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        Set set = this.A00;
        int size = set.size();
        Iterator<E> it = this.A01.iterator();
        while (it.hasNext()) {
            if (!set.contains(it.next())) {
                size++;
            }
        }
        return size;
    }
}
