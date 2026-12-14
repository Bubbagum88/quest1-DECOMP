package kotlin;

import com.google.common.collect.ImmutableListMultimap;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Map;

/* loaded from: classes.dex */
public final class DC<K, V> extends JI<K, V> {
    public final ImmutableListMultimap<K, V> A03() {
        return ImmutableListMultimap.A03(this.A00.entrySet());
    }

    /* JADX WARN: Incorrect return type in method signature: (TK;Ljava/lang/Iterable<+TV;>;)LX/DC<TK;TV;>; */
    @CanIgnoreReturnValue
    private final void A00(Iterable iterable, Object obj) {
        super.A02(iterable, obj);
    }

    @Override // kotlin.JI
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ JI A02(Iterable iterable, Object obj) {
        A00(iterable, obj);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: (TK;TV;)LX/DC<TK;TV;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @CanIgnoreReturnValue
    public final void A04(Object obj, Object obj2) {
        EP.A00(obj, obj2);
        Map<K, Collection<V>> map = this.A00;
        Collection<V> collection = map.get(obj);
        if (collection == null) {
            collection = A01();
            map.put(obj, collection);
        }
        collection.add(obj2);
    }
}
