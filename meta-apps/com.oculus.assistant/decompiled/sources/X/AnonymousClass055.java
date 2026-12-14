package X;

import com.google.common.base.Predicate;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.055, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass055<K, V> extends C0CF<K, V> {
    public final Set A00;

    @Override // X.C03U
    public final Set A01() {
        return new C0CB<K, V>() { // from class: X.056
            {
                super(AnonymousClass055.this);
            }

            @Override // X.C0CB, java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                AnonymousClass055 anonymousClass055 = AnonymousClass055.this;
                if (!anonymousClass055.containsKey(obj)) {
                    return false;
                }
                ((C0CF) anonymousClass055).A01.remove(obj);
                return true;
            }

            @Override // X.C02P, java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean removeAll(Collection collection) {
                AnonymousClass055 anonymousClass055 = AnonymousClass055.this;
                Map map = ((C0CF) anonymousClass055).A01;
                Predicate predicate = ((C0CF) anonymousClass055).A00;
                Iterator A0V = AnonymousClass000.A0V(map);
                boolean z = false;
                while (A0V.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(A0V);
                    if (predicate.apply(A0W) && collection.contains(A0W.getKey())) {
                        A0V.remove();
                        z = true;
                    }
                }
                return z;
            }

            @Override // X.C02P, java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean retainAll(Collection collection) {
                AnonymousClass055 anonymousClass055 = AnonymousClass055.this;
                Map map = ((C0CF) anonymousClass055).A01;
                Predicate predicate = ((C0CF) anonymousClass055).A00;
                Iterator A0V = AnonymousClass000.A0V(map);
                boolean z = false;
                while (A0V.hasNext()) {
                    Map.Entry A0W = AnonymousClass000.A0W(A0V);
                    if (predicate.apply(A0W) && !collection.contains(A0W.getKey())) {
                        A0V.remove();
                        z = true;
                    }
                }
                return z;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final Object[] toArray(Object[] objArr) {
                return C03Z.A00(iterator()).toArray(objArr);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final Object[] toArray() {
                return C03Z.A00(iterator()).toArray();
            }
        };
    }

    @Override // X.C03U
    public final Set A02() {
        return new C02r(this);
    }

    public AnonymousClass055(Predicate predicate, Map map) {
        super(predicate, map);
        this.A00 = C02N.A04(((C0CF) this).A00, map.entrySet());
    }
}
