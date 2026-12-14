package com.oculus.os;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.graphics.Bitmap;
import android.net.Uri;
import android.os.AsyncTask;
import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.aidl.IBugReporterService;
import java.io.IOException;
import oculus.internal.Constants;

/* loaded from: classes.dex */
public abstract class BugReporterServiceConnection implements ServiceConnection {
    private static final int SCREENSHOT_COMPRESS_QUALITY = 100;
    private static final String SHELL_HOME_URI_KEY = "uri";
    private final Context mContext;
    private final Bitmap mScreenshot;
    private static final String TAG = BugReporterServiceConnection.class.getSimpleName();
    private static final Bitmap.CompressFormat SCREENSHOT_DST_FORMAT = Bitmap.CompressFormat.PNG;

    protected abstract void onReportGenerated(String str);

    public BugReporterServiceConnection(Context context, Bitmap bitmap) {
        this.mContext = context;
        this.mScreenshot = bitmap;
    }

    @Override // android.content.ServiceConnection
    public void onServiceDisconnected(ComponentName componentName) {
    }

    @Override // android.content.ServiceConnection
    public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        Log.d(TAG, "onServiceConnected()");
        IBugReporterService asInterface = IBugReporterService.Stub.asInterface(iBinder);
        if (asInterface != null) {
            onBugReporterServiceConnected(asInterface);
        } else {
            Log.e(TAG, "could not fetch interface for bug reporter service!");
        }
    }

    private void onBugReporterServiceConnected(IBugReporterService iBugReporterService) {
        try {
            String reportId = iBugReporterService.getReportId();
            if (reportId == null) {
                Log.e(TAG, "Could not file bug report: getReportId() returned a null ID!");
                return;
            }
            try {
                final ParcelFileDescriptor openScreenshotFile = iBugReporterService.openScreenshotFile();
                if (openScreenshotFile == null) {
                    Log.e(TAG, "Could not file bug report: openScreenshotFile() returned null!");
                } else {
                    AsyncTask.execute(new Runnable() { // from class: com.oculus.os.BugReporterServiceConnection.1
                        @Override // java.lang.Runnable
                        public void run() {
                            BugReporterServiceConnection.writeScreenshotToFile(openScreenshotFile, BugReporterServiceConnection.this.mScreenshot, BugReporterServiceConnection.SCREENSHOT_DST_FORMAT, 100);
                            BugReporterServiceConnection.this.mContext.unbindService(BugReporterServiceConnection.this);
                        }
                    });
                    onReportGenerated(reportId);
                }
            } catch (RemoteException e) {
                Log.e(TAG, "Could not get screenshot file: " + e.getMessage());
            }
        } catch (RemoteException e2) {
            Log.e(TAG, "Could not get report Id: " + e2.getMessage());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void writeScreenshotToFile(ParcelFileDescriptor parcelFileDescriptor, Bitmap bitmap, Bitmap.CompressFormat compressFormat, int i) {
        ParcelFileDescriptor.AutoCloseOutputStream autoCloseOutputStream = new ParcelFileDescriptor.AutoCloseOutputStream(parcelFileDescriptor);
        if (bitmap != null) {
            bitmap.compress(compressFormat, i, autoCloseOutputStream);
        } else {
            Log.w(TAG, "A null screenshot was received by BugReporter.");
        }
        try {
            parcelFileDescriptor.close();
        } catch (IOException e) {
            Log.w(TAG, "Error while saving screenshot: " + e.getMessage());
        }
    }

    protected static Intent getLaunchIntent(String str) {
        ComponentName componentName = new ComponentName(Constants.SHELL_PACKAGE, "com.oculus.vrshell.MainActivity");
        Intent intent = new Intent();
        intent.addFlags(65536);
        intent.setComponent(componentName);
        intent.setData(Uri.parse("com.oculus.vrshell.home/com.oculus.vrshell.home.SystemUtilitiesService"));
        intent.putExtra(SHELL_HOME_URI_KEY, "/system_utilities/bugReport/com.oculus.unknow/" + str);
        return intent;
    }
}
