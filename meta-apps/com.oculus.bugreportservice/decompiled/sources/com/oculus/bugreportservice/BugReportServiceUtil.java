package com.oculus.bugreportservice;

import android.content.ComponentName;
import android.content.ContentValues;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.graphics.Bitmap;
import android.net.Uri;
import android.os.IBinder;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.bugreportservice.Constants;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import oculus.internal.FileUtils;

/* loaded from: classes.dex */
public class BugReportServiceUtil {
    private final Context mContext;
    private final BugReportTelemetry mTelemetry;
    protected ServiceConnection mServiceConnection = new ServiceConnection() { // from class: com.oculus.bugreportservice.BugReportServiceUtil.1
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
        }
    };
    private boolean mLogsCollectedEarly = false;

    public BugReportServiceUtil(Context context) {
        this.mContext = context;
        this.mTelemetry = new BugReportTelemetry(context);
    }

    private void startCollectingLogs(String str) {
        Intent intent = new Intent(this.mContext, (Class<?>) BugReportLogService.class);
        intent.putExtra("bug_id", str);
        this.mContext.bindService(intent, this.mServiceConnection, 0);
        this.mContext.startService(intent);
        Log.d("BugReportService", "Start collecting logs for report " + str);
    }

    protected void cancelCollectingLogs() {
        Context context = this.mContext;
        context.stopService(new Intent(context, (Class<?>) BugReportLogService.class));
        this.mContext.unbindService(this.mServiceConnection);
    }

    protected String createBugReport(boolean z) {
        long currentTimeMillis = System.currentTimeMillis();
        String bugId = getBugId();
        if (!"0".equals(bugId)) {
            this.mLogsCollectedEarly = z;
            if (z) {
                startCollectingLogs(bugId);
            }
            this.mTelemetry.reportEvent(bugId, Constants.BugReportRequestType.CREATE_REPORT, true, currentTimeMillis, null);
        } else {
            this.mTelemetry.reportEvent(bugId, Constants.BugReportRequestType.CREATE_REPORT, false, currentTimeMillis, "Invalid bug id");
        }
        return bugId;
    }

    protected boolean submitBugReport(com.oculus.os.BugReport bugReport) {
        scheduleCleanupJob();
        long currentTimeMillis = System.currentTimeMillis();
        BugFileUtils bugFileUtils = new BugFileUtils(this.mContext);
        Extradata extradata = new Extradata();
        extradata.extraMedia = bugReport.getExtraMedia() != null ? bugReport.getExtraMedia() : "";
        extradata.extraTextFiles = bugReport.getExtraTextFiles() != null ? bugReport.getExtraTextFiles() : "";
        extradata.appId = bugReport.getAppId();
        extradata.categoryId = bugReport.getCategoryId();
        extradata.errorDescription = bugReport.getErrorDescription() != null ? bugReport.getErrorDescription() : "unknown";
        extradata.vrsRecordingId = bugReport.getVrsRecordingId() != null ? bugReport.getVrsRecordingId() : "";
        extradata.source = bugReport.getEntrySource() != null ? bugReport.getEntrySource() : "unknown";
        extradata.sourceApp = bugReport.getSourceApp();
        extradata.appId = bugReport.getAppId();
        extradata.shouldUploadLogs = bugReport.getAttachLogs();
        extradata.shouldUploadScreenshot = bugReport.getScreenshot() != null;
        extradata.shouldUploadExtraTextFiles = bugReport.getExtraTextFilesHasUserConsent();
        Extradata.writeToFile(new File(bugFileUtils.reportFilename(bugReport.getId(), "extradata.json")), extradata);
        if (!addScreenShot(bugReport)) {
            this.mTelemetry.reportEvent(bugReport.getId(), Constants.BugReportRequestType.SUBMIT_REPORT, false, currentTimeMillis, "Failed to add screenshot");
            return false;
        }
        if (!addDescription(bugReport, bugFileUtils)) {
            this.mTelemetry.reportEvent(bugReport.getId(), Constants.BugReportRequestType.SUBMIT_REPORT, false, currentTimeMillis, "Failed to add description");
            return false;
        }
        if (bugReport.getAttachLogs()) {
            if (!this.mLogsCollectedEarly) {
                startCollectingLogs(bugReport.getId());
            }
        } else {
            bugFileUtils.reportFilename(bugReport.getId(), "metadata.json");
            File file = new File(bugFileUtils.reportFilename(bugReport.getId(), "metadata.json"));
            Metadata readFromFile = Metadata.readFromFile(file);
            if (readFromFile == null) {
                Log.e("BugReportService", "BugReport not available for bugId " + bugReport.getId());
            } else {
                readFromFile.noNeedToCollectLogs = true;
                Metadata.writeToFile(file, readFromFile);
            }
        }
        addPastAudioData(bugReport);
        Log.d("BugReportService", "Submitted report " + bugReport.getId());
        this.mTelemetry.reportEvent(bugReport.getId(), Constants.BugReportRequestType.SUBMIT_REPORT, true, currentTimeMillis, null);
        return true;
    }

    protected boolean cancelBugReport(com.oculus.os.BugReport bugReport) {
        String id = bugReport.getId();
        long currentTimeMillis = System.currentTimeMillis();
        BugReportLogService.cancelBugId(id);
        if (this.mLogsCollectedEarly && id.equals(BugReportLogService.getBugId())) {
            cancelCollectingLogs();
        }
        this.mLogsCollectedEarly = false;
        if (deleteBugReport(bugReport) <= 0) {
            Log.e("BugReportService", "Failed to delete report " + id);
            this.mTelemetry.reportEvent(id, Constants.BugReportRequestType.CANCEL_REPORT, false, currentTimeMillis, "Failed to delete report");
            return false;
        }
        Log.d("BugReportService", "Cancelled report " + id);
        this.mTelemetry.reportEvent(id, Constants.BugReportRequestType.CANCEL_REPORT, true, currentTimeMillis, null);
        return true;
    }

    protected Uri doContentResolverInsert(Uri uri, ContentValues contentValues) {
        return this.mContext.getContentResolver().insert(uri, contentValues);
    }

    protected int doContentResolverUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return this.mContext.getContentResolver().update(uri, contentValues, str, strArr);
    }

    protected int doContentResolverDelete(Uri uri, String str, String[] strArr) {
        return this.mContext.getContentResolver().delete(uri, str, strArr);
    }

    protected ParcelFileDescriptor doContentResolverOpenFileDescriptor(Uri uri, String str) throws FileNotFoundException {
        return this.mContext.getContentResolver().openFileDescriptor(uri, str);
    }

    protected String getBugId() {
        Uri doContentResolverInsert = doContentResolverInsert(Uri.parse("content://com.oculus.bugreportservice.provider/report"), new ContentValues());
        if (doContentResolverInsert == null) {
            Log.e("BugReportService", "Failed to create bug report");
            return "0";
        }
        return doContentResolverInsert.getLastPathSegment();
    }

    protected void addPastAudioData(com.oculus.os.BugReport bugReport) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("pastAudioData", (Boolean) true);
        doContentResolverUpdate(Uri.parse("content://com.oculus.bugreportservice.provider/report/id/" + bugReport.getId()), contentValues, "", new String[0]);
    }

    protected boolean addScreenShot(com.oculus.os.BugReport bugReport) {
        Bitmap createBitmap;
        if (bugReport.getScreenshot() != null) {
            createBitmap = bugReport.getScreenshot();
        } else {
            createBitmap = Bitmap.createBitmap(512, 512, Bitmap.Config.ARGB_8888);
        }
        try {
            ParcelFileDescriptor doContentResolverOpenFileDescriptor = doContentResolverOpenFileDescriptor(Uri.parse("content://com.oculus.bugreportservice.provider/report/screenshot/id/" + bugReport.getId()), "rw");
            try {
                createBitmap.compress(Bitmap.CompressFormat.PNG, 80, new ParcelFileDescriptor.AutoCloseOutputStream(doContentResolverOpenFileDescriptor));
                if (doContentResolverOpenFileDescriptor != null) {
                    doContentResolverOpenFileDescriptor.close();
                }
                ContentValues contentValues = new ContentValues();
                contentValues.put("screenshot", (Boolean) true);
                doContentResolverUpdate(Uri.parse("content://com.oculus.bugreportservice.provider/report/id/" + bugReport.getId()), contentValues, "", new String[0]);
                return true;
            } finally {
            }
        } catch (Exception e) {
            Log.e("BugReportService", "Couldn't store screenshot", e);
            return false;
        }
    }

    protected boolean addDescription(com.oculus.os.BugReport bugReport, BugFileUtils bugFileUtils) {
        FileOutputStream fileOutputStream;
        FileOutputStream fileOutputStream2 = null;
        try {
            try {
                fileOutputStream = new FileOutputStream(new File(bugFileUtils.reportFilename(bugReport.getId(), "description.txt")));
            } catch (IOException e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
        }
        try {
            fileOutputStream.write((bugReport.getDescription() + "\n").getBytes());
            FileUtils.closeQuietly(fileOutputStream);
            ContentValues contentValues = new ContentValues();
            contentValues.put("description", (Boolean) true);
            doContentResolverUpdate(Uri.parse("content://com.oculus.bugreportservice.provider/report/id/" + bugReport.getId()), contentValues, null, null);
            return true;
        } catch (IOException e2) {
            e = e2;
            fileOutputStream2 = fileOutputStream;
            Log.e("BugReportService", "Couldn't save description file.", e);
            FileUtils.closeQuietly(fileOutputStream2);
            return false;
        } catch (Throwable th2) {
            th = th2;
            fileOutputStream2 = fileOutputStream;
            FileUtils.closeQuietly(fileOutputStream2);
            throw th;
        }
    }

    protected int deleteBugReport(com.oculus.os.BugReport bugReport) {
        long currentTimeMillis = System.currentTimeMillis();
        int doContentResolverDelete = doContentResolverDelete(Uri.parse("content://com.oculus.bugreportservice.provider/report/id/" + bugReport.getId()), null, null);
        this.mTelemetry.reportEvent(bugReport.getId(), Constants.BugReportRequestType.DELETE_REPORT, doContentResolverDelete > 0, currentTimeMillis, null);
        return doContentResolverDelete;
    }

    protected void scheduleCleanupJob() {
        BugReportCleanupJobService.scheduleCleanupJob(this.mContext);
    }
}
