package kotlinx.coroutines.scheduling;

import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.internal.SystemPropsKt__SystemPropsKt;
import kotlinx.coroutines.internal.SystemPropsKt__SystemProps_commonKt;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class TasksKt {

    @JvmField
    @NotNull
    public static final TaskContextImpl BlockingContext;

    @JvmField
    public static final int CORE_POOL_SIZE;

    @JvmField
    public static final long IDLE_WORKER_KEEP_ALIVE_NS;

    @JvmField
    public static final int MAX_POOL_SIZE;

    @JvmField
    @NotNull
    public static final TaskContextImpl NonBlockingContext;

    @JvmField
    public static final long WORK_STEALING_TIME_RESOLUTION_NS = SystemPropsKt__SystemProps_commonKt.systemProp("kotlinx.coroutines.scheduler.resolution.ns", 100000L, 1L, Long.MAX_VALUE);

    @JvmField
    @NotNull
    public static SchedulerTimeSource schedulerTimeSource;

    static {
        int i = SystemPropsKt__SystemPropsKt.AVAILABLE_PROCESSORS;
        if (i < 2) {
            i = 2;
        }
        CORE_POOL_SIZE = SystemPropsKt__SystemProps_commonKt.systemProp("kotlinx.coroutines.scheduler.core.pool.size", i, 1, Integer.MAX_VALUE);
        MAX_POOL_SIZE = SystemPropsKt__SystemProps_commonKt.systemProp("kotlinx.coroutines.scheduler.max.pool.size", 2097150, 1, 2097150);
        IDLE_WORKER_KEEP_ALIVE_NS = TimeUnit.SECONDS.toNanos(SystemPropsKt__SystemProps_commonKt.systemProp("kotlinx.coroutines.scheduler.keep.alive.sec", 60L, 1L, Long.MAX_VALUE));
        schedulerTimeSource = NanoTimeSource.INSTANCE;
        NonBlockingContext = new TaskContextImpl(0);
        BlockingContext = new TaskContextImpl(1);
    }
}
