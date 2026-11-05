package kotlinx.coroutines.sync;

import kotlin.Metadata;
import kotlinx.coroutines.internal.Symbol;
import org.jetbrains.annotations.NotNull;

/* compiled from: Mutex.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MutexKt {

    @NotNull
    private static final Symbol LOCK_FAIL = new Symbol("LOCK_FAIL");

    @NotNull
    private static final Symbol UNLOCK_FAIL = new Symbol("UNLOCK_FAIL");

    @NotNull
    private static final Symbol LOCKED = new Symbol("LOCKED");

    @NotNull
    private static final Symbol UNLOCKED = new Symbol("UNLOCKED");

    @NotNull
    private static final Empty EMPTY_LOCKED = new Empty(LOCKED);

    @NotNull
    private static final Empty EMPTY_UNLOCKED = new Empty(UNLOCKED);

    public static /* synthetic */ Mutex Mutex$default(boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            z = false;
        }
        return Mutex(z);
    }

    @NotNull
    public static final Mutex Mutex(boolean z) {
        return new MutexImpl(z);
    }
}
