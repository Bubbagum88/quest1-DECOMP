package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap;

import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableCollection;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.EndOfChain;
import java.util.Map;
import java.util.Set;
import kotlin.collections.AbstractMap;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PersistentOrderedMap<K, V> extends AbstractMap<K, V> implements PersistentMap<K, V> {
    public static final Companion Companion = new Companion();
    public static final PersistentOrderedMap EMPTY;
    public final Object firstKey;
    public final PersistentHashMap hashMap;
    public final Object lastKey;

    public final class Companion {
        public final PersistentOrderedMap emptyOf$runtime_release() {
            return PersistentOrderedMap.EMPTY;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public PersistentOrderedMap(Object obj, Object obj2, PersistentHashMap persistentHashMap) {
        Intrinsics.A03(persistentHashMap, 3);
        this.firstKey = obj;
        this.lastKey = obj2;
        this.hashMap = persistentHashMap;
    }

    @Override // java.util.Map, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap
    public PersistentMap putAll(Map map) {
        Intrinsics.A03(map, 0);
        PersistentMap.Builder builder = builder();
        builder.putAll(map);
        return builder.build();
    }

    static {
        EndOfChain endOfChain = EndOfChain.INSTANCE;
        EMPTY = new PersistentOrderedMap(endOfChain, endOfChain, PersistentHashMap.EMPTY);
    }

    private final ImmutableSet createEntries() {
        return new PersistentOrderedMapEntries(this);
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap
    public PersistentMap.Builder builder() {
        return new PersistentOrderedMapBuilder(this);
    }

    @Override // java.util.Map, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap
    public PersistentMap clear() {
        return EMPTY;
    }

    @Override // kotlin.collections.AbstractMap, java.util.Map
    public boolean containsKey(Object obj) {
        return this.hashMap.containsKey(obj);
    }

    @Override // kotlin.collections.AbstractMap, java.util.Map
    public Object get(Object obj) {
        LinkedValue linkedValue = (LinkedValue) this.hashMap.get(obj);
        if (linkedValue != null) {
            return linkedValue.value;
        }
        return null;
    }

    @Override // kotlin.collections.AbstractMap, androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableMap
    public ImmutableSet getEntries() {
        return new PersistentOrderedMapEntries(this);
    }

    public final Object getFirstKey$runtime_release() {
        return this.firstKey;
    }

    public final PersistentHashMap getHashMap$runtime_release() {
        return this.hashMap;
    }

    @Override // kotlin.collections.AbstractMap, androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableMap
    public ImmutableSet getKeys() {
        return new PersistentOrderedMapKeys(this);
    }

    public final Object getLastKey$runtime_release() {
        return this.lastKey;
    }

    @Override // kotlin.collections.AbstractMap
    public int getSize() {
        return this.hashMap.size();
    }

    @Override // kotlin.collections.AbstractMap, androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableMap
    public ImmutableCollection getValues() {
        return new PersistentOrderedMapValues(this);
    }

    @Override // kotlin.collections.AbstractMap, java.util.Map, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap
    public PersistentOrderedMap remove(Object obj) {
        LinkedValue linkedValue = (LinkedValue) this.hashMap.get(obj);
        if (linkedValue == null) {
            return this;
        }
        PersistentHashMap remove = this.hashMap.remove(obj);
        if (linkedValue.getHasPrevious()) {
            Object obj2 = remove.get(linkedValue.previous);
            Intrinsics.checkNotNull(obj2);
            remove = remove.put(linkedValue.previous, (Object) ((LinkedValue) obj2).withNext(linkedValue.next));
        }
        if (linkedValue.getHasNext()) {
            Object obj3 = remove.get(linkedValue.next);
            Intrinsics.checkNotNull(obj3);
            remove = remove.put(linkedValue.next, (Object) ((LinkedValue) obj3).withPrevious(linkedValue.previous));
        }
        return new PersistentOrderedMap(!linkedValue.getHasPrevious() ? linkedValue.next : this.firstKey, !linkedValue.getHasNext() ? linkedValue.previous : this.lastKey, remove);
    }

    @Override // kotlin.collections.AbstractMap, java.util.Map
    public final /* bridge */ ImmutableSet entrySet() {
        return getEntries();
    }

    @Override // kotlin.collections.AbstractMap, java.util.Map
    public final /* bridge */ ImmutableSet keySet() {
        return getKeys();
    }

    @Override // kotlin.collections.AbstractMap, java.util.Map, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap
    public PersistentOrderedMap put(Object obj, Object obj2) {
        boolean isEmpty = isEmpty();
        PersistentHashMap persistentHashMap = this.hashMap;
        if (isEmpty) {
            return new PersistentOrderedMap(obj, obj, persistentHashMap.put(obj, (Object) new LinkedValue(obj2)));
        }
        LinkedValue linkedValue = (LinkedValue) persistentHashMap.get(obj);
        if (linkedValue != null) {
            if (linkedValue.value == obj2) {
                return this;
            }
            return new PersistentOrderedMap(this.firstKey, this.lastKey, this.hashMap.put(obj, (Object) linkedValue.withValue(obj2)));
        }
        Object obj3 = this.lastKey;
        Object obj4 = this.hashMap.get(obj3);
        Intrinsics.checkNotNull(obj4);
        return new PersistentOrderedMap(this.firstKey, obj, this.hashMap.put(obj3, (Object) ((LinkedValue) obj4).withNext(obj)).put(obj, (Object) new LinkedValue(obj2, obj3)));
    }

    @Override // kotlin.collections.AbstractMap, java.util.Map
    public final /* bridge */ ImmutableCollection values() {
        return getValues();
    }

    @Override // kotlin.collections.AbstractMap, androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableMap
    public final Set getEntries() {
        return new PersistentOrderedMapEntries(this);
    }

    @Override // java.util.Map, androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap
    public PersistentOrderedMap remove(Object obj, Object obj2) {
        LinkedValue linkedValue = (LinkedValue) this.hashMap.get(obj);
        if (linkedValue == null) {
            return this;
        }
        if (Intrinsics.areEqual(linkedValue.value, obj2)) {
            return remove(obj);
        }
        return this;
    }
}
