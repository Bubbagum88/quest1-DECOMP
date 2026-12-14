package com.oculus.bugreportservice;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;
import com.oculus.bugreportservice.Constants;
import java.io.File;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Collections;
import java.util.Date;
import java.util.Locale;
import java.util.concurrent.ExecutorService;

/* loaded from: classes.dex */
public class BugReportCleanupUtil {
    private Context mContext;
    private final BugReportTelemetry mTelemetry;
    private static final Uri AUTHORITY = Uri.parse("content://com.oculus.bugreportservice.provider");
    private static final Uri ACTION_ALL_REPORT_IDS = Uri.parse(AUTHORITY + "/report/all/ids");
    private static final Uri DELETE = Uri.parse(AUTHORITY + "/report/id/");

    public static int GetDaysToExpireIncompleteReport() {
        return 1;
    }

    public static int GetDaysToExpireReportUpload() {
        return 7;
    }

    private class ReportInfo implements Comparable<ReportInfo> {
        Date date;
        String id;
        boolean readyToUpload;
        int reportSize;

        ReportInfo(String str, Date date, boolean z, int i) {
            this.id = str;
            this.date = date;
            this.readyToUpload = z;
            this.reportSize = i;
        }

        @Override // java.lang.Comparable
        public int compareTo(ReportInfo reportInfo) {
            int compare = Boolean.compare(this.readyToUpload, reportInfo.readyToUpload) * (-1);
            if (compare == 0) {
                compare = this.date.compareTo(reportInfo.date) * (-1);
            }
            if (compare == 0) {
                compare = Integer.compare(this.reportSize, reportInfo.reportSize);
            }
            return compare == 0 ? this.id.compareTo(reportInfo.id) : compare;
        }
    }

    public BugReportCleanupUtil(Context context) {
        this.mContext = context;
        this.mTelemetry = new BugReportTelemetry(context);
    }

    public boolean doCleanupNow(ExecutorService executorService) {
        boolean z;
        BugFileUtils bugFileUtils = new BugFileUtils(this.mContext);
        Cursor queryAllReportIds = queryAllReportIds();
        boolean z2 = true;
        if (queryAllReportIds == null) {
            return true;
        }
        Date incompleteReportExpirationDate = getIncompleteReportExpirationDate();
        Date reportUploadExpirationDate = getReportUploadExpirationDate();
        ArrayList<ReportInfo> arrayList = new ArrayList();
        int i = 0;
        while (queryAllReportIds.moveToNext() && (executorService == null || !executorService.isShutdown())) {
            try {
                try {
                    String string = queryAllReportIds.getString(queryAllReportIds.getColumnIndex("reportId"));
                    File file = new File(bugFileUtils.reportDirname(string));
                    File file2 = new File(bugFileUtils.reportFilename(string, "metadata.json"));
                    Metadata readFromFile = file2.exists() ? Metadata.readFromFile(file2) : null;
                    boolean z3 = (readFromFile == null || !readFromFile.isReadyToUpload()) ? false : z2;
                    Date date = new Date(readFromFile == null ? file.lastModified() : readFromFile.timestamp);
                    int reportSize = bugFileUtils.reportSize(string);
                    if (date.before(z3 ? reportUploadExpirationDate : incompleteReportExpirationDate)) {
                        if (!deleteReport(string)) {
                            Log.e("BugReportCleanupUtil", "Failed to delete expired report " + string);
                        }
                    } else {
                        arrayList.add(new ReportInfo(string, date, z3, reportSize));
                        i += reportSize;
                    }
                    z2 = true;
                } catch (Exception e) {
                    Log.e("BugReportCleanupUtil", "Exception while iterating bug reports for cleanup", e);
                    queryAllReportIds.close();
                    z = true;
                }
            } catch (Throwable th) {
                queryAllReportIds.close();
                throw th;
            }
        }
        queryAllReportIds.close();
        z = false;
        int i2 = 52428800;
        int i3 = 50;
        if (arrayList.size() > 50 || i > 52428800) {
            Collections.sort(arrayList);
            for (ReportInfo reportInfo : arrayList) {
                i2 -= reportInfo.reportSize;
                i3--;
                if (i2 < 0 || i3 < 0) {
                    deleteReport(reportInfo.id);
                }
            }
        }
        return !z && arrayList.size() == 0;
    }

    boolean deleteReport(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        int doContentResolverDelete = doContentResolverDelete(DELETE.buildUpon().appendPath(str).build(), null, null);
        this.mTelemetry.reportEvent(str, Constants.BugReportRequestType.DELETE_REPORT, doContentResolverDelete > 0, currentTimeMillis, null);
        return doContentResolverDelete > 0;
    }

    protected int doContentResolverDelete(Uri uri, String str, String[] strArr) {
        Context context = this.mContext;
        if (context == null || uri == null) {
            return 0;
        }
        return context.getContentResolver().delete(uri, str, strArr);
    }

    protected Cursor queryAllReportIds() {
        Context context = this.mContext;
        if (context == null) {
            return null;
        }
        return context.getContentResolver().query(ACTION_ALL_REPORT_IDS, null, null, null, null);
    }

    protected Date getIncompleteReportExpirationDate() {
        Calendar calendar = Calendar.getInstance(Locale.US);
        calendar.add(5, -GetDaysToExpireIncompleteReport());
        return calendar.getTime();
    }

    protected Date getReportUploadExpirationDate() {
        Calendar calendar = Calendar.getInstance(Locale.US);
        calendar.add(5, -GetDaysToExpireReportUpload());
        return calendar.getTime();
    }
}
