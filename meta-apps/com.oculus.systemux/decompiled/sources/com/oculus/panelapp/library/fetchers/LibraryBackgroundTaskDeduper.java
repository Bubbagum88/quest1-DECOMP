package com.oculus.panelapp.library.fetchers;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.library.utils.LibraryBackgroundExecutor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryBackgroundTaskDeduper {
    private static final String TAG = LoggingUtil.tag(LibraryBackgroundTaskDeduper.class);
    private final Map<String, LibraryBackgroundExecutor<?>> executingMap;
    private final long mExecutionTimeout;
    private final Map<String, LibraryBackgroundExecutor<?>> queueMap;

    public LibraryBackgroundTaskDeduper(long j) {
        this.executingMap = new HashMap();
        this.queueMap = new HashMap();
        this.mExecutionTimeout = j;
    }

    public LibraryBackgroundTaskDeduper() {
        this.executingMap = new HashMap();
        this.queueMap = new HashMap();
        this.mExecutionTimeout = -1L;
    }

    public void execute(String str, LibraryBackgroundExecutor<?> libraryBackgroundExecutor) {
        Log.d(TAG, "Queueing " + str);
        this.queueMap.put(str, libraryBackgroundExecutor);
        executeNext(str);
    }

    private void executeNext(String str) {
        LibraryBackgroundExecutor<?> libraryBackgroundExecutor = this.executingMap.get(str);
        LibraryBackgroundExecutor<?> libraryBackgroundExecutor2 = this.queueMap.get(str);
        if (isExecutingTimeout(str)) {
            Log.d(TAG, "Execution timeout " + str);
        }
        if (libraryBackgroundExecutor != null && libraryBackgroundExecutor.isDone()) {
            Log.d(TAG, "Execution finished " + str);
        }
        if (libraryBackgroundExecutor == null || isExecutingTimeout(str) || libraryBackgroundExecutor.isDone()) {
            if (libraryBackgroundExecutor2 != null) {
                this.executingMap.put(str, libraryBackgroundExecutor2);
                this.queueMap.remove(str);
                Log.d(TAG, "Executing " + str);
                libraryBackgroundExecutor2.execute(new LibraryBackgroundExecutor.OnCompleteCallback() { // from class: com.oculus.panelapp.library.fetchers.-$$Lambda$LibraryBackgroundTaskDeduper$PRAQhUbYaxdAnlOEA_kdRA37zDI
                    @Override // com.oculus.panelapp.library.utils.LibraryBackgroundExecutor.OnCompleteCallback
                    public final void onComplete() {
                        this.f$0.checkState();
                    }
                });
                return;
            }
            this.executingMap.remove(str);
            this.queueMap.remove(str);
        }
    }

    private boolean isExecutingTimeout(String str) {
        LibraryBackgroundExecutor<?> libraryBackgroundExecutor;
        return this.mExecutionTimeout >= 0 && (libraryBackgroundExecutor = this.executingMap.get(str)) != null && libraryBackgroundExecutor.isExecuting() && libraryBackgroundExecutor.getElapsedTime() > this.mExecutionTimeout;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkState() {
        Iterator it = new ArrayList(this.executingMap.keySet()).iterator();
        while (it.hasNext()) {
            executeNext((String) it.next());
        }
    }

    public int getPendingTasks() {
        int i = 0;
        for (String str : this.executingMap.keySet()) {
            if (this.executingMap.containsKey(str) && this.executingMap.get(str) != null) {
                i++;
            }
        }
        for (String str2 : this.queueMap.keySet()) {
            if (this.queueMap.containsKey(str2) && this.queueMap.get(str2) != null) {
                i++;
            }
        }
        return i;
    }

    public void destroy() {
        this.queueMap.clear();
        Iterator<String> it = this.executingMap.keySet().iterator();
        while (it.hasNext()) {
            LibraryBackgroundExecutor<?> libraryBackgroundExecutor = this.executingMap.get(it.next());
            if (libraryBackgroundExecutor != null) {
                libraryBackgroundExecutor.cancel();
            }
        }
        this.executingMap.clear();
    }
}
