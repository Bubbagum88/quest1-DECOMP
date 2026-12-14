package com.facebook.videolite.base.logs;

import com.facebook.videolite.base.clock.Clock;
import com.facebook.videolite.base.scheduler.SmoothScheduler;
import com.facebook.videolite.util.Util;
import java.io.File;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class LogsManager {
    private static final long MAX_EXPIRED_TIMS_MS = TimeUnit.DAYS.toMillis(1) * 7;
    private static final LogsManager sInstance = new LogsManager();
    private Clock mClock;
    private String mDeviceId;
    private File mFolder;
    final AtomicBoolean mInitialized = new AtomicBoolean();
    private final Runnable mRunnable = new Runnable() { // from class: com.facebook.videolite.base.logs.LogsManager.1
        @Override // java.lang.Runnable
        public final void run() {
            LogsManager.access$000(LogsManager.this);
        }
    };
    ScheduledExecutorService mScheduler;
    private long mStartTime;
    private SmoothScheduler mStoreLogsScheduler;

    public static LogsManager getInstance() {
        return sInstance;
    }

    static /* synthetic */ void access$000(LogsManager logsManager) {
        HashMap hashMap = new HashMap();
        Logs logs = Logs.getInstance();
        ArrayList<LogUnit> arrayList = new ArrayList();
        logs.mLogs.drainTo(arrayList);
        for (LogUnit logUnit : arrayList) {
            String str = logUnit.id;
            if ("DEVICE_ID".equals(str)) {
                str = logsManager.mDeviceId;
            }
            String format = String.format(Locale.ROOT, "%s_%s", str, logUnit.tag);
            List list = (List) hashMap.get(format);
            if (list == null) {
                list = new ArrayList();
                hashMap.put(format, list);
            }
            list.add(logUnit.toString());
        }
        for (Map.Entry entry : hashMap.entrySet()) {
            Util.appendLinesToFile(new File(logsManager.mFolder, (String) entry.getKey()), (List) entry.getValue());
        }
    }

    static /* synthetic */ long access$100(LogsManager logsManager) {
        return logsManager.mClock.currentTimeMillis();
    }
}
