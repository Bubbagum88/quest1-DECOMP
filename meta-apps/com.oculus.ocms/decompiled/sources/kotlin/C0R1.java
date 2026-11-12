package kotlin;

import java.util.Iterator;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0R1, reason: invalid class name */
/* loaded from: classes.dex */
public class C0R1<E> extends AbstractC04220iz<E> {
    public final /* synthetic */ Set A00;
    public final /* synthetic */ Set A01;

    public C0R1(Set set, Set set2) {
        this.A00 = set;
        this.A01 = set2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.contains(obj) && !this.A01.contains(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.A01.containsAll(this.A00);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final /* bridge */ /* synthetic */ Iterator iterator() {
        return new C0SZ<E>() { // from class: X.0B4
            public final Iterator<E> A00;

            {
                this.A00 = this.A01.A00.iterator();
            }

            @Override // kotlin.C0SZ
            public final E A00() {
                E next;
                do {
                    Iterator<E> it = this.A00;
                    if (!it.hasNext()) {
                        super.A00 = AnonymousClass003.A02;
                        return null;
                    }
                    next = it.next();
                } while (this.A01.A01.contains(next));
                return next;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        Iterator<E> it = this.A00.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (!this.A01.contains(it.next())) {
                i++;
            }
        }
        return i;
    }
}
