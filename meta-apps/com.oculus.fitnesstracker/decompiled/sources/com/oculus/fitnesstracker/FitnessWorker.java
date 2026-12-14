package com.oculus.fitnesstracker;

import X.AnonymousClass001;
import X.C148715a;
import X.C16891Rr;
import X.C1PA;
import X.C1PB;
import X.C1Ve;
import android.content.Context;
import androidx.work.Worker;
import androidx.work.WorkerParameters;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public abstract class FitnessWorker extends Worker {
    public static final String TAG = "FitnessWorker";
    public final FitnessAccountManager mAccountManager;
    public final OkHttpClient mOkHttpClient;

    public enum FitnessWorkerResult {
        failure,
        success
    }

    public abstract FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str);

    public String getSafetySwitch() {
        return null;
    }

    public boolean retryOnFailure() {
        return false;
    }

    /* renamed from: com.oculus.fitnesstracker.FitnessWorker$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$fitnesstracker$FitnessWorker$FitnessWorkerResult;

        static {
            int[] iArr = new int[FitnessWorkerResult.values().length];
            $SwitchMap$com$oculus$fitnesstracker$FitnessWorker$FitnessWorkerResult = iArr;
            try {
                AnonymousClass001.A0a(FitnessWorkerResult.failure, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(FitnessWorkerResult.success, iArr);
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @Override // androidx.work.Worker
    public final C1Ve doWork() {
        String oCAccessToken;
        if (isSafetySwitchEnabled(this.mAppContext) && (oCAccessToken = this.mAccountManager.getOCAccessToken()) != null) {
            if (doWorkImpl(this.mAppContext, this.mWorkerParams.A01, this.mOkHttpClient, oCAccessToken).ordinal() != 0) {
                return new C1PA();
            }
            this.mAccountManager.invalidateOCAccessToken();
        }
        return getFailureResult();
    }

    public FitnessWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        this.mAccountManager = FitnessAccountManager.getInstance(context);
        this.mOkHttpClient = FitnessNetworkRequest.getInstance(context).mClient;
    }

    private C1Ve getFailureResult() {
        return retryOnFailure() ? new C16891Rr() : new C1PB();
    }

    private boolean isSafetySwitchEnabled(Context context) {
        String safetySwitch = getSafetySwitch();
        if (safetySwitch == null) {
            return true;
        }
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).internalGetBoolean(safetySwitch);
    }
}
