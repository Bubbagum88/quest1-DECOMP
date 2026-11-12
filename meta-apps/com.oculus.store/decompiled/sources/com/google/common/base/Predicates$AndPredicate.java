package com.google.common.base;

import X.AnonymousClass001;
import java.io.Serializable;
import java.util.List;

/* loaded from: classes.dex */
public class Predicates$AndPredicate<T> implements Predicate<T>, Serializable {
    public static final long serialVersionUID = 0;
    public final List<? extends Predicate<? super T>> components;

    public Predicates$AndPredicate(List<? extends Predicate<? super T>> components) {
        this.components = components;
    }

    @Override // com.google.common.base.Predicate
    public boolean apply(T t) {
        for (int i = 0; i < this.components.size(); i++) {
            if (!this.components.get(i).apply(t)) {
                return false;
            }
        }
        return true;
    }

    @Override // com.google.common.base.Predicate
    public boolean equals(Object obj) {
        if (obj instanceof Predicates$AndPredicate) {
            return this.components.equals(((Predicates$AndPredicate) obj).components);
        }
        return false;
    }

    public int hashCode() {
        return this.components.hashCode() + 306654252;
    }

    public String toString() {
        List<? extends Predicate<? super T>> list = this.components;
        StringBuilder sbA0r = AnonymousClass001.A0r("Predicates.", "and");
        sbA0r.append('(');
        boolean z = true;
        for (Predicate<? super T> predicate : list) {
            if (!z) {
                sbA0r.append(',');
            }
            sbA0r.append(predicate);
            z = false;
        }
        return AnonymousClass001.A0j(sbA0r, ')');
    }
}
