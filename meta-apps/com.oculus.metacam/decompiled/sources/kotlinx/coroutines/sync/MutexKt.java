package kotlinx.coroutines.sync;

import kotlin.Metadata;
import kotlinx.coroutines.internal.Symbol;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class MutexKt {

    @NotNull
    public static final Empty EMPTY_LOCKED;

    @NotNull
    public static final Empty EMPTY_UNLOCKED;

    @NotNull
    public static final Symbol LOCKED;

    @NotNull
    public static final Symbol UNLOCKED;

    @NotNull
    public static final Symbol LOCK_FAIL = new Symbol("LOCK_FAIL");

    @NotNull
    public static final Symbol UNLOCK_FAIL = new Symbol("UNLOCK_FAIL");

    static {
        Symbol symbol = new Symbol("LOCKED");
        LOCKED = symbol;
        Symbol symbol2 = new Symbol("UNLOCKED");
        UNLOCKED = symbol2;
        EMPTY_LOCKED = new Empty(symbol);
        EMPTY_UNLOCKED = new Empty(symbol2);
    }
}
