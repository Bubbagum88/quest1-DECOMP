package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.util.Map;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* loaded from: classes.dex */
public final class CG<K, V> extends MapMakerInternalMap<K, V, E, S>.HashIterator<Map.Entry<K, V>> {
    public final /* synthetic */ MapMakerInternalMap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CG(MapMakerInternalMap mapMakerInternalMap) {
        super(mapMakerInternalMap);
        this.A00 = mapMakerInternalMap;
    }

    public final /* bridge */ /* synthetic */ Object next() {
        C0046By c0046By = this.A05;
        if (c0046By == null) {
            throw new NoSuchElementException();
        }
        this.A04 = c0046By;
        QD.A00(this);
        return this.A04;
    }
}
