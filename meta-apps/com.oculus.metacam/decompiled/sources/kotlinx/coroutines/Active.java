package kotlinx.coroutines;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class Active implements NotCompleted {

    @NotNull
    public static final Active INSTANCE = new Active();

    @NotNull
    public String toString() {
        return "Active";
    }
}
