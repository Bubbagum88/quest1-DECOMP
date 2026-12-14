package com.google.common.collect;

import com.google.common.base.Function;
import com.google.common.base.Preconditions;
import com.google.common.base.Predicate;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class Iterables {
    public static <T> Iterable<T> filter(final Iterable<T> iterable, final Predicate<? super T> predicate) {
        Preconditions.checkNotNull(iterable);
        Preconditions.checkNotNull(predicate);
        return new FluentIterable<T>() { // from class: com.google.common.collect.Iterables.4
            @Override // java.lang.Iterable
            public final Iterator<T> iterator() {
                Iterator<T> it = iterable.iterator();
                Predicate predicate2 = predicate;
                Preconditions.checkNotNull(it);
                Preconditions.checkNotNull(predicate2);
                return new AbstractIterator<T>() { // from class: com.google.common.collect.Iterators.5
                    final /* synthetic */ Predicate val$retainIfTrue;
                    final /* synthetic */ Iterator val$unfiltered;

                    AnonymousClass5(Iterator it2, Predicate predicate22) {
                        r1 = it2;
                        r2 = predicate22;
                    }

                    @Override // com.google.common.collect.AbstractIterator
                    protected final T computeNext() {
                        while (r1.hasNext()) {
                            T t = (T) r1.next();
                            if (r2.apply(t)) {
                                return t;
                            }
                        }
                        return endOfData();
                    }
                };
            }
        };
    }

    public static <F, T> Iterable<T> transform(final Iterable<F> iterable, final Function<? super F, ? extends T> function) {
        Preconditions.checkNotNull(iterable);
        Preconditions.checkNotNull(function);
        return new FluentIterable<T>() { // from class: com.google.common.collect.Iterables.5
            @Override // java.lang.Iterable
            public final Iterator<T> iterator() {
                return Iterators.transform(iterable.iterator(), function);
            }
        };
    }
}
