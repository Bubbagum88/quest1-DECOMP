package X;

import com.google.common.base.Predicate;
import java.util.Set;

/* renamed from: X.0BR, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BR<E> extends C008907j<E> implements Set<E> {
    @Override // java.util.Collection, java.util.Set
    public final boolean equals(Object obj) {
        return C02N.A05(obj, this);
    }

    @Override // java.util.Collection, java.util.Set
    public final int hashCode() {
        return C02N.A00(this);
    }

    public C0BR(Predicate predicate, Set set) {
        super(predicate, set);
    }
}
