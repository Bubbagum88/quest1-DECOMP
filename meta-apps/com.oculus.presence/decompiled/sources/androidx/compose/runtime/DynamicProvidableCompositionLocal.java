package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C02000zV;
import androidx.compose.runtime.Composer;
import kotlin.jvm.functions.Function0;

/* loaded from: classes2.dex */
public final class DynamicProvidableCompositionLocal extends ProvidableCompositionLocal {
    public final SnapshotMutationPolicy policy;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DynamicProvidableCompositionLocal(SnapshotMutationPolicy snapshotMutationPolicy, Function0 function0) {
        super(function0);
        AnonymousClass000.A1N(snapshotMutationPolicy, function0);
        this.policy = snapshotMutationPolicy;
    }

    @Override // androidx.compose.runtime.CompositionLocal
    public State provided$runtime_release(Object obj, Composer composer, int i) {
        Object A0j = C02000zV.A0j(composer, -84026900);
        if (A0j == Composer.Companion.Empty) {
            A0j = SnapshotStateKt__SnapshotStateKt.mutableStateOf(obj, this.policy);
            composer.updateRememberedValue(A0j);
        }
        composer.endReplaceableGroup();
        MutableState mutableState = (MutableState) A0j;
        mutableState.setValue(obj);
        composer.endReplaceableGroup();
        return mutableState;
    }
}
