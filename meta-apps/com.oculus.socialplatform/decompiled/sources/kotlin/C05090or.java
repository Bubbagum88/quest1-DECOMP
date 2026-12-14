package kotlin;

import com.google.common.collect.LinkedListMultimap;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.0or, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05090or<K> extends C0K2<K> {
    public final /* synthetic */ LinkedListMultimap A00;

    public C05090or(LinkedListMultimap linkedListMultimap) {
        this.A00 = linkedListMultimap;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.A04.containsKey(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<K> iterator() {
        final LinkedListMultimap linkedListMultimap = this.A00;
        return new Iterator<K>() { // from class: X.0D0

            @NullableDecl
            public C05080oq<K, V> A00;
            public C05080oq<K, V> A01;
            public int A02;
            public final Set<K> A03;

            {
                Set set = ((C0pS) LinkedListMultimap.this).A02;
                if (set == null) {
                    set = new C05090or(LinkedListMultimap.this);
                    ((C0pS) LinkedListMultimap.this).A02 = set;
                }
                this.A03 = C01660Hb.A01(set.size());
                this.A01 = LinkedListMultimap.this.A02;
                this.A02 = LinkedListMultimap.this.A00;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                if (LinkedListMultimap.this.A00 == this.A02) {
                    return AnonymousClass001.A1W(this.A01);
                }
                throw new ConcurrentModificationException();
            }

            @Override // java.util.Iterator
            public final K next() {
                C05080oq<K, V> c05080oq;
                if (LinkedListMultimap.this.A00 != this.A02) {
                    throw new ConcurrentModificationException();
                }
                C05080oq<K, V> c05080oq2 = this.A01;
                if (c05080oq2 == 0) {
                    throw AnonymousClass002.A08();
                }
                this.A00 = c05080oq2;
                Set<K> set = this.A03;
                set.add(c05080oq2.A05);
                do {
                    c05080oq = this.A01.A03;
                    this.A01 = c05080oq;
                    if (c05080oq == 0) {
                        break;
                    }
                } while (!set.add(c05080oq.A05));
                return this.A00.A05;
            }

            @Override // java.util.Iterator
            public final void remove() {
                LinkedListMultimap linkedListMultimap2 = LinkedListMultimap.this;
                if (linkedListMultimap2.A00 != this.A02) {
                    throw new ConcurrentModificationException();
                }
                C1FD.A02(AnonymousClass001.A1W(this.A00));
                C01310Ct c01310Ct = new C01310Ct(linkedListMultimap2, this.A00.A05);
                while (c01310Ct.hasNext()) {
                    c01310Ct.next();
                    c01310Ct.remove();
                }
                this.A00 = null;
                this.A02 = linkedListMultimap2.A00;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        return !this.A00.A03(obj).isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.A04.size();
    }
}
