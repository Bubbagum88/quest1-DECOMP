package kotlinx.coroutines;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: AbstractTimeSource.kt */
@Metadata
/* loaded from: classes2.dex */
public final class AbstractTimeSourceKt {

    @Nullable
    private static AbstractTimeSource timeSource;

    @Nullable
    public static final AbstractTimeSource getTimeSource() {
        return timeSource;
    }
}
