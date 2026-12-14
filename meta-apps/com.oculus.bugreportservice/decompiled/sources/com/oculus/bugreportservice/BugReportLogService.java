package com.oculus.bugreportservice;

import android.app.IntentService;
import android.content.Intent;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class BugReportLogService extends IntentService {
    private static String mBugID = "";
    private static List<String> mCancelledBugIDs = new ArrayList();
    private BugReportLogUtil mBugReportLogUtil;
    private BugReportTelemetry mTelemetry;

    public BugReportLogService() {
        super("BugReportLogService");
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mTelemetry = new BugReportTelemetry(getApplicationContext());
        this.mBugReportLogUtil = getBugReportLogUtil();
    }

    @Override // android.app.IntentService
    protected void onHandleIntent(Intent intent) {
        mBugID = intent.getStringExtra("bug_id");
        if (mCancelledBugIDs.contains(mBugID)) {
            mCancelledBugIDs.remove(mBugID);
            return;
        }
        try {
            this.mBugReportLogUtil.collectLogsForBugReport(mBugID, Long.valueOf(System.currentTimeMillis()));
        } catch (IOException | IllegalArgumentException unused) {
        }
    }

    @Override // android.app.IntentService, android.app.Service
    public void onDestroy() {
        mBugID = "";
        mCancelledBugIDs.clear();
        this.mBugReportLogUtil.doCancelBugreport();
        super.onDestroy();
    }

    protected BugReportLogUtil getBugReportLogUtil() {
        return new BugReportLogUtil(getApplicationContext(), this.mTelemetry);
    }

    public static String getBugId() {
        return mBugID;
    }

    public static boolean cancelBugId(String str) {
        if (mCancelledBugIDs.contains(str)) {
            return true;
        }
        return mCancelledBugIDs.add(str);
    }
}
