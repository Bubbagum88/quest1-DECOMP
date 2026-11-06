package X;

import com.google.common.base.Predicate;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0iQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13320iQ<K, V> extends AbstractC13370iV<K, V> {
    public final Set<Map.Entry<K, V>> A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<TK;TV;>;Lcom/google/common/base/Predicate<-Ljava/util/Map$Entry<TK;TV;>;>;)V */
    public C13320iQ(Predicate unfiltered, Map entryPredicate) {
        super(unfiltered, entryPredicate);
        this.A00 = AbstractC13420ia.A01(((AbstractC13370iV) this).A00, entryPredicate.entrySet());
    }
}
