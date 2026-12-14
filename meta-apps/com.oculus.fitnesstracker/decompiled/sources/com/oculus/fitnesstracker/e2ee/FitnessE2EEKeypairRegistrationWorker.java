package com.oculus.fitnesstracker.e2ee;

import X.AnonymousClass003;
import X.C0H2;
import X.C148715a;
import X.C1N6;
import X.C1O9;
import X.C1OV;
import X.C1RO;
import X.C1T0;
import X.EnumC16721Pb;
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
public final class FitnessE2EEKeypairRegistrationWorker extends FitnessWorker {
    public static final String TAG = "FitnessE2EEKeypairRegistrationWorker";
    public static final Set USE_CASES = new HashSet(Arrays.asList(FitnessE2EEProductUseCase.oculus_fitness_sharing));

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public String getSafetySwitch() {
        return "oculus_fitness_tracker:e2ee_keypair_registration_safety_switch";
    }

    public static void schedule(Context context) {
        String str = TAG;
        C1T0 c1t0 = new C1T0();
        c1t0.A01 = EnumC16721Pb.CONNECTED;
        C1OV c1ov = new C1OV(c1t0);
        C1O9 c1o9 = new C1O9(FitnessE2EEKeypairRegistrationWorker.class);
        c1o9.A00.A08 = c1ov;
        C1N6.A00(context).A04((C1RO) c1o9.A00(), AnonymousClass003.A00, str);
    }

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public FitnessWorker.FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str) {
        Iterator it = USE_CASES.iterator();
        while (it.hasNext()) {
            try {
                FitnessE2EEKeypairUtils.registerKeypair(context, (FitnessE2EEProductUseCase) it.next(), okHttpClient, str).get();
            } catch (InterruptedException | ExecutionException e) {
                C0H2.A03(TAG, "Registration of keypairs failed", e);
                FitnessLogger.log(context, FitnessLogger.EventType.e2ee_keypair_registration_error, e);
                return FitnessWorker.FitnessWorkerResult.failure;
            }
        }
        FitnessLogger.log(context, FitnessLogger.EventType.e2ee_keypair_registration_success);
        return FitnessWorker.FitnessWorkerResult.success;
    }

    public FitnessE2EEKeypairRegistrationWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
    }
}
