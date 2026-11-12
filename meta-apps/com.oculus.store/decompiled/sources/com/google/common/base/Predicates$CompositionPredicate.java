package com.google.common.base;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.io.Serializable;

/* loaded from: classes.dex */
public class Predicates$CompositionPredicate<A, B> implements Predicate<A>, Serializable {
    public static final long serialVersionUID = 0;
    public final Function<A, ? extends B> f;
    public final Predicate<B> p;

    public Predicates$CompositionPredicate(Predicate<B> p, Function<A, ? extends B> f) {
        this.p = p;
        this.f = f;
    }

    @Override // com.google.common.base.Predicate
    public boolean apply(A a) {
        return this.p.apply(this.f.apply(a));
    }

    @Override // com.google.common.base.Predicate
    public boolean equals(Object obj) {
        if (!(obj instanceof Predicates$CompositionPredicate)) {
            return false;
        }
        Predicates$CompositionPredicate predicates$CompositionPredicate = (Predicates$CompositionPredicate) obj;
        return this.f.equals(predicates$CompositionPredicate.f) && this.p.equals(predicates$CompositionPredicate.p);
    }

    public int hashCode() {
        return this.f.hashCode() ^ this.p.hashCode();
    }

    public String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.p);
        sbA0l.append("(");
        return AnonymousClass003.A0Y(this.f, sbA0l);
    }
}
