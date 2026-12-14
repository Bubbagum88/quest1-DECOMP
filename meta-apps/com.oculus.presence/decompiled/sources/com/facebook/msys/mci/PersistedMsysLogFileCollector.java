package com.facebook.msys.mci;

import X.C0Rr;
import X.C0Sc;
import java.util.concurrent.ConcurrentLinkedQueue;

/* loaded from: classes.dex */
public class PersistedMsysLogFileCollector {
    public static final ConcurrentLinkedQueue mMsysLogFileCollectionCallbacks;

    public static native void nativeCollectMsysLogFiles();

    public static synchronized void collectMsysLogFiles(C0Rr c0Rr) {
        synchronized (PersistedMsysLogFileCollector.class) {
            ConcurrentLinkedQueue concurrentLinkedQueue = mMsysLogFileCollectionCallbacks;
            concurrentLinkedQueue.add(c0Rr);
            if (concurrentLinkedQueue.size() <= 1) {
                nativeCollectMsysLogFiles();
            }
        }
    }

    public static synchronized void onCollectMsysLogFilesCallback(boolean z, String[] strArr) {
        synchronized (PersistedMsysLogFileCollector.class) {
            mMsysLogFileCollectionCallbacks.poll();
        }
    }

    static {
        C0Sc.A00();
        mMsysLogFileCollectionCallbacks = new ConcurrentLinkedQueue();
    }
}
