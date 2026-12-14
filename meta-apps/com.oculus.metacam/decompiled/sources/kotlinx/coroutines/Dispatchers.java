package kotlinx.coroutines;

import kotlin.Metadata;
import kotlinx.coroutines.scheduling.DefaultIoScheduler;
import kotlinx.coroutines.scheduling.DefaultScheduler;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class Dispatchers {

    @NotNull
    public static final Dispatchers INSTANCE = new Dispatchers();

    @NotNull
    public static final CoroutineDispatcher Default = DefaultScheduler.INSTANCE;

    @NotNull
    public static final CoroutineDispatcher Unconfined = Unconfined.INSTANCE;

    @NotNull
    public static final CoroutineDispatcher IO = DefaultIoScheduler.INSTANCE;
}
