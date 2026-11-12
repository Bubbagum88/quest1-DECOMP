package X;

import android.os.Process;
import java.util.concurrent.ThreadFactory;

/* renamed from: X.06r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ThreadFactoryC015106r implements ThreadFactory {
    public int A00;
    public String A01;

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(final Runnable runnable) {
        final String str = this.A01;
        final int i = this.A00;
        return new Thread(runnable, str, i) { // from class: X.06q
            public static final String __redex_internal_original_name = "RequestExecutor$DefaultThreadFactory$ProcessPriorityThread";
            public final int A00;

            {
                this.A00 = i;
            }

            @Override // java.lang.Thread, java.lang.Runnable
            public final void run() throws SecurityException, IllegalArgumentException {
                Process.setThreadPriority(this.A00);
                super.run();
            }
        };
    }
}
