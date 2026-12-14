package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.AbstractCollection;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PH<T> extends AbstractCollection<T> implements Set<T> {
    public static final Object A06 = new Object();

    @GuardedBy("mItems")
    public int A00;
    public GH A01;
    public final GL A02;
    public final int[] A03;
    public final Object[] A04;
    public final Oe A05;

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<T> iterator() {
        return new PG(this);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A04.length;
    }

    public PH(GL gl, int[] iArr) {
        AnonymousClass95 scopeAwareInjector = gl.getScopeAwareInjector();
        this.A02 = scopeAwareInjector;
        this.A03 = iArr;
        this.A04 = new Object[iArr.length];
        this.A00 = 0;
        this.A01 = new GH(this);
        this.A05 = new Oe(scopeAwareInjector, 0);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean add(T t) {
        throw AnonymousClass00.A0O();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(@Nullable Object obj) {
        Iterator<T> it = iterator();
        while (it.hasNext()) {
            T next = it.next();
            if (obj == null) {
                if (next == null) {
                    return true;
                }
            } else if (obj.equals(next)) {
                return true;
            }
        }
        return false;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        throw AnonymousClass00.A0O();
    }
}
