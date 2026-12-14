package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;

/* loaded from: classes.dex */
abstract class ListenableWorkerWithLogger extends ListenableWorker {
    private String mWorkerName;

    protected ListenableWorkerWithLogger(Context context, WorkerParameters workerParameters, String str) {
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
