package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [K] */
/* loaded from: classes.dex */
public final class CE<K> extends MapMakerInternalMap<K, V, E, S>.HashIterator<K> {
    public final /* synthetic */ MapMakerInternalMap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CE(MapMakerInternalMap mapMakerInternalMap) {
        super(mapMakerInternalMap);
        this.A00 = mapMakerInternalMap;
    }

    public final K next() {
        C0046By c0046By = this.A05;
        if (c0046By == null) {
            throw new NoSuchElementException();
        }
        this.A04 = c0046By;
        QD.A00(this);
        return this.A04.getKey();
    }
}
