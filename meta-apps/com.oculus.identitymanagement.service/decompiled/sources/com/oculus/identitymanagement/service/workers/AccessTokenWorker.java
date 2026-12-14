package com.oculus.identitymanagement.service.workers;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.util.Log;
import androidx.work.Data;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;
import com.oculus.os.VrAccountManager;
import java.io.IOException;

/* loaded from: classes.dex */
public class AccessTokenWorker extends WorkerWithLogger {
    private static final String TAG = "AccessTokenWorker";

    public AccessTokenWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters, "access_token_worker");
    }

    @Override // androidx.work.Worker
    public final ListenableWorker.Result doWork() {
        Log.d(TAG, "doWork fetch accesstoken");
        try {
            Context applicationContext = getApplicationContext();
            AccountManager accountManager = AccountManager.get(applicationContext);
            Account defaultAccount = new VrAccountManager(applicationContext).getDefaultAccount();
            if (defaultAccount == null) {
                Log.e(TAG, "Failed for VrAccountManager.getDefaultAccount()");
                return new ListenableWorker.Result.Failure();
            }
            Data build = new Data.Builder().putString("com.oculus.identitymanagement.common.contract.AccessTokenWorkerKey", accountManager.blockingGetAuthToken(defaultAccount, "", true)).build();
            logSuccess();
            return ListenableWorker.Result.success(build);
        } catch (AuthenticatorException e) {
            e = e;
            Log.e(TAG, "Query AccountManager.blockingGetAuthToken failed", e);
            logFailure();
            return new ListenableWorker.Result.Failure();
        } catch (OperationCanceledException e2) {
            e = e2;
            Log.e(TAG, "Query AccountManager.blockingGetAuthToken failed", e);
            logFailure();
            return new ListenableWorker.Result.Failure();
        } catch (IOException e3) {
            e = e3;
            Log.e(TAG, "Query AccountManager.blockingGetAuthToken failed", e);
            logFailure();
            return new ListenableWorker.Result.Failure();
        } catch (Throwable th) {
            Log.e(TAG, "Worker Error", th);
            logFailure();
            return new ListenableWorker.Result.Failure();
        }
    }
}
