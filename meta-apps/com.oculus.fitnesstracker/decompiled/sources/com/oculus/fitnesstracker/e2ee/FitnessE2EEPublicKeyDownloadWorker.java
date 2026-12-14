package com.oculus.fitnesstracker.e2ee;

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
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.ExecutionException;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class FitnessE2EEPublicKeyDownloadWorker extends FitnessWorker {
    public static final String TAG = "FitnessE2EEPublicKeyDownloadWorker";
    public static final Set USE_CASES = new HashSet(Arrays.asList(FitnessE2EEProductUseCase.oculus_fitness, FitnessE2EEProductUseCase.oculus_fitness_sharing));

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public String getSafetySwitch() {
        return "oculus_fitness_tracker:data_syncing_key_download_safety_switch";
    }

    public static C1RO getWorkRequest() {
        return C1OF.A01(FitnessE2EEPublicKeyDownloadWorker.class);
    }

    public static void schedule(Context context) {
        String str = TAG;
        C1N6.A00(context).A04(C1OF.A01(FitnessE2EEPublicKeyDownloadWorker.class), AnonymousClass003.A00, str);
    }

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public FitnessWorker.FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str) {
        Iterator it = USE_CASES.iterator();
        while (it.hasNext()) {
            try {
                FitnessE2EEPublicKeyUtils.downloadPublicKeys(context, (FitnessE2EEProductUseCase) it.next(), okHttpClient, str).get();
            } catch (InterruptedException | ExecutionException e) {
                C0H2.A03(TAG, "Download of public keys failed", e);
                FitnessLogger.log(context, FitnessLogger.EventType.e2ee_public_key_download_error, e);
                return FitnessWorker.FitnessWorkerResult.failure;
            }
        }
        FitnessLogger.log(context, FitnessLogger.EventType.e2ee_public_key_download_success);
        return FitnessWorker.FitnessWorkerResult.success;
    }

    public FitnessE2EEPublicKeyDownloadWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
    }
}
