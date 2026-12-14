package kotlinx.coroutines.internal;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public abstract class AtomicDesc {
    public AtomicOp<?> atomicOp;

    @NotNull
    public abstract AtomicOp<?> getAtomicOp();

    public AtomicDesc() {
        throw null;
    }
}
