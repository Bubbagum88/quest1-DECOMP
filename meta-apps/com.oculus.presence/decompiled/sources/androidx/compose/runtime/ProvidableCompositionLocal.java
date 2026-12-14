package androidx.compose.runtime;

import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public abstract class ProvidableCompositionLocal extends CompositionLocal {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ProvidableCompositionLocal(Function0 function0) {
        super(function0);
        Intrinsics.A03(function0, 1);
    }

    public final ProvidedValue provides(Object obj) {
        return new ProvidedValue(this, obj, true);
    }

    public final ProvidedValue providesDefault(Object obj) {
        return new ProvidedValue(this, obj, false);
    }
}
