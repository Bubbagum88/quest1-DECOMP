package com.facebook.videolite.base.logs;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.scheduler.SmoothScheduler;
import java.util.Map;
import java.util.concurrent.LinkedBlockingQueue;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Logs {
    private static final Logs sInstance = new Logs();
    public volatile boolean mDisable;
    public final LinkedBlockingQueue<LogUnit> mLogs = new LinkedBlockingQueue<>(200);

    private Logs() {
    }

    public static Logs getInstance() {
        return sInstance;
    }

    public final void log(String str, String str2, @Nullable String str3, @Nullable Map<String, String> map, @Nullable Throwable th, String str4, Object... objArr) {
        if (this.mDisable || TextUtils.isEmpty(str) || TextUtils.isEmpty(str2)) {
            return;
        }
        this.mLogs.offer(new LogUnit(str, str2, str3, null, th, str4, objArr));
        final LogsManager logsManager = LogsManager.getInstance();
        if (logsManager.mInitialized.get()) {
            logsManager.mScheduler.execute(new Runnable() { // from class: com.facebook.videolite.base.logs.LogsManager.2
                AnonymousClass2() {
                }

                @Override // java.lang.Runnable
                public final void run() {
                    if (LogsManager.access$100(LogsManager.this) - LogsManager.this.mStartTime < 15000) {
                        SmoothScheduler unused = LogsManager.this.mStoreLogsScheduler;
                        throw null;
                    }
                    SmoothScheduler unused2 = LogsManager.this.mStoreLogsScheduler;
                    throw null;
                }
            });
        }
    }
}
