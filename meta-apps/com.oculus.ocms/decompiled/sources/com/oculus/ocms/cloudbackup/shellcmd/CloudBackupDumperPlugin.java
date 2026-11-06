package com.oculus.ocms.cloudbackup.shellcmd;

import com.oculus.ocms.cloudbackup.CloudBackupManager;
import kotlin.C0mv;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u0000 \u00112\u00020\u0001:\u0001\u0011B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0016J\u0018\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0002J\b\u0010\u000f\u001a\u00020\u0010H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/oculus/ocms/cloudbackup/shellcmd/CloudBackupDumperPlugin;", "Lcom/facebook/stetho/dumpapp/DumperPlugin;", "cloudBackupManager", "Lcom/oculus/ocms/cloudbackup/CloudBackupManager;", "(Lcom/oculus/ocms/cloudbackup/CloudBackupManager;)V", "dump", "", "dumpContext", "Lcom/facebook/stetho/dumpapp/DumperContext;", "getBackupResultCallBackup", "Lcom/oculus/ocms/cloudbackup/model/BackupResultCallback;", "out", "Ljava/io/PrintStream;", "countdownLatch", "Ljava/util/concurrent/CountDownLatch;", "getName", "", "Companion", "fbandroid.java.com.oculus.ocms.cloudbackup.shellcmd.shellcmd"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CloudBackupDumperPlugin implements C0mv {

    @NotNull
    public static final String CMD_BACKUP = "backup";

    @NotNull
    public static final String CMD_BACKUP_ALL = "backup-all";

    @NotNull
    public static final String CMD_BACKUP_AND_CANCEL = "backup-and-cancel";

    @NotNull
    public static final String CMD_BACKUP_AND_CANCEL_ALL = "backup-and-cancel-all";

    @NotNull
    public static final String CMD_CANCEL = "cancel";

    @NotNull
    public static final String CMD_NIGHT_OWL = "night-owl";

    @NotNull
    public static final String NAME = "cloudbackup";

    @NotNull
    public static final String PACKAGE_NAME_STUB = "<package-name>";

    @NotNull
    public static final String PERIOD_STUB = "<period (int,minutes)>";

    @NotNull
    public final CloudBackupManager cloudBackupManager;

    public CloudBackupDumperPlugin(@NotNull CloudBackupManager cloudBackupManager) {
        this.cloudBackupManager = cloudBackupManager;
    }
}
