package androidx.compose.runtime;

import X.C02000zV;
import androidx.compose.runtime.Composer;
import androidx.compose.runtime.snapshots.SnapshotStateList;
import androidx.compose.runtime.snapshots.SnapshotStateMap;
import java.util.Collection;
import kotlin.Pair;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.collections.MapsKt__MapsKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.KProperty;

/* loaded from: classes2.dex */
public final /* synthetic */ class SnapshotStateKt__SnapshotStateKt {
    public static final Object getValue(State state, Object obj, KProperty kProperty) {
        Intrinsics.A03(state, 0);
        return state.getValue();
    }

    public static final SnapshotStateList mutableStateListOf(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        SnapshotStateList snapshotStateList = new SnapshotStateList();
        snapshotStateList.addAll(ArraysKt___ArraysKt.toList(objArr));
        return snapshotStateList;
    }

    public static final SnapshotStateMap mutableStateMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        SnapshotStateMap snapshotStateMap = new SnapshotStateMap();
        snapshotStateMap.putAll(MapsKt__MapsKt.toMap(pairArr));
        return snapshotStateMap;
    }

    public static final MutableState mutableStateOf(Object obj, SnapshotMutationPolicy snapshotMutationPolicy) {
        Intrinsics.A03(snapshotMutationPolicy, 1);
        return new ParcelableSnapshotMutableState(obj, snapshotMutationPolicy);
    }

    public static final void setValue(MutableState mutableState, Object obj, KProperty kProperty, Object obj2) {
        Intrinsics.A03(mutableState, 0);
        mutableState.setValue(obj2);
    }

    public static final SnapshotStateList toMutableStateList(Collection collection) {
        Intrinsics.A03(collection, 0);
        SnapshotStateList snapshotStateList = new SnapshotStateList();
        snapshotStateList.addAll(collection);
        return snapshotStateList;
    }

    public static final SnapshotStateMap toMutableStateMap(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        SnapshotStateMap snapshotStateMap = new SnapshotStateMap();
        snapshotStateMap.putAll(MapsKt__MapsKt.toMap(iterable));
        return snapshotStateMap;
    }

    public static /* synthetic */ MutableState mutableStateOf$default(Object obj, SnapshotMutationPolicy snapshotMutationPolicy, int i, Object obj2) {
        if ((i & 2) != 0) {
            snapshotMutationPolicy = StructuralEqualityPolicy.INSTANCE;
        }
        return mutableStateOf(obj, snapshotMutationPolicy);
    }

    public static final State rememberUpdatedState(Object obj, Composer composer, int i) {
        Object A0k = C02000zV.A0k(composer, C02000zV.A0j(composer, -1058319986), Composer.Companion.Empty, obj);
        composer.endReplaceableGroup();
        MutableState mutableState = (MutableState) A0k;
        mutableState.setValue(obj);
        composer.endReplaceableGroup();
        return mutableState;
    }

    public static final SnapshotStateList mutableStateListOf() {
        return new SnapshotStateList();
    }

    public static final SnapshotStateMap mutableStateMapOf() {
        return new SnapshotStateMap();
    }
}
