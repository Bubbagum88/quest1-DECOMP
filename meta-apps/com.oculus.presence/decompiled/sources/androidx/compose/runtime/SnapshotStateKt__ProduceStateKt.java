package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C02000zV;
import androidx.compose.runtime.Composer;
import java.util.Arrays;
import kotlin.Unit;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final /* synthetic */ class SnapshotStateKt__ProduceStateKt {
    public static final State produceState(Object obj, Object obj2, Object obj3, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 3);
        Object A0k = C02000zV.A0k(composer, C02000zV.A0j(composer, -1703169085), Composer.Companion.Empty, obj);
        composer.endReplaceableGroup();
        MutableState mutableState = (MutableState) A0k;
        EffectsKt.LaunchedEffect(obj2, obj3, new SnapshotStateKt__ProduceStateKt$produceState$3(function2, mutableState, null), composer, 72);
        composer.endReplaceableGroup();
        return mutableState;
    }

    public static final State produceState(Object obj, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 1);
        Object A0k = C02000zV.A0k(composer, C02000zV.A0j(composer, 10454275), Composer.Companion.Empty, obj);
        composer.endReplaceableGroup();
        MutableState mutableState = (MutableState) A0k;
        EffectsKt.LaunchedEffect(Unit.INSTANCE, new SnapshotStateKt__ProduceStateKt$produceState$1(function2, mutableState, null), composer, 0);
        composer.endReplaceableGroup();
        return mutableState;
    }

    public static final State produceState(Object obj, Object obj2, Object obj3, Object obj4, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 4);
        Object A0k = C02000zV.A0k(composer, C02000zV.A0j(composer, 1807205155), Composer.Companion.Empty, obj);
        composer.endReplaceableGroup();
        MutableState mutableState = (MutableState) A0k;
        EffectsKt.LaunchedEffect(obj2, obj3, obj4, new SnapshotStateKt__ProduceStateKt$produceState$4(function2, mutableState, null), composer, 584);
        composer.endReplaceableGroup();
        return mutableState;
    }

    public static final State produceState(Object obj, Object[] objArr, Function2 function2, Composer composer, int i) {
        AnonymousClass000.A1N(objArr, function2);
        Object A0k = C02000zV.A0k(composer, C02000zV.A0j(composer, 490154582), Composer.Companion.Empty, obj);
        composer.endReplaceableGroup();
        MutableState mutableState = (MutableState) A0k;
        EffectsKt.LaunchedEffect(Arrays.copyOf(objArr, objArr.length), (Function2) new SnapshotStateKt__ProduceStateKt$produceState$5(function2, mutableState, null), composer, 8);
        composer.endReplaceableGroup();
        return mutableState;
    }

    public static final State produceState(Object obj, Object obj2, Function2 function2, Composer composer, int i) {
        Intrinsics.A03(function2, 2);
        Object A0k = C02000zV.A0k(composer, C02000zV.A0j(composer, -1928268701), Composer.Companion.Empty, obj);
        composer.endReplaceableGroup();
        MutableState mutableState = (MutableState) A0k;
        EffectsKt.LaunchedEffect(obj2, new SnapshotStateKt__ProduceStateKt$produceState$2(function2, mutableState, null), composer, 8);
        composer.endReplaceableGroup();
        return mutableState;
    }
}
