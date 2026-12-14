package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public abstract class AbstractSet<E> extends AbstractCollection<E> implements Set<E>, KMappedMarker {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final int unorderedHashCode$kotlin_stdlib(Collection collection) {
            Intrinsics.A03(collection, 0);
            Iterator<E> it = collection.iterator();
            int i = 0;
            while (it.hasNext()) {
                i += AnonymousClass001.A08(it.next());
            }
            return i;
        }

        public final boolean setEquals$kotlin_stdlib(Set set, Set set2) {
            return set.size() == set2.size() ? set.containsAll(set2) : AnonymousClass000.A1Y(set, set2);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    @Override // java.util.Collection, java.util.Set
    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof Set) {
            return Companion.setEquals$kotlin_stdlib(this, (Set) obj);
        }
        return false;
    }

    @Override // java.util.Collection, java.util.Set
    public int hashCode() {
        return Companion.unorderedHashCode$kotlin_stdlib(this);
    }

    @Override // kotlin.collections.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.List
    public Iterator iterator() {
        throw AnonymousClass000.A0p();
    }
}
