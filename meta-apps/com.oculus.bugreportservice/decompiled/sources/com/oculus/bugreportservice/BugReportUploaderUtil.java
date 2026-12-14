package com.oculus.bugreportservice;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import com.oculus.bugreportservice.Constants;
import java.io.File;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.ExecutorService;

/* loaded from: classes.dex */
public class BugReportUploaderUtil {
    private final Context mContext;
    private final BugReportTelemetry mTelemetry;
    private final FlytrapUploader mUploader;
    private static final Uri AUTHORITY = Uri.parse("content://com.oculus.bugreportservice.provider");
    private static final Uri REQUEST_ALL = Uri.parse(AUTHORITY + "/report/ready_to_upload");
    private static final Uri DELETE = Uri.parse(AUTHORITY + "/report/id/");

    public BugReportUploaderUtil(Context context, FlytrapUploader flytrapUploader) {
        this.mContext = context;
        this.mTelemetry = new BugReportTelemetry(context);
        this.mUploader = flytrapUploader;
    }

    public boolean uploadReports(ExecutorService executorService) {
        int i;
        int i2;
        Cursor query = this.mContext.getContentResolver().query(REQUEST_ALL, null, null, null, null);
        if (query == null) {
            Log.e("BugReportUploaderUtil", "Spurious notification. Nothing to upload");
            return true;
        }
        try {
            if (query.moveToFirst()) {
                i = 0;
                i2 = 0;
                while (true) {
                    i++;
                    int columnCount = query.getColumnCount();
                    BugReport bugReport = new BugReport();
                    String string = query.getString(query.getColumnIndex("reportId"));
                    bugReport.id = string;
                    bugReport.sessionId = string;
                    Log.d("BugReportUploaderUtil", "Uploading report " + string);
                    for (int i3 = 0; i3 < columnCount; i3++) {
                        String columnName = query.getColumnName(i3);
                        int type = query.getType(i3);
                        if (type == 1) {
                            fillBugReport(bugReport, columnName, Integer.toString(query.getInt(i3)));
                        } else if (type == 3) {
                            fillBugReport(bugReport, columnName, query.getString(i3));
                        } else {
                            Log.e("BugReportUploaderUtil", "Unsupported Data Type");
                        }
                    }
                    if (this.mUploader.upload(bugReport)) {
                        Log.d("BugReportUploaderUtil", "upload complete! id: " + string);
                        long currentTimeMillis = System.currentTimeMillis();
                        int delete = this.mContext.getContentResolver().delete(DELETE.buildUpon().appendPath(string).build(), null, null);
                        if (delete <= 0) {
                            Log.e("BugReportUploaderUtil", "Failed to delete report " + string);
                        }
                        this.mTelemetry.reportEvent(string, Constants.BugReportRequestType.DELETE_REPORT, delete > 0, currentTimeMillis, null);
                        i2++;
                    }
                    if (!query.moveToNext() || (executorService != null && executorService.isShutdown())) {
                        break;
                    }
                }
            } else {
                i = 0;
                i2 = 0;
            }
            query.close();
            Log.e("BugReportUploaderUtil", "Uploaded " + i2 + " reports out of " + i);
            return i == i2;
        } catch (Throwable th) {
            query.close();
            throw th;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private static void fillBugReport(BugReport bugReport, String str, String str2) {
        char c;
        switch (str.hashCode()) {
            case -1724546052:
                if (str.equals("description")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case -1304177323:
                if (str.equals("descriptionRecording")) {
                    c = 7;
                    break;
                }
                c = 65535;
                break;
            case -427040401:
                if (str.equals("reportId")) {
                    c = '\f';
                    break;
                }
                c = 65535;
                break;
            case -416447130:
                if (str.equals("screenshot")) {
                    c = 4;
                    break;
                }
                c = 65535;
                break;
            case 3327407:
                if (str.equals("logs")) {
                    c = 6;
                    break;
                }
                c = 65535;
                break;
            case 93028124:
                if (str.equals("appId")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case 607796817:
                if (str.equals("sessionId")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case 730789300:
                if (str.equals("extraMedia")) {
                    c = '\b';
                    break;
                }
                c = 65535;
                break;
            case 1296531129:
                if (str.equals("categoryId")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 1514689710:
                if (str.equals("pastAudioData")) {
                    c = 5;
                    break;
                }
                c = 65535;
                break;
            case 1804616916:
                if (str.equals("errorDescription")) {
                    c = '\n';
                    break;
                }
                c = 65535;
                break;
            case 2044433717:
                if (str.equals("vrsRecordingId")) {
                    c = 11;
                    break;
                }
                c = 65535;
                break;
            case 2085279514:
                if (str.equals("extraTextFiles")) {
                    c = '\t';
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
                bugReport.description = str2;
                break;
            case 1:
                bugReport.appId = str2;
                break;
            case 2:
                bugReport.categoryId = str2;
                break;
            case 3:
                bugReport.sessionId = str2;
                break;
            case 4:
                bugReport.screenshot = new File(str2);
                break;
            case 5:
                bugReport.pastAudioData = new File(str2);
                break;
            case 6:
                bugReport.logs = new File(str2);
                break;
            case 7:
                bugReport.descriptionRecording = new File(str2);
                break;
            case '\b':
                bugReport.extraMedia = getFiles(str2);
                break;
            case '\t':
                bugReport.extraTextFiles = getFiles(str2);
                break;
            case '\n':
                bugReport.errorDescription = str2;
                break;
            case 11:
                bugReport.vrsRecordingId = str2;
                break;
            case '\f':
                break;
            default:
                Log.e("BugReportUploaderUtil", "Unable to assign column name " + str);
                break;
        }
    }

    private static List<File> getFiles(String str) {
        ArrayList arrayList = new ArrayList();
        if (str != null && !str.isEmpty()) {
            for (String str2 : str.split(",")) {
                File file = new File(str2.trim());
                if (isValid(file)) {
                    arrayList.add(file);
                }
            }
        }
        return arrayList;
    }

    @VisibleForTesting
    static boolean isValid(File file) {
        try {
            if (!file.exists()) {
                Log.w("BugReportUploaderUtil", "Requested file does not exist: " + file);
                return false;
            }
            if (!file.isFile()) {
                Log.w("BugReportUploaderUtil", "Requested file is not normal: " + file);
                return false;
            }
            if (file.canRead()) {
                return true;
            }
            Log.w("BugReportUploaderUtil", "Requested file cannot be read: " + file);
            return false;
        } catch (SecurityException e) {
            Log.w("BugReportUploaderUtil", "Access to requested file denied: " + file, e);
            return false;
        }
    }
}
