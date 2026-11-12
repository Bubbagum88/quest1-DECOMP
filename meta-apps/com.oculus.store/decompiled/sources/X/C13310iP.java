package X;

import com.google.common.base.Predicate;
import java.util.Map;

/* renamed from: X.0iP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13310iP<K, V> extends AbstractC13370iV<K, V> {
    public final Predicate<? super K> A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<TK;TV;>;Lcom/google/common/base/Predicate<-TK;>;Lcom/google/common/base/Predicate<-Ljava/util/Map$Entry<TK;TV;>;>;)V */
    public C13310iP(Predicate unfiltered, Predicate keyPredicate, Map entryPredicate) {
        super(keyPredicate, entryPredicate);
        this.A00 = unfiltered;
    }

    @Override // X.AbstractC13370iV, java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object key) {
        return ((AbstractC13370iV) this).A01.containsKey(key) && this.A00.apply(key);
    }
}
