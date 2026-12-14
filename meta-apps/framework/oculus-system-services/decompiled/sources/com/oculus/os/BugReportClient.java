package com.oculus.os;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import oculus.internal.Gatekeeper;
import oculus.internal.IBugReportService;

/* loaded from: classes.dex */
public class BugReportClient {
    private static final String OCULUS_OS_BUG_REPORT_SERVICE = "com.oculus.bugreportservice";
    private static final String OCULUS_OS_BUG_REPORT_SERVICE_CLASS = "com.oculus.bugreportservice.BugReportService";
    private static final String OCULUS_OS_BUG_REPORT_SERVICE_NAME = ".BugReportService";
    private static final String TAG = BugReportClient.class.getSimpleName();
    private static final Gatekeeper mGatekeeper = new Gatekeeper(Gatekeeper.ENABLE_BUGREPORTSERVICE);
    private String mBugReportId;
    private boolean mCollectLogs;
    private Context mContext;
    private IBugReportService service;
    private RemoteServiceConnection serviceConnection;

    public static boolean isBugReportServiceEnabled() {
        return mGatekeeper.isEnabled();
    }

    public BugReportClient(Context context, boolean z) {
        this.mContext = context;
        this.mCollectLogs = z;
        connectService();
    }

    public synchronized boolean submitBugReport(BugReport bugReport) {
        try {
            if (!"0".equals(this.mBugReportId)) {
                bugReport.id = this.mBugReportId;
                return this.service.submitBugReport(bugReport);
            }
            Log.e(TAG, "Failed to submit bug report Id = " + this.mBugReportId);
            return false;
        } catch (RemoteException e) {
            Log.e(TAG, e.getMessage());
            return false;
        } finally {
            disconnectService();
        }
    }

    public synchronized boolean cancelBugReport(BugReport bugReport) {
        try {
            bugReport.id = this.mBugReportId;
        } catch (RemoteException e) {
            Log.e(TAG, e.getMessage());
            return false;
        } finally {
            disconnectService();
        }
        return this.service.cancelBugReport(bugReport);
    }

    private void connectService() {
        this.serviceConnection = new RemoteServiceConnection();
        Intent intent = new Intent(OCULUS_OS_BUG_REPORT_SERVICE_CLASS);
        intent.setPackage(OCULUS_OS_BUG_REPORT_SERVICE);
        this.mContext.startService(intent);
        this.mContext.bindService(intent, this.serviceConnection, 1);
    }

    private void disconnectService() {
        RemoteServiceConnection remoteServiceConnection;
        Intent intent = new Intent(OCULUS_OS_BUG_REPORT_SERVICE_CLASS);
        intent.setPackage(OCULUS_OS_BUG_REPORT_SERVICE);
        if (this.service != null && (remoteServiceConnection = this.serviceConnection) != null) {
            try {
                this.mContext.unbindService(remoteServiceConnection);
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "Error unbinding from BugReportService: " + e);
            }
        }
        this.mContext.stopService(intent);
    }

    class RemoteServiceConnection implements ServiceConnection {
        RemoteServiceConnection() {
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            BugReportClient.this.service = IBugReportService.Stub.asInterface(iBinder);
            Log.d(BugReportClient.TAG, "Service Connected");
            try {
                BugReportClient.this.mBugReportId = BugReportClient.this.service.createBugReport(BugReportClient.this.mCollectLogs);
            } catch (RemoteException e) {
                Log.e(BugReportClient.TAG, e.getMessage());
            }
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
            BugReportClient.this.service = null;
            Log.d(BugReportClient.TAG, "Service Disconnected");
        }
    }
}
