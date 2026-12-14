package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.util.AbstractSet;

/* loaded from: classes.dex */
public abstract class DR<E> extends AbstractSet<E> {
    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final <T> T[] toArray(T[] tArr) {
        return (T[]) MapMakerInternalMap.A01(this).toArray(tArr);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final Object[] toArray() {
        return MapMakerInternalMap.A01(this).toArray();
    }
}
