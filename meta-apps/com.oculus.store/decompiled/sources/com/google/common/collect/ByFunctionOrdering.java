package com.google.common.collect;

import X.AbstractC09850by;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import com.google.common.base.Function;
import java.io.Serializable;

/* loaded from: classes.dex */
public final class ByFunctionOrdering<F, T> extends AbstractC09850by<F> implements Serializable {
    public static final long serialVersionUID = 0;
    public final Function<F, ? extends T> function;
    public final AbstractC09850by<T> ordering;

    public ByFunctionOrdering(Function<F, ? extends T> function, AbstractC09850by<T> ordering) {
        this.function = function;
        this.ordering = ordering;
    }

    @Override // java.util.Comparator
    public final boolean equals(Object object) {
        if (object != this) {
            if (object instanceof ByFunctionOrdering) {
                ByFunctionOrdering byFunctionOrdering = (ByFunctionOrdering) object;
                if (!this.function.equals(byFunctionOrdering.function) || !this.ordering.equals(byFunctionOrdering.ordering)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(this.function, this.ordering);
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.ordering);
        sbA0l.append(".onResultOf(");
        return AnonymousClass003.A0Y(this.function, sbA0l);
    }
}
