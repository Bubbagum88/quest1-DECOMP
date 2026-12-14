package androidx.compose.runtime;

import X.C13l;
import X.C16c;
import androidx.compose.runtime.snapshots.SnapshotStateList;
import androidx.compose.runtime.snapshots.SnapshotStateMap;
import java.util.Collection;
import kotlin.Pair;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.KProperty;

/* loaded from: classes2.dex */
public final class SnapshotStateKt {
    public static final Object getValue(State state, Object obj, KProperty kProperty) {
        Intrinsics.A03(state, 0);
        return state.getValue();
    }

    public static final void setValue(MutableState mutableState, Object obj, KProperty kProperty, Object obj2) {
        Intrinsics.A03(mutableState, 0);
        mutableState.setValue(obj2);
    }

    public static /* synthetic */ MutableState mutableStateOf$default(Object obj, SnapshotMutationPolicy snapshotMutationPolicy, int i, Object obj2) {
        if ((i & 2) != 0) {
            snapshotMutationPolicy = StructuralEqualityPolicy.INSTANCE;
        }
        return SnapshotStateKt__SnapshotStateKt.mutableStateOf(obj, snapshotMutationPolicy);
    }

    public static final SnapshotMutationPolicy neverEqualPolicy() {
        return NeverEqualPolicy.INSTANCE;
    }

    public static final SnapshotMutationPolicy referentialEqualityPolicy() {
        return ReferentialEqualityPolicy.INSTANCE;
    }

    public static final SnapshotMutationPolicy structuralEqualityPolicy() {
        return StructuralEqualityPolicy.INSTANCE;
    }

    public static final State collectAsState(C16c c16c, Object obj, CoroutineContext coroutineContext, Composer composer, int i, int i2) {
        return SnapshotStateKt__SnapshotFlowKt.collectAsState(c16c, obj, coroutineContext, composer, i, i2);
    }

    public static final State derivedStateOf(Function0 function0) {
        return SnapshotStateKt__DerivedStateKt.derivedStateOf(function0);
    }

    public static final SnapshotStateList mutableStateListOf(Object... objArr) {
        return SnapshotStateKt__SnapshotStateKt.mutableStateListOf(objArr);
    }

    public static final SnapshotStateMap mutableStateMapOf(Pair... pairArr) {
        return SnapshotStateKt__SnapshotStateKt.mutableStateMapOf(pairArr);
    }

    public static final MutableState mutableStateOf(Object obj, SnapshotMutationPolicy snapshotMutationPolicy) {
        return SnapshotStateKt__SnapshotStateKt.mutableStateOf(obj, snapshotMutationPolicy);
    }

    public static final State produceState(Object obj, Object obj2, Object obj3, Function2 function2, Composer composer, int i) {
        return SnapshotStateKt__ProduceStateKt.produceState(obj, obj2, obj3, function2, composer, i);
    }

    public static final State rememberUpdatedState(Object obj, Composer composer, int i) {
        return SnapshotStateKt__SnapshotStateKt.rememberUpdatedState(obj, composer, i);
    }

    public static final C16c snapshotFlow(Function0 function0) {
        return SnapshotStateKt__SnapshotFlowKt.snapshotFlow(function0);
    }

    public static final SnapshotStateList toMutableStateList(Collection collection) {
        return SnapshotStateKt__SnapshotStateKt.toMutableStateList(collection);
    }

    public static final SnapshotStateMap toMutableStateMap(Iterable iterable) {
        return SnapshotStateKt__SnapshotStateKt.toMutableStateMap(iterable);
    }

    public static final void observeDerivedStateRecalculations(Function1 function1, Function1 function12, Function0 function0) {
        SnapshotStateKt__DerivedStateKt.observeDerivedStateRecalculations(function1, function12, function0);
    }

    public static final State collectAsState(C13l c13l, CoroutineContext coroutineContext, Composer composer, int i, int i2) {
        return SnapshotStateKt__SnapshotFlowKt.collectAsState(c13l, coroutineContext, composer, i, i2);
    }

    public static final SnapshotStateList mutableStateListOf() {
        return new SnapshotStateList();
    }

    public static final SnapshotStateMap mutableStateMapOf() {
        return new SnapshotStateMap();
    }

    public static final State produceState(Object obj, Function2 function2, Composer composer, int i) {
        return SnapshotStateKt__ProduceStateKt.produceState(obj, function2, composer, i);
    }

    public static final State produceState(Object obj, Object obj2, Object obj3, Object obj4, Function2 function2, Composer composer, int i) {
        return SnapshotStateKt__ProduceStateKt.produceState(obj, obj2, obj3, obj4, function2, composer, i);
    }

    public static final State produceState(Object obj, Object obj2, Function2 function2, Composer composer, int i) {
        return SnapshotStateKt__ProduceStateKt.produceState(obj, obj2, function2, composer, i);
    }

    public static final State produceState(Object obj, Object[] objArr, Function2 function2, Composer composer, int i) {
        return SnapshotStateKt__ProduceStateKt.produceState(obj, objArr, function2, composer, i);
    }
}
