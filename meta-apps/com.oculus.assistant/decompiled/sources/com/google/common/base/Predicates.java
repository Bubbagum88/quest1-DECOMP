package com.google.common.base;

import X.AnonymousClass000;
import java.io.Serializable;
import java.util.Arrays;
import java.util.Collection;
import java.util.List;

/* loaded from: classes.dex */
public final class Predicates {

    public class AndPredicate implements Predicate, Serializable {
        public static final long serialVersionUID = 0;
        public final List components;

        @Override // com.google.common.base.Predicate
        public boolean apply(Object obj) {
            for (int i = 0; i < this.components.size(); i++) {
                if (!((Predicate) this.components.get(i)).apply(obj)) {
                    return false;
                }
            }
            return true;
        }

        @Override // com.google.common.base.Predicate
        public boolean equals(Object obj) {
            if (obj instanceof AndPredicate) {
                return this.components.equals(((AndPredicate) obj).components);
            }
            return false;
        }

        public int hashCode() {
            return this.components.hashCode() + 306654252;
        }

        public String toString() {
            List list = this.components;
            StringBuilder A0O = AnonymousClass000.A0O("Predicates.");
            A0O.append("and");
            A0O.append('(');
            boolean z = true;
            for (Object obj : list) {
                if (!z) {
                    A0O.append(',');
                }
                A0O.append(obj);
                z = false;
            }
            return AnonymousClass000.A0J(A0O, ')');
        }

        public AndPredicate(List list) {
            this.components = list;
        }
    }

    public class CompositionPredicate implements Predicate, Serializable {
        public static final long serialVersionUID = 0;
        public final Function f;
        public final Predicate p;

        @Override // com.google.common.base.Predicate
        public boolean apply(Object obj) {
            return this.p.apply(this.f.apply(obj));
        }

        @Override // com.google.common.base.Predicate
        public boolean equals(Object obj) {
            if (!(obj instanceof CompositionPredicate)) {
                return false;
            }
            CompositionPredicate compositionPredicate = (CompositionPredicate) obj;
            return this.f.equals(compositionPredicate.f) && this.p.equals(compositionPredicate.p);
        }

        public int hashCode() {
            return this.f.hashCode() ^ this.p.hashCode();
        }

        public CompositionPredicate(Predicate predicate, Function function) {
            this.p = predicate;
            this.f = function;
        }

        public String toString() {
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append(this.p);
            A0L.append("(");
            A0L.append(this.f);
            return AnonymousClass000.A0G(")", A0L);
        }
    }

    public class InPredicate implements Predicate, Serializable {
        public static final long serialVersionUID = 0;
        public final Collection target;

        @Override // com.google.common.base.Predicate
        public boolean apply(Object obj) {
            try {
                return this.target.contains(obj);
            } catch (ClassCastException | NullPointerException unused) {
                return false;
            }
        }

        @Override // com.google.common.base.Predicate
        public boolean equals(Object obj) {
            if (obj instanceof InPredicate) {
                return this.target.equals(((InPredicate) obj).target);
            }
            return false;
        }

        public int hashCode() {
            return this.target.hashCode();
        }

        public String toString() {
            StringBuilder A0O = AnonymousClass000.A0O("Predicates.in(");
            A0O.append(this.target);
            return AnonymousClass000.A0G(")", A0O);
        }

        public InPredicate(Collection collection) {
            this.target = collection;
        }
    }

    public static Predicate and(Predicate predicate, Predicate predicate2) {
        return new AndPredicate(Arrays.asList(predicate, predicate2));
    }
}
