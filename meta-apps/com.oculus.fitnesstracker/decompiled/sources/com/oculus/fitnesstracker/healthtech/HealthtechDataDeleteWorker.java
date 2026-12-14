package com.oculus.fitnesstracker.healthtech;

import X.AnonymousClass003;
import X.C0H2;
import X.C148715a;
import X.C1N6;
import X.C1OF;
import X.C1RO;
import android.content.Context;
import androidx.work.WorkerParameters;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessWorker;
import java.util.concurrent.ExecutionException;
import okhttp3.OkHttpClient;
import org.json.JSONException;

/* loaded from: classes2.dex */
public final class HealthtechDataDeleteWorker extends FitnessWorker {
    public static final String TAG = "HealthtechDataDeleteWorker";

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public String getSafetySwitch() {
        return "healthtech_oculus:healthtech_data_worker_enabled";
    }

    public static C1RO getWorkRequest() {
        return C1OF.A01(HealthtechDataDeleteWorker.class);
    }

    public static void schedule(Context context) {
        String str = TAG;
        C1N6.A00(context).A04(C1OF.A01(HealthtechDataDeleteWorker.class), AnonymousClass003.A00, str);
    }

    private void revokeConsentHelper(Context context) {
        HealthtechSDK.getFitnessManager(context).A01().get();
    }

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public FitnessWorker.FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str) {
        try {
            revokeConsentHelper(context);
            FitnessLogger.log(context, FitnessLogger.EventType.healthtech_delete_data_revoke_consent_success);
            return FitnessWorker.FitnessWorkerResult.success;
        } catch (InterruptedException | NullPointerException | ExecutionException | JSONException e) {
            C0H2.A03(TAG, "Healthtech data delete and consent revoke failed", e);
            FitnessLogger.log(context, FitnessLogger.EventType.healthtech_delete_data_revoke_consent_error, e);
            return FitnessWorker.FitnessWorkerResult.failure;
        }
    }

    public HealthtechDataDeleteWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
    }
}
