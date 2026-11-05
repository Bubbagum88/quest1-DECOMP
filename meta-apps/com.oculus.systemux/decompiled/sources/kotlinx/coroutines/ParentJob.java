package kotlinx.coroutines;

import java.util.concurrent.CancellationException;
import kotlin.Deprecated;
import kotlin.DeprecationLevel;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: Job.kt */
@Deprecated(level = DeprecationLevel.ERROR, message = "This is internal API and may be removed in the future releases")
@InternalCoroutinesApi
@Metadata
/* loaded from: classes2.dex */
public interface ParentJob extends Job {
    @InternalCoroutinesApi
    @NotNull
    CancellationException getChildJobCancellationCause();
}
