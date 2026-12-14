package androidx.compose.runtime;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ProvidedValue {
    public static final int $stable = 0;
    public final boolean canOverride;
    public final CompositionLocal compositionLocal;
    public final Object value;

    public ProvidedValue(CompositionLocal compositionLocal, Object obj, boolean z) {
        Intrinsics.A03(compositionLocal, 1);
        this.compositionLocal = compositionLocal;
        this.value = obj;
        this.canOverride = z;
    }

    public final boolean getCanOverride() {
        return this.canOverride;
    }

    public final CompositionLocal getCompositionLocal() {
        return this.compositionLocal;
    }

    public final Object getValue() {
        return this.value;
    }
}
