package com.facebook.videolite.uploader.backup;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.storage.cask.core.ContextCask;
import com.facebook.videolite.uploader.MediaUploadLogContext;
import com.facebook.videolite.util.Util;
import java.io.File;
import java.io.IOException;
import java.lang.Thread;
import java.util.Locale;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BackupManager {
    private static ExecutorService mWorkExecutor;
    static boolean sCleaned;
    final BackupDirCleaner[] mBackupDirCleaners;
    final BackupLogger mBackupLogger;
    final int mMaxBackupFileSizeMB;
    final double mMaxBackupFileSizeRatio;
    final int mMinUsableSpaceMB;

    @Nullable
    public static File getExistingBackupFile(Context context, String str, String str2) {
        if (context != null && !TextUtils.isEmpty(str) && !TextUtils.isEmpty(str2)) {
            File backupFileInstance = getBackupFileInstance(context, str, str2);
            if (Util.isFileAccessible(backupFileInstance)) {
                return backupFileInstance;
            }
        }
        return null;
    }

    public final void backupFileAsync(final Context context, final String str, final String str2) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.backup.BackupManager.1
            /* JADX WARN: Removed duplicated region for block: B:21:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:5:0x0093  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r14 = this;
                    com.facebook.videolite.uploader.backup.BackupManager r0 = com.facebook.videolite.uploader.backup.BackupManager.this
                    android.content.Context r1 = r2
                    long r2 = com.facebook.videolite.util.Util.getAvailableInternalStorageSize()
                    int r4 = r0.mMinUsableSpaceMB
                    long r4 = (long) r4
                    r6 = 1048576(0x100000, double:5.180654E-318)
                    long r4 = r4 * r6
                    r8 = 1
                    r9 = 0
                    int r10 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
                    if (r10 >= 0) goto L19
                L16:
                    r0 = 0
                    goto L91
                L19:
                    java.io.File r1 = com.facebook.videolite.uploader.backup.BackupManager.getBackupDirectoryInstance(r1)
                    boolean r2 = r1.exists()
                    if (r2 != 0) goto L36
                    boolean r2 = r1.mkdirs()
                    if (r2 != 0) goto L36
                    com.facebook.videolite.uploader.backup.BackupLogger r0 = r0.mBackupLogger
                    java.io.IOException r1 = new java.io.IOException
                    java.lang.String r2 = "create backup directory failed"
                    r1.<init>(r2)
                    r0.logBackupError(r1)
                    goto L16
                L36:
                    boolean r2 = r1.exists()
                    if (r2 == 0) goto L51
                    boolean r2 = r1.isDirectory()
                    if (r2 == 0) goto L51
                    boolean r2 = r1.canRead()
                    if (r2 == 0) goto L51
                    boolean r2 = r1.canWrite()
                    if (r2 != 0) goto L4f
                    goto L51
                L4f:
                    r0 = 1
                    goto L91
                L51:
                    com.facebook.videolite.uploader.backup.BackupLogger r0 = r0.mBackupLogger
                    java.io.IOException r2 = new java.io.IOException
                    java.util.Locale r3 = java.util.Locale.ROOT
                    r4 = 4
                    java.lang.Object[] r4 = new java.lang.Object[r4]
                    boolean r5 = r1.exists()
                    java.lang.Boolean r5 = java.lang.Boolean.valueOf(r5)
                    r4[r9] = r5
                    boolean r5 = r1.isDirectory()
                    java.lang.Boolean r5 = java.lang.Boolean.valueOf(r5)
                    r4[r8] = r5
                    r5 = 2
                    boolean r10 = r1.canRead()
                    java.lang.Boolean r10 = java.lang.Boolean.valueOf(r10)
                    r4[r5] = r10
                    r5 = 3
                    boolean r1 = r1.canWrite()
                    java.lang.Boolean r1 = java.lang.Boolean.valueOf(r1)
                    r4[r5] = r1
                    java.lang.String r1 = "backup directory illegal state: exists=%b, isDirectory=%b, canRead=%b, canWrite=%b"
                    java.lang.String r1 = java.lang.String.format(r3, r1, r4)
                    r2.<init>(r1)
                    r0.logBackupError(r2)
                    goto L16
                L91:
                    if (r0 == 0) goto Le4
                    java.io.File r0 = new java.io.File
                    java.lang.String r1 = r3
                    r0.<init>(r1)
                    android.content.Context r1 = r2
                    java.lang.String r2 = r4
                    java.lang.String r3 = r3
                    java.io.File r1 = com.facebook.videolite.uploader.backup.BackupManager.getBackupFileInstance(r1, r2, r3)
                    boolean r2 = com.facebook.videolite.util.Util.isFileAccessible(r1)
                    if (r2 == 0) goto Lb8
                    long r2 = r1.length()
                    long r4 = r0.length()
                    int r10 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
                    if (r10 != 0) goto Lb8
                    r2 = 1
                    goto Lb9
                Lb8:
                    r2 = 0
                Lb9:
                    if (r2 != 0) goto Le4
                    com.facebook.videolite.uploader.backup.BackupManager r2 = com.facebook.videolite.uploader.backup.BackupManager.this
                    long r3 = com.facebook.videolite.util.Util.getAvailableInternalStorageSize()
                    int r5 = r2.mMaxBackupFileSizeMB
                    double r10 = (double) r5
                    double r12 = r2.mMaxBackupFileSizeRatio
                    double r2 = (double) r3
                    java.lang.Double.isNaN(r2)
                    double r12 = r12 * r2
                    double r2 = java.lang.Math.min(r10, r12)
                    long r2 = (long) r2
                    long r4 = r0.length()
                    long r2 = r2 * r6
                    int r6 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
                    if (r6 >= 0) goto Ldc
                    goto Ldd
                Ldc:
                    r8 = 0
                Ldd:
                    if (r8 == 0) goto Le4
                    com.facebook.videolite.uploader.backup.BackupManager r2 = com.facebook.videolite.uploader.backup.BackupManager.this
                    r2.createAndCopyToBackupFile(r0, r1)
                Le4:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.uploader.backup.BackupManager.AnonymousClass1.run():void");
            }
        });
    }

    public final void performCleanupAsync(final Context context) {
        executeInWorkerThread(new Runnable() { // from class: com.facebook.videolite.uploader.backup.BackupManager.2
            @Override // java.lang.Runnable
            public final void run() {
                if (BackupManager.sCleaned) {
                    return;
                }
                BackupManager.sCleaned = true;
                File backupDirectoryInstance = BackupManager.getBackupDirectoryInstance(context);
                BackupDirCleaner[] backupDirCleanerArr = BackupManager.this.mBackupDirCleaners;
                int length = backupDirCleanerArr.length;
                for (int i = 0; i < length && !backupDirCleanerArr[i].cleanBackupDir(backupDirectoryInstance); i++) {
                }
            }
        });
    }

    final void createAndCopyToBackupFile(File file, File file2) {
        if (file2.exists()) {
            file2.delete();
        }
        IOException iOException = null;
        try {
            File file3 = new File(file2.getAbsolutePath() + ".pmt");
            if (file3.createNewFile()) {
                Util.copyFile(file, file3);
                file3.renameTo(file2);
                this.mBackupLogger.logEvent("media_upload_backup_create", null);
                return;
            }
        } catch (IOException e) {
            iOException = e;
        }
        this.mBackupLogger.logBackupError(new IOException("create backup file failed", iOException));
    }

    static File getBackupFileInstance(Context context, String str, String str2) {
        return new File(getBackupDirectoryInstance(context), getBackupFileName(str, str2));
    }

    private static String getBackupFileName(String str, String str2) {
        return String.format(Locale.ROOT, "%s_%s", str, MediaUploadLogContext.createUniqueId(str2));
    }

    private synchronized ExecutorService getExecutor() {
        if (mWorkExecutor == null) {
            mWorkExecutor = Executors.newSingleThreadExecutor(new ThreadFactory() { // from class: com.facebook.videolite.uploader.backup.BackupManager.3
                @Override // java.util.concurrent.ThreadFactory
                public final Thread newThread(Runnable runnable) {
                    Thread thread = new Thread(runnable);
                    thread.setUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: com.facebook.videolite.uploader.backup.BackupManager.3.1
                        @Override // java.lang.Thread.UncaughtExceptionHandler
                        public final void uncaughtException(Thread thread2, Throwable th) {
                            BackupManager.this.mBackupLogger.logBackupError(new IOException("uncaughtException for backup", th));
                        }
                    });
                    return thread;
                }
            });
        }
        return mWorkExecutor;
    }

    private void executeInWorkerThread(Runnable runnable) {
        getExecutor().execute(runnable);
    }

    static File getBackupDirectoryInstance(Context context) {
        if (ContextCask.sContextCask == null) {
            ContextCask.sContextCask = new ContextCask(context.getApplicationContext());
        }
        return ContextCask.sContextCask.getWithoutInit(2089923266, null);
    }
}
