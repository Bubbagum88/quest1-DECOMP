package com.oculus.fitnesstracker.healthtech;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C0H2;
import X.C148715a;
import X.C1N6;
import X.C1OF;
import X.C1RO;
import android.content.Context;
import android.util.Pair;
import androidx.work.WorkerParameters;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessPreference;
import com.oculus.fitnesstracker.FitnessWorker;
import com.oculus.os.PreferencesManager;
import java.util.concurrent.ExecutionException;
import okhttp3.OkHttpClient;
import org.json.JSONException;

/* loaded from: classes2.dex */
public final class HealthtechFitnessActivityUploadWorker extends FitnessWorker {
    public static final String TAG = "HealthtechFitnessActivityUploadWorker";
    public final HealthtechActivitySyncTimeStore mHealthtechActivitySyncTimeStore;
    public final PreferencesManager mPreferencesManager;

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public String getSafetySwitch() {
        return "healthtech_oculus:health_payer_project_enabled";
    }

    public static C1RO getWorkRequest() {
        return C1OF.A01(HealthtechFitnessActivityUploadWorker.class);
    }

    public static void schedule(Context context) {
        String str = TAG;
        C1N6.A00(context).A04(C1OF.A01(HealthtechFitnessActivityUploadWorker.class), AnonymousClass003.A00, str);
    }

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public FitnessWorker.FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str) {
        synchronized (HealthtechFitnessActivityUploadWorker.class) {
            Pair pair = this.mPreferencesManager.getBoolean(FitnessPreference.HEALTHTECH_DATA_SYNCING_ENABLED);
            if (!AnonymousClass000.A1V(pair.first)) {
                C0H2.A01(TAG, "Failed to fetch healthtech sync setting from Pref Store");
                return FitnessWorker.FitnessWorkerResult.failure;
            }
            if (!AnonymousClass000.A1V(pair.second)) {
                return FitnessWorker.FitnessWorkerResult.success;
            }
            try {
                new HealthtechFitnessActivityUploader(context).upload();
                return FitnessWorker.FitnessWorkerResult.success;
            } catch (InterruptedException | NullPointerException | ExecutionException | JSONException e) {
                C0H2.A03(TAG, "Worker failed", e);
                FitnessLogger.log(context, FitnessLogger.EventType.healthtech_data_sync_error, e);
                return FitnessWorker.FitnessWorkerResult.failure;
            }
        }
    }

    public HealthtechFitnessActivityUploadWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        this.mPreferencesManager = new PreferencesManager();
        this.mHealthtechActivitySyncTimeStore = new HealthtechActivitySyncTimeStore(context);
    }
}
