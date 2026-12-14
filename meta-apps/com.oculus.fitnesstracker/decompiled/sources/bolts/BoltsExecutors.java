package bolts;

import java.util.Locale;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes2.dex */
public final class BoltsExecutors {
    public static final BoltsExecutors INSTANCE = new BoltsExecutors();
    public final ExecutorService background;
    public final Executor immediate;
    public final ScheduledExecutorService scheduled;

    public class ImmediateExecutor implements Executor {
        public static final int MAX_DEPTH = 15;
        public ThreadLocal executionDepth;

        private int decrementDepth() {
            Number number = (Number) this.executionDepth.get();
            if (number == null) {
                number = 0;
            }
            int intValue = number.intValue() - 1;
            ThreadLocal threadLocal = this.executionDepth;
            if (intValue == 0) {
                threadLocal.remove();
                return intValue;
            }
            threadLocal.set(Integer.valueOf(intValue));
            return intValue;
        }

        private int incrementDepth() {
            Number number = (Number) this.executionDepth.get();
            if (number == null) {
                number = 0;
            }
            int intValue = number.intValue() + 1;
            this.executionDepth.set(Integer.valueOf(intValue));
            return intValue;
        }

        @Override // java.util.concurrent.Executor
        public void execute(Runnable runnable) {
            try {
                if (incrementDepth() <= 15) {
                    runnable.run();
                } else {
                    BoltsExecutors.INSTANCE.background.execute(runnable);
                }
            } finally {
                decrementDepth();
            }
        }

        public ImmediateExecutor() {
            this.executionDepth = new ThreadLocal();
        }
    }

    public static ExecutorService background() {
        return INSTANCE.background;
    }

    public static Executor immediate() {
        return INSTANCE.immediate;
    }

    public static boolean isAndroidRuntime() {
        String property = System.getProperty("java.runtime.name");
        if (property == null) {
            return false;
        }
        return property.toLowerCase(Locale.US).contains("android");
    }

    public static ScheduledExecutorService scheduled() {
        return INSTANCE.scheduled;
    }

    public BoltsExecutors() {
        this.background = !isAndroidRuntime() ? Executors.newCachedThreadPool() : AndroidExecutors.newCachedThreadPool();
        this.scheduled = Executors.newSingleThreadScheduledExecutor();
        this.immediate = new ImmediateExecutor();
    }
}
