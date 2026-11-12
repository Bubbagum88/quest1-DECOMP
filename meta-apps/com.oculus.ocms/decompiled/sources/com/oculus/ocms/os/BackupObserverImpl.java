package com.oculus.ocms.os;

import android.app.backup.BackupObserver;
import android.app.backup.BackupProgress;
import android.os.Bundle;
import android.os.ResultReceiver;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class BackupObserverImpl extends BackupObserver {
    public ResultReceiver mReceiver;

    public void onUpdate(String str, BackupProgress backupProgress) {
    }

    public void backupFinished(int i) {
        this.mReceiver.send(i, AnonymousClass000.A05());
    }

    public BackupObserverImpl(ResultReceiver resultReceiver) {
        this.mReceiver = resultReceiver;
    }

    public void onResult(String str, int i) {
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putString(AndroidBackupWrapper.EXTRA_BACKUP_PACKAGE, str);
        this.mReceiver.send(i, bundleA05);
    }
}
