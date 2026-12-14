package com.oculus.bugreportservice;

import android.content.ContentProvider;
import android.content.ContentValues;
import android.content.UriMatcher;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import android.text.TextUtils;
import android.util.Log;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import oculus.internal.FileUtils;

/* loaded from: classes.dex */
public class BugReportProvider extends ContentProvider {
    private static final UriMatcher URI_MATCHER = new UriMatcher(-1);
    private BugFileUtils mBugFileUtils;

    static {
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report", 1);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/id/*", 2);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/screenshot/id/*", 4);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/logfile/id/*", 5);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/incomplete", 6);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/ready_to_upload", 3);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/extraMedia/name/*/id/*", 7);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/pastAudioData/id/*", 8);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/all/ids", 9);
        URI_MATCHER.addURI("com.oculus.bugreportservice.provider", "report/extraTextFiles/name/*/id/*", 10);
    }

    @Override // android.content.ContentProvider
    public boolean onCreate() {
        this.mBugFileUtils = new BugFileUtils(getContext());
        return true;
    }

    protected boolean isReportReadyToUpload(String str) {
        Metadata readFromFile = Metadata.readFromFile(new File(this.mBugFileUtils.reportFilename(str, "metadata.json")));
        return readFromFile != null && readFromFile.isReadyToUpload();
    }

    @Override // android.content.ContentProvider
    public synchronized Cursor query(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"reportId", "screenshot", "pastAudioData", "description", "logs", "extraMedia", "appId", "categoryId", "extraTextFiles"});
        File file = new File(this.mBugFileUtils.rootPath());
        if (!file.exists() && !file.mkdirs()) {
            Log.e("BugReportProvider", "Could not create report dir: " + file.toString() + ".");
            return matrixCursor;
        }
        ArrayList<String> arrayList = new ArrayList();
        Collections.addAll(arrayList, file.list());
        int match = URI_MATCHER.match(uri);
        if (match == 1) {
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                addRow((String) it.next(), matrixCursor, false);
            }
        } else {
            if (match == 6) {
                MatrixCursor matrixCursor2 = new MatrixCursor(new String[]{"reportId"});
                for (String str3 : arrayList) {
                    if (!isReportReadyToUpload(str3)) {
                        matrixCursor2.addRow(new String[]{str3});
                    }
                }
                return matrixCursor2;
            }
            if (match == 3) {
                Iterator it2 = arrayList.iterator();
                while (it2.hasNext()) {
                    addRow((String) it2.next(), matrixCursor, true);
                }
            } else {
                if (match == 4) {
                    MatrixCursor matrixCursor3 = new MatrixCursor(new String[]{"reportId"});
                    String lastPathSegment = uri.getLastPathSegment();
                    Metadata readFromFile = Metadata.readFromFile(new File(this.mBugFileUtils.reportFilename(lastPathSegment, "metadata.json")));
                    if (readFromFile != null && readFromFile.isScreenshotAdded) {
                        matrixCursor3.addRow(new String[]{lastPathSegment});
                    }
                    return matrixCursor3;
                }
                if (match == 8) {
                    MatrixCursor matrixCursor4 = new MatrixCursor(new String[]{"reportId"});
                    String lastPathSegment2 = uri.getLastPathSegment();
                    Metadata readFromFile2 = Metadata.readFromFile(new File(this.mBugFileUtils.reportFilename(lastPathSegment2, "metadata.json")));
                    if (readFromFile2 != null && readFromFile2.isPastAudioDataAdded) {
                        matrixCursor4.addRow(new String[]{lastPathSegment2});
                    }
                    return matrixCursor4;
                }
                if (match == 9) {
                    MatrixCursor matrixCursor5 = new MatrixCursor(new String[]{"reportId"});
                    Iterator it3 = arrayList.iterator();
                    while (it3.hasNext()) {
                        matrixCursor5.addRow(new String[]{(String) it3.next()});
                    }
                    return matrixCursor5;
                }
            }
        }
        return matrixCursor;
    }

    protected void addRow(String str, MatrixCursor matrixCursor, boolean z) {
        Extradata readFromFile;
        Metadata readFromFile2;
        if ((!isReportReadyToUpload(str) && z) || (readFromFile = Extradata.readFromFile(new File(this.mBugFileUtils.reportFilename(str, "extradata.json")))) == null || (readFromFile2 = Metadata.readFromFile(new File(this.mBugFileUtils.reportFilename(str, "metadata.json")))) == null) {
            return;
        }
        matrixCursor.addRow(new String[]{str, this.mBugFileUtils.reportFilename(str, "screenshot.png"), this.mBugFileUtils.reportFilename(str, "audio_data_dump.zip"), FileUtils.readAllText(new File(this.mBugFileUtils.reportFilename(str, "description.txt"))), this.mBugFileUtils.reportFilename(str, "logs.zip"), appendPaths(readFromFile.extraMedia, readFromFile2.extraMedia), readFromFile.appId, readFromFile.categoryId, appendPaths(readFromFile.extraTextFiles, readFromFile2.extraTextFiles)});
    }

    @Override // android.content.ContentProvider
    public synchronized Uri insert(Uri uri, ContentValues contentValues) {
        if (URI_MATCHER.match(uri) != 1) {
            return null;
        }
        String newReportId = this.mBugFileUtils.newReportId();
        Uri build = uri.buildUpon().appendPath(newReportId).build();
        File file = new File(this.mBugFileUtils.reportDirname(newReportId));
        if (file.exists()) {
            Log.e("BugReportProvider", "Report dir already exists: " + file.toString());
            return null;
        }
        if (!file.mkdirs()) {
            Log.e("BugReportProvider", "Could not create report dir: " + file.toString());
            return null;
        }
        for (String str : new String[]{"screenshot.png", "audio_data_dump.zip", "logs.zip", "metadata.json", "description.txt", "extradata.json"}) {
            try {
                File file2 = new File(this.mBugFileUtils.reportFilename(newReportId, str));
                if (!file2.createNewFile()) {
                    throw new IOException("Could not create default files.");
                }
                if (str.equals("metadata.json")) {
                    Metadata metadata = new Metadata();
                    metadata.bugId = newReportId;
                    if (!Metadata.writeToFile(file2, metadata)) {
                        Log.w("BugReportProvider", "Could not initialize new report metadata.");
                    }
                }
            } catch (IOException e) {
                Log.e("BugReportProvider", "Could not insert bug report.", e);
                delete(build, null, null);
                return null;
            }
        }
        return build;
    }

    @Override // android.content.ContentProvider
    public synchronized int update(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        if (URI_MATCHER.match(uri) != 2) {
            return 0;
        }
        String lastPathSegment = uri.getLastPathSegment();
        File file = new File(this.mBugFileUtils.reportFilename(lastPathSegment, "metadata.json"));
        if (!file.exists()) {
            Log.e("BugReportProvider", "BugReport not available for id " + lastPathSegment);
            return 0;
        }
        Metadata readFromFile = Metadata.readFromFile(file);
        if (readFromFile == null) {
            Log.e("BugReportProvider", "BugReport not available for id " + lastPathSegment);
            return 0;
        }
        if (contentValues.containsKey("logs")) {
            readFromFile.isLogsFileAdded = true;
        }
        if (contentValues.containsKey("description")) {
            readFromFile.isUserDetailsAdded = true;
        }
        if (contentValues.containsKey("screenshot")) {
            readFromFile.isScreenshotAdded = true;
            getContext().getContentResolver().notifyChange(Uri.parse("content://com.oculus.bugreportservice.provider/report/screenshot/id/" + lastPathSegment), null);
        }
        if (contentValues.containsKey("pastAudioData")) {
            readFromFile.isPastAudioDataAdded = true;
        }
        if (contentValues.containsKey("extraMedia")) {
            readFromFile.extraMedia = appendPaths(readFromFile.extraMedia, this.mBugFileUtils.reportFilename(lastPathSegment, contentValues.getAsString("extraMedia")));
        }
        if (contentValues.containsKey("extraTextFiles")) {
            readFromFile.extraTextFiles = appendPaths(readFromFile.extraTextFiles, this.mBugFileUtils.reportFilename(lastPathSegment, contentValues.getAsString("extraTextFiles")));
        }
        Metadata.writeToFile(file, readFromFile);
        if (readFromFile.isReadyToUpload()) {
            Log.d("BugReportProvider", "ready to upload bug report: " + lastPathSegment);
            scheduleUploadJob();
        }
        return 1;
    }

    private String appendPaths(String str, String str2) {
        if (TextUtils.isEmpty(str)) {
            return str2;
        }
        return str + "," + str2;
    }

    protected static int deleteDirectory(File file) {
        File[] listFiles = file.listFiles();
        int i = 1;
        if (listFiles != null) {
            int i2 = 1;
            for (File file2 : listFiles) {
                if (!file2.delete()) {
                    Log.e("BugReportProvider", "Could not delete file in bugreport directory: " + file2.toString());
                    i2 = 0;
                }
            }
            i = i2;
        }
        if (file.delete()) {
            return i;
        }
        Log.e("BugReportProvider", "Could not delete bugreport directory: " + file.toString());
        return 0;
    }

    @Override // android.content.ContentProvider
    public synchronized int delete(Uri uri, String str, String[] strArr) {
        if (URI_MATCHER.match(uri) != 2) {
            return 0;
        }
        return deleteDirectory(new File(this.mBugFileUtils.reportDirname(uri.getLastPathSegment())));
    }

    @Override // android.content.ContentProvider
    public String getType(Uri uri) {
        throw new RuntimeException("getType() not implemented");
    }

    @Override // android.content.ContentProvider
    public ParcelFileDescriptor openFile(Uri uri, String str) throws FileNotFoundException, IllegalArgumentException {
        String reportFilename;
        int i;
        String lastPathSegment = uri.getLastPathSegment();
        int match = URI_MATCHER.match(uri);
        if (match == 4) {
            reportFilename = this.mBugFileUtils.reportFilename(lastPathSegment, "screenshot.png");
        } else if (match == 5) {
            reportFilename = this.mBugFileUtils.reportFilename(lastPathSegment, "logs.zip");
        } else {
            if (match != 7) {
                if (match == 8) {
                    reportFilename = this.mBugFileUtils.reportFilename(lastPathSegment, "audio_data_dump.zip");
                } else if (match != 10) {
                    throw new IllegalArgumentException("Invalid file type request" + uri.toString());
                }
            }
            List<String> pathSegments = uri.getPathSegments();
            int indexOf = pathSegments.indexOf("name");
            if (indexOf < 0 || (i = indexOf + 1) >= pathSegments.size()) {
                throw new IllegalArgumentException("Invalid file type request" + uri.toString());
            }
            reportFilename = this.mBugFileUtils.reportFilename(lastPathSegment, pathSegments.get(i));
        }
        File file = new File(reportFilename);
        File parentFile = file.getParentFile();
        if (!parentFile.exists() && !parentFile.mkdirs()) {
            Log.e("BugReportProvider", "Could not create report dir: " + parentFile.toString());
            return null;
        }
        return ParcelFileDescriptor.open(file, ParcelFileDescriptor.parseMode(str));
    }

    protected void scheduleUploadJob() {
        BugReportUploaderJobService.scheduleUploadJob(getContext());
    }
}
