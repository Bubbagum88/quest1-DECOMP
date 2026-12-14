package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import androidx.work.Worker;
import androidx.work.WorkerParameters;

/* loaded from: classes.dex */
abstract class WorkerWithLogger extends Worker {
    private String mWorkerName;

    protected WorkerWithLogger(Context context, WorkerParameters workerParameters, String str) {
        super(context, workerParameters);
        this.mWorkerName = str;
    }

    protected final void logFailure() {
        WorkerLoggerHelper.logFailure(getApplicationContext(), this.mWorkerName);
    }

    protected final void logSuccess() {
        WorkerLoggerHelper.logSuccess(getApplicationContext(), this.mWorkerName);
    }
}
