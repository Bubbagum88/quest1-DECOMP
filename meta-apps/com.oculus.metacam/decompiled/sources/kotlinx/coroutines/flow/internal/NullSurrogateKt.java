package kotlinx.coroutines.flow.internal;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.internal.Symbol;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class NullSurrogateKt {

    @JvmField
    @NotNull
    public static final Symbol NULL = new Symbol("NULL");

    @JvmField
    @NotNull
    public static final Symbol UNINITIALIZED = new Symbol("UNINITIALIZED");

    @JvmField
    @NotNull
    public static final Symbol DONE = new Symbol("DONE");
}
