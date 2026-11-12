package com.oculus.store;

import X.C12060fs;
import android.content.Context;
import androidx.work.Worker;
import androidx.work.WorkerParameters;

/* loaded from: classes.dex */
public final class ControllerPairingSyncWorker extends Worker {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ControllerPairingSyncWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        C12060fs.A0T(context, workerParameters);
    }
}
