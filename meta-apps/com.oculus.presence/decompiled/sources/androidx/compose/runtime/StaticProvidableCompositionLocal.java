package androidx.compose.runtime;

import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class StaticProvidableCompositionLocal extends ProvidableCompositionLocal {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public StaticProvidableCompositionLocal(Function0 function0) {
        super(function0);
        Intrinsics.A03(function0, 1);
    }

    @Override // androidx.compose.runtime.CompositionLocal
    public State provided$runtime_release(Object obj, Composer composer, int i) {
        composer.startReplaceableGroup(-1121811719);
        StaticValueHolder staticValueHolder = new StaticValueHolder(obj);
        composer.endReplaceableGroup();
        return staticValueHolder;
    }
}
