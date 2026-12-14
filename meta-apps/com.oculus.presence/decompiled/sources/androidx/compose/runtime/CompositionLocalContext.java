package androidx.compose.runtime;

import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class CompositionLocalContext {
    public final PersistentMap compositionLocals;

    public CompositionLocalContext(PersistentMap persistentMap) {
        Intrinsics.A03(persistentMap, 1);
        this.compositionLocals = persistentMap;
    }

    public final PersistentMap getCompositionLocals$runtime_release() {
        return this.compositionLocals;
    }
}
