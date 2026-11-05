package kotlinx.coroutines;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: CancellableContinuationImpl.kt */
@Metadata
/* loaded from: classes2.dex */
final class Active implements NotCompleted {

    @NotNull
    public static final Active INSTANCE = new Active();

    @NotNull
    public String toString() {
        return "Active";
    }

    private Active() {
    }
}
