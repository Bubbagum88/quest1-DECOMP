package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import androidx.concurrent.futures.CallbackToFutureAdapter;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.google.common.util.concurrent.ListenableFuture;
import com.oculus.identitymanagement.common.salsa.SalsaActions;

/* loaded from: classes.dex */
public class SalsaWorker extends ListenableWorkerWithLogger {
    private static final String TAG = "SalsaWorker";

    public SalsaWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "salsa_worker");
    }

    @Override // androidx.work.ListenableWorker
    public final ListenableFuture<ListenableWorker.Result> startWork() {
        return CallbackToFutureAdapter.getFuture(new CallbackToFutureAdapter.Resolver() { // from class: com.oculus.identitymanagement.service.workers.-$$Lambda$SalsaWorker$xMr_RN9ZL5NAYP8tMo9jMzX1cxM
            @Override // androidx.concurrent.futures.CallbackToFutureAdapter.Resolver
            public final Object attachCompleter(CallbackToFutureAdapter.Completer completer) {
                return SalsaWorker.this.lambda$startWork$0$SalsaWorker(completer);
            }
        });
    }

    public /* synthetic */ Object lambda$startWork$0$SalsaWorker(CallbackToFutureAdapter.Completer completer) throws Exception {
        Log.d(TAG, "Salsa worker executed");
        SalsaActions salsaActions = new SalsaActions();
        String str = TAG;
        StringBuilder sb = new StringBuilder("Is Salsa Account: ");
        Pair pair = salsaActions.mPref.getBoolean("salsa_account");
        sb.append(((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue());
        Log.d(str, sb.toString());
        completer.set(new ListenableWorker.Result.Success());
        logSuccess();
        return "SalsaWorker Work";
    }
}
