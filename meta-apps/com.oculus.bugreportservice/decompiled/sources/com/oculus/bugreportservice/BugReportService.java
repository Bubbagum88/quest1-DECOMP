package com.oculus.bugreportservice;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import oculus.internal.IBugReportService;

/* loaded from: classes.dex */
public class BugReportService extends Service {
    private IBugReportService.Stub mBinder;
    private BugReportServiceUtil mBugReportServiceUtil;
    private Context mContext;

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mContext = getApplicationContext();
        this.mBugReportServiceUtil = new BugReportServiceUtil(this.mContext);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        if (this.mBinder == null) {
            this.mBinder = new IBugReportService.Stub() { // from class: com.oculus.bugreportservice.BugReportService.1
                public String createBugReport(boolean z) {
                    return BugReportService.this.mBugReportServiceUtil.createBugReport(z);
                }

                public boolean submitBugReport(com.oculus.os.BugReport bugReport) {
                    return BugReportService.this.mBugReportServiceUtil.submitBugReport(bugReport);
                }

                public boolean cancelBugReport(com.oculus.os.BugReport bugReport) {
                    return BugReportService.this.mBugReportServiceUtil.cancelBugReport(bugReport);
                }
            };
        }
        return this.mBinder;
    }
}
