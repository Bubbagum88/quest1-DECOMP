package com.oculus.ocms.os;

import android.app.backup.BackupManager;
import android.os.ResultReceiver;

/* loaded from: classes2.dex */
public class AndroidBackupWrapper {
    public static final int BACKUP_SUCCESS = 0;
    public static final int ERROR_BACKUP_CANCELLED = -2003;
    public static final int ERROR_BACKUP_NOT_ALLOWED = -2001;
    public static final int ERROR_PACKAGE_NOT_FOUND = -2002;
    public static final int ERROR_TRANSPORT_QUOTA_EXCEEDED = -1005;
    public static final String EXTRA_BACKUP_PACKAGE = "BACKUP_PACKAGE";

    public static final void A01(BackupManager backupManager, ResultReceiver resultReceiver, String[] strArr) {
        backupManager.requestBackup(strArr, new BackupObserverImpl(resultReceiver));
    }

    public static final boolean A02(BackupManager backupManager, String str) {
        return backupManager.isAppEligibleForBackup(str);
    }

    public static final void A00(BackupManager backupManager) {
        backupManager.cancelBackups();
    }
}
