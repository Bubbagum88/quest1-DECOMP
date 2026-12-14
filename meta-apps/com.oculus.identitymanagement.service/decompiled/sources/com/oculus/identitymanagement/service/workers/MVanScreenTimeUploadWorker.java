package com.oculus.identitymanagement.service.workers;

import android.app.usage.UsageEvents;
import android.app.usage.UsageStatsManager;
import android.content.Context;
import android.util.Log;
import androidx.work.WorkerParameters;
import com.oculus.graphql.oculus.calls.XOCOCEntParcoScreenTimeAppData;
import com.oculus.graphql.oculus.calls.XOCOCEntParcoScreenTimeInterval;
import com.oculus.identitymanagement.mvan.database.MVanDatabase;
import com.oculus.identitymanagement.mvan.database.ScreenTimeSync;
import com.oculus.identitymanagement.mvan.database.ScreenTimeSyncDao;
import com.oculus.libraryapi.OVRLibrary;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class MVanScreenTimeUploadWorker extends WorkerWithLogger {
    private static final String TAG = "MVanScreenTimeUploadWorker";
    private final List<XOCOCEntParcoScreenTimeAppData> mScreenTimeDataBundle;
    private MVanDatabase mVanDatabase;
    private OVRLibrary ovrLibrary;
    private UsageStatsManager usageStatsManager;

    public MVanScreenTimeUploadWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "mvan_screen_time_upload_worker");
        this.mScreenTimeDataBundle = new ArrayList();
        this.usageStatsManager = (UsageStatsManager) context.getSystemService("usagestats");
        this.ovrLibrary = new OVRLibrary(context);
        this.mVanDatabase = MVanDatabase.getInstance(context);
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x01a4, code lost:
    
        if (r19 != null) goto L53;
     */
    @Override // androidx.work.Worker
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final androidx.work.ListenableWorker.Result doWork() {
        /*
            Method dump skipped, instructions count: 498
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.identitymanagement.service.workers.MVanScreenTimeUploadWorker.doWork():androidx.work.ListenableWorker$Result");
    }

    private void updateStoredSyncTime(long j) {
        Log.d(TAG, "updating latest sync time to " + j);
        ScreenTimeSyncDao screenTimeSync = this.mVanDatabase.screenTimeSync();
        screenTimeSync.clearSyncInfo();
        ScreenTimeSync screenTimeSync2 = new ScreenTimeSync();
        screenTimeSync2.timestamp = j;
        screenTimeSync.insert(screenTimeSync2);
    }

    private static void parseIntervalsFromEvents(List<XOCOCEntParcoScreenTimeInterval> list, List<UsageEvents.Event> list2, long j, long j2) {
        int size = list2.size();
        long j3 = 0;
        int i = 0;
        long j4 = 0;
        while (i < size) {
            UsageEvents.Event event = list2.get(i);
            if (event.getEventType() == 1) {
                int i2 = i + 1;
                if (i2 < size) {
                    r9 = list2.get(i2);
                    i = i2;
                }
                j3 = event.getTimeStamp();
                j4 = r9 != null ? r9.getTimeStamp() : j2;
            } else if (event.getEventType() == 2) {
                int i3 = i - 1;
                r9 = i3 >= 0 ? list2.get(i3) : null;
                j3 = r9 != null ? r9.getTimeStamp() : j;
                j4 = event.getTimeStamp();
            }
            long j5 = j3 / 1000;
            long j6 = j4 / 1000;
            if (j5 != j6) {
                XOCOCEntParcoScreenTimeInterval xOCOCEntParcoScreenTimeInterval = new XOCOCEntParcoScreenTimeInterval();
                xOCOCEntParcoScreenTimeInterval.setStartTime(Integer.valueOf((int) j5));
                xOCOCEntParcoScreenTimeInterval.setEndTime(Integer.valueOf((int) j6));
                list.add(xOCOCEntParcoScreenTimeInterval);
            }
            i++;
        }
    }
}
