package com.oculus.ocms.os;

import android.app.backup.BackupObserver;
import android.os.ResultReceiver;

/* loaded from: classes2.dex */
public class BackupObserverImpl extends BackupObserver {
    public ResultReceiver mReceiver;

    public BackupObserverImpl(ResultReceiver resultReceiver) {
        this.mReceiver = resultReceiver;
    }
}
