package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.SystraceMetadata;
import java.io.File;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TraceListenerNotifier {
    public static final File TRACE_DATA_FILE = new File("/sys/kernel/debug/tracing/trace");
    public boolean mIsTracing;
    public final Object mLock = new Object[0];

    @GuardedBy("mLock")
    @SuppressLint({"BadMethodUse-java.util.ArrayList._Constructor"})
    public final List<TraceListener> mListeners = new ArrayList();

    public void addListener(SystraceMetadata.JustInTimeTracer justInTimeTracer) {
        synchronized (this.mLock) {
            this.mListeners.add(justInTimeTracer);
            if (this.mIsTracing) {
                justInTimeTracer.onTraceStarted();
            }
        }
    }

    public void asyncNotifyListenersForTraceStart() {
        synchronized (this.mLock) {
            final long lastModified = TRACE_DATA_FILE.lastModified();
            Thread thread = new Thread(new Runnable() { // from class: com.facebook.systrace.TraceListenerNotifier.1
                @Override // java.lang.Runnable
                public void run() {
                    TraceListenerNotifier traceListenerNotifier = TraceListenerNotifier.this;
                    synchronized (traceListenerNotifier.mLock) {
                        if (Build.VERSION.SDK_INT >= 23) {
                            try {
                                Thread.sleep(100L);
                            } catch (InterruptedException unused) {
                                Thread.currentThread().interrupt();
                            }
                        } else {
                            while (TraceListenerNotifier.TRACE_DATA_FILE.lastModified() == lastModified) {
                            }
                        }
                        traceListenerNotifier.notifyListenersForTraceStart();
                    }
                }
            }, "fbsystrace notification thread");
            thread.setPriority(10);
            thread.start();
        }
    }

    @GuardedBy("mLock")
    private void issueNotifications(boolean z) {
        this.mIsTracing = z;
        int i = 0;
        while (true) {
            List<TraceListener> list = this.mListeners;
            if (i >= list.size()) {
                return;
            }
            SystraceMetadata.JustInTimeTracer justInTimeTracer = list.get(i);
            if (z) {
                justInTimeTracer.onTraceStarted();
            }
            i++;
        }
    }

    public void notifyListenersForTraceStart() {
        synchronized (this.mLock) {
            issueNotifications(true);
        }
    }

    public void notifyListenersForTraceStop() {
        synchronized (this.mLock) {
            issueNotifications(false);
        }
    }
}
