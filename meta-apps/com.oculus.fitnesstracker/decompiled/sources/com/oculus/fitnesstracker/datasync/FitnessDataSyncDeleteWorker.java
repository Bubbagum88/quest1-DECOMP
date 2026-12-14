package com.oculus.fitnesstracker.datasync;

import X.AnonymousClass000;
import X.C0H2;
import X.C0Xw;
import X.C148715a;
import X.C1OF;
import X.C1OV;
import X.C1T0;
import X.C1Vf;
import X.C1ZR;
import X.EnumC16721Pb;
import android.content.Context;
import androidx.work.WorkerParameters;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import com.oculus.fitnesstracker.FitnessWorker;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI;
import com.oculus.graphql.oculus.calls.XOCFitnessSyncedDataDeleteData;
import com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationImpl;
import java.util.concurrent.ExecutionException;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class FitnessDataSyncDeleteWorker extends FitnessWorker {
    public static final String DATA_KEY_DEVICE_UUID = "device_uuid";
    public static final String TAG = "FitnessDataSyncDeleteWorker";

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public boolean retryOnFailure() {
        return true;
    }

    private ListenableFuture deleteFitnessData(final Context context, C148715a c148715a) {
        final SettableFuture settableFuture = new SettableFuture();
        String A02 = c148715a.A02("device_uuid");
        if (A02 == null) {
            throw AnonymousClass000.A0I("Device UUID cannot be null.");
        }
        C1Vf graphQLExecutor = FitnessNetworkRequest.getInstance(context).getGraphQLExecutor();
        FitnessSyncedDataDeleteMutationImpl.Builder builder = new FitnessSyncedDataDeleteMutationImpl.Builder();
        XOCFitnessSyncedDataDeleteData xOCFitnessSyncedDataDeleteData = new XOCFitnessSyncedDataDeleteData();
        xOCFitnessSyncedDataDeleteData.setSenderDeviceUuid(A02);
        graphQLExecutor.fetch(builder.setInput(xOCFitnessSyncedDataDeleteData).build(), new C0Xw() { // from class: com.oculus.fitnesstracker.datasync.FitnessDataSyncDeleteWorker.1
            @Override // X.C0Xw
            public void onFailure(Throwable th) {
                settableFuture.setException(th);
            }

            @Override // X.C0Xw
            public void onSuccess(C1ZR c1zr) {
                FitnessDataSyncAPI.getInstance(context).wipeDataSyncInfo();
                settableFuture.set(null);
            }
        });
        return settableFuture;
    }

    public static void schedule(Context context) {
        String str = TAG;
        C1T0 c1t0 = new C1T0();
        c1t0.A01 = EnumC16721Pb.CONNECTED;
        C1OF.A04(context, new C1OV(c1t0), FitnessDataSyncDeleteWorker.class, str);
    }

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public FitnessWorker.FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str) {
        try {
            deleteFitnessData(context, c148715a).get();
            FitnessLogger.log(context, FitnessLogger.EventType.data_sync_data_delete_success);
            return FitnessWorker.FitnessWorkerResult.success;
        } catch (InterruptedException | ExecutionException e) {
            C0H2.A03(TAG, "Delete failed", e);
            FitnessLogger.log(context, FitnessLogger.EventType.data_sync_data_delete_error, e);
            return FitnessWorker.FitnessWorkerResult.failure;
        }
    }

    public FitnessDataSyncDeleteWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
    }
}
