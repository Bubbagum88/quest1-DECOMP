package kotlin;

import com.google.common.base.Function;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0er, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C04490er<F, T> extends AbstractCollection<T> {
    public final Function<? super F, ? extends T> A00;
    public final Collection<F> A01;

    @Override // java.util.AbstractCollection, java.util.Collection
    public final void clear() {
        this.A01.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final boolean isEmpty() {
        return this.A01.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
    public final Iterator<T> iterator() {
        Iterator<F> it = this.A01.iterator();
        Function<? super F, ? extends T> function = this.A00;
        if (function != null) {
            return new C0MB(function, it);
        }
        throw null;
    }

    @Override // java.util.AbstractCollection, java.util.Collection
    public final int size() {
        return this.A01.size();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Collection<TF;>;Lcom/google/common/base/Function<-TF;+TT;>;)V */
    public C04490er(Function function, Collection collection) {
        if (collection != null) {
            this.A01 = collection;
            if (function != null) {
                this.A00 = function;
                return;
            }
        }
        throw null;
    }
}
