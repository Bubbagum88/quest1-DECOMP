package com.oculus.bugreportservice;

import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import android.os.BugreportManager;
import android.os.BugreportParams;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.bugreportservice.Constants;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.nio.channels.FileChannel;
import java.nio.channels.FileLock;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.Paths;
import java.nio.file.StandardCopyOption;
import java.nio.file.StandardOpenOption;
import java.nio.file.attribute.BasicFileAttributes;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class BugReportLogUtil {
    private Executor mBrmExecutor;
    private Handler mBrmHandler;
    private Context mContext;
    private BugReportTelemetry mTelemetry;
    private static final Uri AUTHORITY = Uri.parse("content://com.oculus.bugreportservice.provider");
    private static final Uri REPORT = Uri.parse(AUTHORITY + "/report/id/");
    private static final File TEMP_LOGS_FILE = new File("/data/misc/bugreports/logs.zip");
    private static final long BUGREPORT_REUSE_MS = TimeUnit.SECONDS.toMillis(30);
    private static final long BUGREPORT_TIMEOUT_MS = TimeUnit.MINUTES.toMillis(7);
    private static final Object mLock = new Object();

    public BugReportLogUtil(Context context, BugReportTelemetry bugReportTelemetry) {
        this.mContext = context;
        this.mTelemetry = bugReportTelemetry;
    }

    protected boolean cleanupTemporaryLogFile(File file) {
        if (file == null) {
            return true;
        }
        try {
            file.delete();
            return true;
        } catch (Exception e) {
            Log.e("BugReportLogUtil", "Exception while cleaning up temporary log file", e);
            return false;
        }
    }

    /* JADX WARN: Not initialized variable reg: 12, insn: 0x0119: IF  (r12 I:??[int, boolean, OBJECT, ARRAY, byte, short, char]) == (0 ??[int, boolean, OBJECT, ARRAY, byte, short, char])  -> B:55:?, block:B:52:0x0119 */
    /* JADX WARN: Not initialized variable reg: 13, insn: 0x00fd: IF  (r13 I:??[int, boolean, OBJECT, ARRAY, byte, short, char]) == (0 ??[int, boolean, OBJECT, ARRAY, byte, short, char])  -> B:52:0x0119, block:B:51:0x00fd */
    protected boolean collectLogsForBugReport(String str, Long l) throws IOException, IllegalArgumentException {
        boolean z;
        FileLock fileLock;
        synchronized (mLock) {
            System.currentTimeMillis();
            z = false;
            try {
                try {
                    try {
                        try {
                            FileChannel open = FileChannel.open(Paths.get("/data/misc/bugreports/logs.lock", new String[0]), StandardOpenOption.CREATE, StandardOpenOption.WRITE, StandardOpenOption.READ);
                            try {
                                fileLock = lockOrTimeout(open, l.longValue());
                                if (fileLock != null) {
                                    try {
                                        Log.i("BugReportLogUtil", "Acquired log collection lock");
                                        BugreportManager bugreportManager = getBugreportManager(str);
                                        BugreportCallbackImpl bugreportCallbackImpl = new BugreportCallbackImpl();
                                        if (shouldReuseExistingReport(TEMP_LOGS_FILE, l)) {
                                            Log.d("BugReportLogUtil", "Reusing existing report");
                                            z = true;
                                        } else {
                                            z = collectLogsToFile(bugreportManager, bugreportCallbackImpl, TEMP_LOGS_FILE, str, l.longValue());
                                        }
                                        if (z) {
                                            copyTemporaryLogsIntoBugReport(TEMP_LOGS_FILE, str);
                                        }
                                    } catch (IOException | IllegalArgumentException e) {
                                        e = e;
                                        Log.e("BugReportLogUtil", "Failed to collect bug report logs", e);
                                        throw e;
                                    } catch (Throwable th) {
                                        th = th;
                                        if (fileLock != null && !z) {
                                            cleanupTemporaryLogFile(TEMP_LOGS_FILE);
                                        }
                                        ContentValues contentValues = new ContentValues();
                                        contentValues.put("logs", String.valueOf(z));
                                        updateReport(str, contentValues);
                                        throw th;
                                    }
                                }
                                Log.d("BugReportLogUtil", "log collection done, result: " + String.valueOf(z));
                                if (fileLock != null && !z) {
                                    cleanupTemporaryLogFile(TEMP_LOGS_FILE);
                                }
                                ContentValues contentValues2 = new ContentValues();
                                contentValues2.put("logs", String.valueOf(z));
                                updateReport(str, contentValues2);
                                if (fileLock != null) {
                                    try {
                                        Log.i("BugReportLogUtil", "Releasing log collection lock");
                                        fileLock.release();
                                        Log.i("BugReportLogUtil", "Released log collection lock");
                                    } catch (IOException e2) {
                                        Log.e("BugReportLogUtil", "Unexpected exception while attempting to release log collection lock", e2);
                                    }
                                }
                                if (open != null) {
                                    open.close();
                                }
                            } catch (IOException | IllegalArgumentException e3) {
                                e = e3;
                            }
                        } finally {
                        }
                    } catch (Exception e4) {
                        Log.e("BugReportLogUtil", "Unexpected exception while collecting bug report logs", e4);
                        throw e4;
                    }
                } catch (IOException | IllegalArgumentException e5) {
                    e = e5;
                } catch (Throwable th2) {
                    th = th2;
                    fileLock = null;
                }
            } catch (Throwable th3) {
                th = th3;
                fileLock = null;
            }
        }
        return z;
    }

    protected boolean collectLogsToFile(BugreportManager bugreportManager, BugreportCallbackImpl bugreportCallbackImpl, File file, String str, long j) throws IOException, IllegalArgumentException {
        boolean isSuccess;
        if (bugreportManager != null) {
            try {
                collectLogs(bugreportManager, bugreportCallbackImpl, file);
                waitTillDoneOrTimeout(bugreportCallbackImpl, bugreportManager, j);
                isSuccess = bugreportCallbackImpl.isSuccess();
            } finally {
                this.mTelemetry.reportEvent(str, Constants.BugReportRequestType.COLLECT_LOGS, false, j, "Failed to collect bug report logs");
            }
        } else {
            isSuccess = false;
        }
        boolean z = isSuccess;
        if (z) {
            this.mTelemetry.reportEvent(str, Constants.BugReportRequestType.COLLECT_LOGS, true, j, null);
        }
        return z;
    }

    protected void copyTemporaryLogsIntoBugReport(File file, String str) throws IOException {
        File file2 = new File(new BugFileUtils(this.mContext).reportFilename(str, "logs.zip"));
        if (!file2.getParentFile().exists()) {
            file2.mkdirs();
        }
        try {
            Log.d("BugReportLogUtil", "Copy " + file + " to " + file2);
            Files.copy(file.toPath(), file2.toPath(), StandardCopyOption.REPLACE_EXISTING);
        } catch (IOException e) {
            Log.e("BugReportLogUtil", "Failed to copy " + file + " to " + file2, e);
            throw e;
        }
    }

    protected void updateReport(String str, ContentValues contentValues) {
        this.mContext.getContentResolver().update(REPORT.buildUpon().appendPath(str).build(), contentValues, null, null);
    }

    protected void collectLogs(BugreportManager bugreportManager, BugreportCallbackImpl bugreportCallbackImpl, File file) {
        try {
            ParcelFileDescriptor open = ParcelFileDescriptor.open(file, 1006632960);
            this.mBrmHandler = createHandler();
            this.mBrmExecutor = new Executor() { // from class: com.oculus.bugreportservice.-$$Lambda$BugReportLogUtil$ytKT064MYLd9zsQFo7VO0nnh9ZQ
                @Override // java.util.concurrent.Executor
                public final void execute(Runnable runnable) {
                    BugReportLogUtil.this.lambda$collectLogs$1$BugReportLogUtil(runnable);
                }
            };
            doStartBugreport(bugreportManager, open, null, new BugreportParams(2), this.mBrmExecutor, bugreportCallbackImpl);
        } catch (FileNotFoundException e) {
            Log.e("BugReportLogUtil", "Exception while collecting the logs for file " + file.toPath() + ": ", e);
            bugreportCallbackImpl.onError(1);
        }
    }

    public /* synthetic */ void lambda$collectLogs$1$BugReportLogUtil(final Runnable runnable) {
        Handler handler = this.mBrmHandler;
        if (handler != null) {
            handler.post(new Runnable() { // from class: com.oculus.bugreportservice.-$$Lambda$BugReportLogUtil$HtiaDlZ2t8Zf072pHtCuxJk2L1A
                @Override // java.lang.Runnable
                public final void run() {
                    runnable.run();
                }
            });
        }
    }

    protected void doStartBugreport(BugreportManager bugreportManager, ParcelFileDescriptor parcelFileDescriptor, ParcelFileDescriptor parcelFileDescriptor2, BugreportParams bugreportParams, Executor executor, BugreportManager.BugreportCallback bugreportCallback) {
        bugreportManager.startBugreport(parcelFileDescriptor, parcelFileDescriptor2, bugreportParams, executor, bugreportCallback);
    }

    protected void doCancelBugreport(BugreportManager bugreportManager) {
        bugreportManager.cancelBugreport();
    }

    private Handler createHandler() {
        HandlerThread handlerThread = new HandlerThread("BugReportLogService_BugreportManager");
        handlerThread.start();
        return new Handler(handlerThread.getLooper());
    }

    protected boolean shouldTimeout(long j) {
        return System.currentTimeMillis() - j >= BUGREPORT_TIMEOUT_MS;
    }

    protected boolean shouldReuseExistingReport(File file, Long l) {
        if (file.length() == 0) {
            return false;
        }
        try {
            return l.longValue() - Files.readAttributes(file.toPath(), BasicFileAttributes.class, new LinkOption[0]).lastModifiedTime().toMillis() <= BUGREPORT_REUSE_MS;
        } catch (IOException unused) {
            return false;
        }
    }

    protected FileLock lockOrTimeout(FileChannel fileChannel, long j) throws IOException {
        FileLock tryLock = fileChannel.tryLock();
        while (tryLock == null && !shouldTimeout(j)) {
            try {
                Thread.sleep(1000L);
            } catch (InterruptedException unused) {
            }
            tryLock = fileChannel.tryLock();
        }
        return tryLock;
    }

    protected void doCancelBugreport() {
        doCancelBugreport((BugreportManager) this.mContext.getApplicationContext().getSystemService("bugreport"));
    }

    protected void waitTillDoneOrTimeout(BugreportCallbackImpl bugreportCallbackImpl, BugreportManager bugreportManager, long j) {
        while (!bugreportCallbackImpl.isDone() && !shouldTimeout(j)) {
            try {
                Thread.sleep(1000L);
            } catch (InterruptedException unused) {
            }
        }
        doCancelBugreport(bugreportManager);
    }

    protected BugreportManager getBugreportManager(String str) {
        long currentTimeMillis = System.currentTimeMillis();
        BugreportManager bugreportManager = (BugreportManager) this.mContext.getApplicationContext().getSystemService("bugreport");
        if (bugreportManager == null) {
            Log.e("BugReportLogUtil", "Failed to get the BugreportManager");
            this.mTelemetry.reportEvent(str, Constants.BugReportRequestType.COLLECT_LOGS, false, currentTimeMillis, "Failed to get the BugreportManager");
        }
        return bugreportManager;
    }

    protected class BugreportCallbackImpl extends BugreportManager.BugreportCallback {
        private int mErrorCode = -1;
        private boolean mSuccess = false;
        private final Object mLock = new Object();

        @Override // android.os.BugreportManager.BugreportCallback
        public void onProgress(float f) {
        }

        protected BugreportCallbackImpl() {
        }

        @Override // android.os.BugreportManager.BugreportCallback
        public void onError(int i) {
            synchronized (this.mLock) {
                this.mErrorCode = i;
                this.mSuccess = false;
            }
        }

        @Override // android.os.BugreportManager.BugreportCallback
        public void onFinished() {
            synchronized (this.mLock) {
                this.mSuccess = true;
            }
        }

        public boolean isDone() {
            boolean z;
            synchronized (this.mLock) {
                z = this.mErrorCode != -1 || this.mSuccess;
            }
            return z;
        }

        public boolean isSuccess() {
            boolean z;
            synchronized (this.mLock) {
                z = this.mSuccess;
            }
            return z;
        }
    }
}
