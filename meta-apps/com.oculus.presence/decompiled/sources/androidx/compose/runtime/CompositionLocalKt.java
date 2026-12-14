package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class CompositionLocalKt {
    public static final ProvidableCompositionLocal staticCompositionLocalOf(Function0 function0) {
        Intrinsics.A03(function0, 0);
        return new StaticProvidableCompositionLocal(function0);
    }

    public static /* synthetic */ ProvidableCompositionLocal compositionLocalOf$default(SnapshotMutationPolicy snapshotMutationPolicy, Function0 function0, int i, Object obj) {
        if ((i & 1) != 0) {
            snapshotMutationPolicy = StructuralEqualityPolicy.INSTANCE;
        }
        AnonymousClass000.A1L(snapshotMutationPolicy, function0);
        return new DynamicProvidableCompositionLocal(snapshotMutationPolicy, function0);
    }

    public static final void CompositionLocalProvider(final CompositionLocalContext compositionLocalContext, final Function2 function2, Composer composer, final int i) {
        int A1Y = AnonymousClass000.A1Y(compositionLocalContext, function2);
        Composer startRestartGroup = composer.startRestartGroup(1853897736);
        int A08 = (i & 14) == 0 ? C02000zV.A08(startRestartGroup, compositionLocalContext) | i : i;
        if ((i & 112) == 0) {
            A08 |= C02000zV.A09(startRestartGroup, function2);
        }
        if ((A08 & 91) == 18 && startRestartGroup.getSkipping()) {
            startRestartGroup.skipToGroupEnd();
        } else {
            PersistentMap persistentMap = compositionLocalContext.compositionLocals;
            ArrayList A0w = AnonymousClass000.A0w(persistentMap.size());
            Iterator A12 = AnonymousClass000.A12(persistentMap);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                A0w.add(((ProvidableCompositionLocal) A17.getKey()).provides(((State) A17.getValue()).getValue()));
            }
            Object[] array = A0w.toArray(new ProvidedValue[A1Y]);
            if (array == null) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type kotlin.Array<T of kotlin.collections.ArraysKt__ArraysJVMKt.toTypedArray>");
            }
            ProvidedValue[] providedValueArr = (ProvidedValue[]) array;
            CompositionLocalProvider((ProvidedValue[]) Arrays.copyOf(providedValueArr, providedValueArr.length), function2, startRestartGroup, (A08 & 112) | 8);
        }
        ScopeUpdateScope endRestartGroup = startRestartGroup.endRestartGroup();
        if (endRestartGroup != null) {
            endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.CompositionLocalKt$CompositionLocalProvider$3
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(2);
                }

                public final void invoke(Composer composer2, int i2) {
                    CompositionLocalKt.CompositionLocalProvider(CompositionLocalContext.this, function2, composer2, i | 1);
                }

                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    invoke((Composer) obj, AnonymousClass001.A07(obj2));
                    return Unit.INSTANCE;
                }
            });
        }
    }

    public static final ProvidableCompositionLocal compositionLocalOf(SnapshotMutationPolicy snapshotMutationPolicy, Function0 function0) {
        AnonymousClass000.A1L(snapshotMutationPolicy, function0);
        return new DynamicProvidableCompositionLocal(snapshotMutationPolicy, function0);
    }

    public static final void CompositionLocalProvider(final ProvidedValue[] providedValueArr, final Function2 function2, Composer composer, final int i) {
        AnonymousClass000.A1L(providedValueArr, function2);
        Composer startRestartGroup = composer.startRestartGroup(-1390796515);
        startRestartGroup.startProviders(providedValueArr);
        function2.invoke(startRestartGroup, Integer.valueOf((i >> 3) & 14));
        startRestartGroup.endProviders();
        ScopeUpdateScope endRestartGroup = startRestartGroup.endRestartGroup();
        if (endRestartGroup != null) {
            endRestartGroup.updateScope(new Function2() { // from class: androidx.compose.runtime.CompositionLocalKt$CompositionLocalProvider$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(2);
                }

                public final void invoke(Composer composer2, int i2) {
                    ProvidedValue[] providedValueArr2 = providedValueArr;
                    CompositionLocalKt.CompositionLocalProvider((ProvidedValue[]) Arrays.copyOf(providedValueArr2, providedValueArr2.length), function2, composer2, i | 1);
                }

                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    invoke((Composer) obj, AnonymousClass001.A07(obj2));
                    return Unit.INSTANCE;
                }
            });
        }
    }
}
