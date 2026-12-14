package androidx.compose.runtime.external.kotlinx.collections.immutable;

import X.AnonymousClass000;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentCollection;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.SmallPersistentVector;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMapBuilder;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetBuilder;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap.PersistentOrderedMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap.PersistentOrderedMapBuilder;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedSet.PersistentOrderedSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedSet.PersistentOrderedSetBuilder;
import java.util.Arrays;
import java.util.Collection;
import java.util.Map;
import kotlin.Pair;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.collections.MapsKt__MapsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.text.StringsKt___StringsKt;

/* loaded from: classes2.dex */
public final class ExtensionsKt {
    public static final PersistentMap immutableHashMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        return persistentHashMapOf((Pair[]) Arrays.copyOf(pairArr, pairArr.length));
    }

    public static final PersistentSet immutableHashSetOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        return persistentHashSetOf(Arrays.copyOf(objArr, objArr.length));
    }

    public static final PersistentList immutableListOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        return persistentListOf(Arrays.copyOf(objArr, objArr.length));
    }

    public static final PersistentMap immutableMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        return persistentMapOf((Pair[]) Arrays.copyOf(pairArr, pairArr.length));
    }

    public static final PersistentSet immutableSetOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        return persistentSetOf(Arrays.copyOf(objArr, objArr.length));
    }

    public static final PersistentMap persistentHashMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        PersistentMap.Builder builder = PersistentHashMap.EMPTY.builder();
        MapsKt__MapsKt.putAll(builder, pairArr);
        return builder.build();
    }

    public static final PersistentSet persistentHashSetOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        return PersistentHashSet.EMPTY.addAll((Collection) ArraysKt___ArraysJvmKt.asList(objArr));
    }

    public static final PersistentList persistentListOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        return SmallPersistentVector.EMPTY.addAll((Collection) ArraysKt___ArraysJvmKt.asList(objArr));
    }

    public static final PersistentMap persistentMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        PersistentMap.Builder builder = PersistentOrderedMap.EMPTY.builder();
        MapsKt__MapsKt.putAll(builder, pairArr);
        return builder.build();
    }

    public static final PersistentSet persistentSetOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        return PersistentOrderedSet.EMPTY.addAll((Collection) ArraysKt___ArraysJvmKt.asList(objArr));
    }

    public static final ImmutableList toImmutableList(Iterable iterable) {
        ImmutableList immutableList;
        Intrinsics.A03(iterable, 0);
        return (!(iterable instanceof ImmutableList) || (immutableList = (ImmutableList) iterable) == null) ? toPersistentList(iterable) : immutableList;
    }

    public static final ImmutableMap toImmutableMap(Map map) {
        PersistentMap.Builder builder;
        ImmutableMap build;
        Intrinsics.A03(map, 0);
        return ((!(map instanceof ImmutableMap) || (build = (ImmutableMap) map) == null) && (!(map instanceof PersistentMap.Builder) || (builder = (PersistentMap.Builder) map) == null || (build = builder.build()) == null)) ? PersistentOrderedMap.EMPTY.putAll(map) : build;
    }

    public static final ImmutableSet toImmutableSet(Iterable iterable) {
        PersistentSet.Builder builder;
        ImmutableSet build;
        Intrinsics.A03(iterable, 0);
        return ((!(iterable instanceof ImmutableSet) || (build = (ImmutableSet) iterable) == null) && (!(iterable instanceof PersistentSet.Builder) || (builder = (PersistentSet.Builder) iterable) == null || (build = builder.build()) == null)) ? plus((PersistentSet) PersistentOrderedSet.EMPTY, iterable) : build;
    }

    public static final PersistentMap toPersistentHashMap(Map map) {
        PersistentHashMapBuilder persistentHashMapBuilder;
        PersistentHashMap build;
        PersistentHashMap persistentHashMap;
        Intrinsics.A03(map, 0);
        return (!(map instanceof PersistentHashMap) || (persistentHashMap = (PersistentHashMap) map) == null) ? (!(map instanceof PersistentHashMapBuilder) || (persistentHashMapBuilder = (PersistentHashMapBuilder) map) == null || (build = persistentHashMapBuilder.build()) == null) ? PersistentHashMap.EMPTY.putAll(map) : build : persistentHashMap;
    }

    public static final PersistentSet toPersistentHashSet(Iterable iterable) {
        PersistentHashSetBuilder persistentHashSetBuilder;
        PersistentHashSet build;
        PersistentHashSet persistentHashSet;
        Intrinsics.A03(iterable, 0);
        return (!(iterable instanceof PersistentHashSet) || (persistentHashSet = (PersistentHashSet) iterable) == null) ? (!(iterable instanceof PersistentHashSetBuilder) || (persistentHashSetBuilder = (PersistentHashSetBuilder) iterable) == null || (build = persistentHashSetBuilder.build()) == null) ? plus((PersistentSet) PersistentHashSet.EMPTY, iterable) : build : persistentHashSet;
    }

    public static final PersistentList toPersistentList(Iterable iterable) {
        PersistentList.Builder builder;
        PersistentList build;
        PersistentList persistentList;
        Intrinsics.A03(iterable, 0);
        return (!(iterable instanceof PersistentList) || (persistentList = (PersistentList) iterable) == null) ? (!(iterable instanceof PersistentList.Builder) || (builder = (PersistentList.Builder) iterable) == null || (build = builder.build()) == null) ? plus((PersistentList) SmallPersistentVector.EMPTY, iterable) : build : persistentList;
    }

    public static final PersistentMap toPersistentMap(Map map) {
        PersistentOrderedMapBuilder persistentOrderedMapBuilder;
        PersistentMap build;
        Intrinsics.A03(map, 0);
        return ((!(map instanceof PersistentOrderedMap) || (build = (PersistentOrderedMap) map) == null) && (!(map instanceof PersistentOrderedMapBuilder) || (persistentOrderedMapBuilder = (PersistentOrderedMapBuilder) map) == null || (build = persistentOrderedMapBuilder.build()) == null)) ? PersistentOrderedMap.EMPTY.putAll(map) : build;
    }

    public static final PersistentSet toPersistentSet(Iterable iterable) {
        PersistentOrderedSetBuilder persistentOrderedSetBuilder;
        PersistentSet build;
        Intrinsics.A03(iterable, 0);
        return ((!(iterable instanceof PersistentOrderedSet) || (build = (PersistentOrderedSet) iterable) == null) && (!(iterable instanceof PersistentOrderedSetBuilder) || (persistentOrderedSetBuilder = (PersistentOrderedSetBuilder) iterable) == null || (build = persistentOrderedSetBuilder.build()) == null)) ? plus((PersistentSet) PersistentOrderedSet.EMPTY, iterable) : build;
    }

    public static final PersistentSet intersect(PersistentSet persistentSet, Iterable iterable) {
        AnonymousClass000.A1L(persistentSet, iterable);
        if (iterable instanceof Collection) {
            return persistentSet.retainAll((Collection) iterable);
        }
        PersistentSet.Builder builder = persistentSet.builder();
        CollectionsKt__MutableCollectionsKt.retainAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentList mutate(PersistentList persistentList, Function1 function1) {
        AnonymousClass000.A1L(persistentList, function1);
        PersistentList.Builder builder = persistentList.builder();
        function1.invoke(builder);
        return builder.build();
    }

    public static final PersistentMap putAll(PersistentMap persistentMap, Iterable iterable) {
        AnonymousClass000.A1L(persistentMap, iterable);
        PersistentMap.Builder builder = persistentMap.builder();
        MapsKt__MapsKt.putAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentMap plus(PersistentMap persistentMap, Iterable iterable) {
        AnonymousClass000.A1L(persistentMap, iterable);
        return putAll(persistentMap, iterable);
    }

    public static final PersistentMap plus(PersistentMap persistentMap, Sequence sequence) {
        AnonymousClass000.A1L(persistentMap, sequence);
        return putAll(persistentMap, sequence);
    }

    public static final PersistentMap plus(PersistentMap persistentMap, Pair[] pairArr) {
        AnonymousClass000.A1L(persistentMap, pairArr);
        return putAll(persistentMap, pairArr);
    }

    public static final PersistentMap plus(PersistentMap persistentMap, Map map) {
        AnonymousClass000.A1L(persistentMap, map);
        return persistentMap.putAll(map);
    }

    public static final PersistentCollection minus(PersistentCollection persistentCollection, Object obj) {
        Intrinsics.A03(persistentCollection, 0);
        return persistentCollection.remove(obj);
    }

    public static final PersistentList minus(PersistentList persistentList, Object obj) {
        Intrinsics.A03(persistentList, 0);
        return persistentList.remove(obj);
    }

    public static final PersistentMap minus(PersistentMap persistentMap, Object obj) {
        Intrinsics.A03(persistentMap, 0);
        return persistentMap.remove(obj);
    }

    public static final PersistentSet minus(PersistentSet persistentSet, Object obj) {
        Intrinsics.A03(persistentSet, 0);
        return persistentSet.remove(obj);
    }

    public static final PersistentCollection plus(PersistentCollection persistentCollection, Object obj) {
        Intrinsics.A03(persistentCollection, 0);
        return persistentCollection.add(obj);
    }

    public static final PersistentList plus(PersistentList persistentList, Object obj) {
        Intrinsics.A03(persistentList, 0);
        return persistentList.add(obj);
    }

    public static final PersistentSet plus(PersistentSet persistentSet, Object obj) {
        Intrinsics.A03(persistentSet, 0);
        return persistentSet.add(obj);
    }

    public static final PersistentSet minus(PersistentSet persistentSet, Iterable iterable) {
        AnonymousClass000.A1L(persistentSet, iterable);
        if (iterable instanceof Collection) {
            return persistentSet.removeAll((Collection) iterable);
        }
        PersistentSet.Builder builder = persistentSet.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentSet plus(PersistentSet persistentSet, Iterable iterable) {
        AnonymousClass000.A1L(persistentSet, iterable);
        if (iterable instanceof Collection) {
            return persistentSet.addAll((Collection) iterable);
        }
        PersistentSet.Builder builder = persistentSet.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentCollection plus(PersistentCollection persistentCollection, Iterable iterable) {
        AnonymousClass000.A1L(persistentCollection, iterable);
        if (iterable instanceof Collection) {
            return persistentCollection.addAll((Collection) iterable);
        }
        PersistentCollection.Builder builder = persistentCollection.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentCollection minus(PersistentCollection persistentCollection, Iterable iterable) {
        AnonymousClass000.A1L(persistentCollection, iterable);
        if (iterable instanceof Collection) {
            return persistentCollection.removeAll((Collection) iterable);
        }
        PersistentCollection.Builder builder = persistentCollection.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentList minus(PersistentList persistentList, Iterable iterable) {
        AnonymousClass000.A1L(persistentList, iterable);
        if (iterable instanceof Collection) {
            return persistentList.removeAll((Collection) iterable);
        }
        PersistentList.Builder builder = persistentList.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentList plus(PersistentList persistentList, Iterable iterable) {
        AnonymousClass000.A1L(persistentList, iterable);
        if (iterable instanceof Collection) {
            return persistentList.addAll((Collection) iterable);
        }
        PersistentList.Builder builder = persistentList.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, iterable);
        return builder.build();
    }

    public static final PersistentCollection minus(PersistentCollection persistentCollection, Sequence sequence) {
        AnonymousClass000.A1L(persistentCollection, sequence);
        PersistentCollection.Builder builder = persistentCollection.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, sequence);
        return builder.build();
    }

    public static final PersistentCollection minus(PersistentCollection persistentCollection, Object[] objArr) {
        AnonymousClass000.A1L(persistentCollection, objArr);
        PersistentCollection.Builder builder = persistentCollection.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, objArr);
        return builder.build();
    }

    public static final PersistentCollection plus(PersistentCollection persistentCollection, Sequence sequence) {
        AnonymousClass000.A1L(persistentCollection, sequence);
        PersistentCollection.Builder builder = persistentCollection.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, sequence);
        return builder.build();
    }

    public static final PersistentCollection plus(PersistentCollection persistentCollection, Object[] objArr) {
        AnonymousClass000.A1L(persistentCollection, objArr);
        PersistentCollection.Builder builder = persistentCollection.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, objArr);
        return builder.build();
    }

    public static final PersistentList plus(PersistentList persistentList, Object[] objArr) {
        AnonymousClass000.A1L(persistentList, objArr);
        PersistentList.Builder builder = persistentList.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, objArr);
        return builder.build();
    }

    public static final PersistentList minus(PersistentList persistentList, Sequence sequence) {
        AnonymousClass000.A1L(persistentList, sequence);
        PersistentList.Builder builder = persistentList.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, sequence);
        return builder.build();
    }

    public static final PersistentList minus(PersistentList persistentList, Object[] objArr) {
        AnonymousClass000.A1L(persistentList, objArr);
        PersistentList.Builder builder = persistentList.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, objArr);
        return builder.build();
    }

    public static final PersistentList plus(PersistentList persistentList, Sequence sequence) {
        AnonymousClass000.A1L(persistentList, sequence);
        PersistentList.Builder builder = persistentList.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, sequence);
        return builder.build();
    }

    public static final PersistentSet minus(PersistentSet persistentSet, Sequence sequence) {
        AnonymousClass000.A1L(persistentSet, sequence);
        PersistentSet.Builder builder = persistentSet.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, sequence);
        return builder.build();
    }

    public static final PersistentSet minus(PersistentSet persistentSet, Object[] objArr) {
        AnonymousClass000.A1L(persistentSet, objArr);
        PersistentSet.Builder builder = persistentSet.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder, objArr);
        return builder.build();
    }

    public static final PersistentSet plus(PersistentSet persistentSet, Sequence sequence) {
        AnonymousClass000.A1L(persistentSet, sequence);
        PersistentSet.Builder builder = persistentSet.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, sequence);
        return builder.build();
    }

    public static final PersistentSet plus(PersistentSet persistentSet, Object[] objArr) {
        AnonymousClass000.A1L(persistentSet, objArr);
        PersistentSet.Builder builder = persistentSet.builder();
        CollectionsKt__MutableCollectionsKt.addAll(builder, objArr);
        return builder.build();
    }

    public static final PersistentMap minus(PersistentMap persistentMap, Iterable iterable) {
        AnonymousClass000.A1L(persistentMap, iterable);
        PersistentMap.Builder builder = persistentMap.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder.keySet(), iterable);
        return builder.build();
    }

    public static final PersistentMap minus(PersistentMap persistentMap, Sequence sequence) {
        AnonymousClass000.A1L(persistentMap, sequence);
        PersistentMap.Builder builder = persistentMap.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder.keySet(), sequence);
        return builder.build();
    }

    public static final PersistentMap minus(PersistentMap persistentMap, Object[] objArr) {
        AnonymousClass000.A1L(persistentMap, objArr);
        PersistentMap.Builder builder = persistentMap.builder();
        CollectionsKt__MutableCollectionsKt.removeAll(builder.keySet(), objArr);
        return builder.build();
    }

    public static final PersistentMap plus(PersistentMap persistentMap, Pair pair) {
        AnonymousClass000.A1L(persistentMap, pair);
        return persistentMap.put(pair.first, pair.second);
    }

    public static final PersistentList immutableListOf() {
        return SmallPersistentVector.EMPTY;
    }

    public static final PersistentSet immutableSetOf() {
        return PersistentOrderedSet.EMPTY;
    }

    public static final PersistentSet intersect(PersistentCollection persistentCollection, Iterable iterable) {
        AnonymousClass000.A1L(persistentCollection, iterable);
        return intersect(toPersistentSet(persistentCollection), iterable);
    }

    public static final PersistentMap mutate(PersistentMap persistentMap, Function1 function1) {
        AnonymousClass000.A1L(persistentMap, function1);
        PersistentMap.Builder builder = persistentMap.builder();
        function1.invoke(builder);
        return builder.build();
    }

    public static final PersistentMap persistentHashMapOf() {
        return PersistentHashMap.EMPTY;
    }

    public static final PersistentSet persistentHashSetOf() {
        return PersistentHashSet.EMPTY;
    }

    public static final PersistentList persistentListOf() {
        return SmallPersistentVector.EMPTY;
    }

    public static final PersistentMap persistentMapOf() {
        return PersistentOrderedMap.EMPTY;
    }

    public static final PersistentSet persistentSetOf() {
        return PersistentOrderedSet.EMPTY;
    }

    public static final PersistentMap putAll(PersistentMap persistentMap, Sequence sequence) {
        AnonymousClass000.A1L(persistentMap, sequence);
        PersistentMap.Builder builder = persistentMap.builder();
        MapsKt__MapsKt.putAll(builder, sequence);
        return builder.build();
    }

    public static final ImmutableList toImmutableList(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return plus((PersistentList) SmallPersistentVector.EMPTY, sequence);
    }

    public static final ImmutableSet toImmutableSet(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return plus((PersistentSet) PersistentOrderedSet.EMPTY, sequence);
    }

    public static final PersistentSet toPersistentHashSet(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        PersistentSet.Builder builder = PersistentHashSet.EMPTY.builder();
        StringsKt___StringsKt.toCollection(charSequence, builder);
        return builder.build();
    }

    public static final PersistentList toPersistentList(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        PersistentList.Builder builder = SmallPersistentVector.EMPTY.builder();
        StringsKt___StringsKt.toCollection(charSequence, builder);
        return builder.build();
    }

    public static final PersistentSet toPersistentSet(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        PersistentSet.Builder builder = PersistentOrderedSet.EMPTY.builder();
        StringsKt___StringsKt.toCollection(charSequence, builder);
        return builder.build();
    }

    public static final PersistentSet mutate(PersistentSet persistentSet, Function1 function1) {
        AnonymousClass000.A1L(persistentSet, function1);
        PersistentSet.Builder builder = persistentSet.builder();
        function1.invoke(builder);
        return builder.build();
    }

    public static final PersistentMap putAll(PersistentMap persistentMap, Pair[] pairArr) {
        AnonymousClass000.A1L(persistentMap, pairArr);
        PersistentMap.Builder builder = persistentMap.builder();
        MapsKt__MapsKt.putAll(builder, pairArr);
        return builder.build();
    }

    public static final ImmutableList toImmutableList(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return toPersistentList(charSequence);
    }

    public static final PersistentSet toImmutableSet(CharSequence charSequence) {
        Intrinsics.A03(charSequence, 0);
        return toPersistentSet(charSequence);
    }

    public static final PersistentSet toPersistentHashSet(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return plus((PersistentSet) PersistentHashSet.EMPTY, sequence);
    }

    public static final PersistentList toPersistentList(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return plus((PersistentList) SmallPersistentVector.EMPTY, sequence);
    }

    public static final PersistentSet toPersistentSet(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return plus((PersistentSet) PersistentOrderedSet.EMPTY, sequence);
    }

    public static final PersistentMap putAll(PersistentMap persistentMap, Map map) {
        AnonymousClass000.A1L(persistentMap, map);
        return persistentMap.putAll(map);
    }
}
