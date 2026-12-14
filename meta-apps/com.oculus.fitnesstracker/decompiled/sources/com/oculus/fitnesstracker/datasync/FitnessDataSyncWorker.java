package com.oculus.fitnesstracker.datasync;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C06920gn;
import X.C0H2;
import X.C148715a;
import X.C1CU;
import X.C1D1;
import X.C1D5;
import X.C1D6;
import X.C1DM;
import X.C1N6;
import X.C1OF;
import X.C1RO;
import android.content.Context;
import android.os.Build;
import android.util.Pair;
import androidx.work.WorkerParameters;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.fitnesstracker.FitnessDateUtils;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import com.oculus.fitnesstracker.FitnessPreference;
import com.oculus.fitnesstracker.FitnessWorker;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncAPI;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncInfo;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEEncryptionUtils;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEProductUseCase;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEPublicKeyUtils;
import com.oculus.os.PreferencesManager;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ExecutionException;
import okhttp3.HttpUrl;
import okhttp3.MultipartBody;
import okhttp3.OkHttpClient;
import okhttp3.Response;
import okhttp3.internal.cache.DiskLruCache;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessDataSyncWorker extends FitnessWorker {
    public static final long FITNESS_ACTIVITY_BATCH_DURATION_MS = 3600000;
    public static final long FITNESS_ACTIVITY_INITIAL_SYNC_DURATION_MS = 3628800000L;
    public static final String FITNESS_ACTIVITY_UPLOAD_PATH = "fitness_activity_upload";
    public static final String FITNESS_GOALS_UPLOAD_PATH = "fitness_goals_upload";
    public static final String TAG = "FitnessDataSyncWorker";
    public static PreferencesManager mPreferencesManager;

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public String getSafetySwitch() {
        return "oculus_fitness_tracker:data_syncing_upload_safety_switch";
    }

    private ListenableFuture encryptAndUploadActivity(final Context context, C1D1 c1d1, final List list) {
        final SettableFuture settableFuture = new SettableFuture();
        c1d1.A00(new C1DM() { // from class: com.oculus.fitnesstracker.datasync.FitnessDataSyncWorker$$ExternalSyntheticLambda0
            @Override // X.C1DM
            public final void onComplete(List list2) {
                FitnessDataSyncWorker.this.m19x9d2229a0(settableFuture, list, context, list2);
            }
        }, FitnessDataSyncUtils.serializeFitnessActivityList(list));
        return settableFuture;
    }

    private ListenableFuture encryptAndUploadGoals(final Context context, C1D1 c1d1, final List list) {
        final SettableFuture settableFuture = new SettableFuture();
        c1d1.A00(new C1DM() { // from class: com.oculus.fitnesstracker.datasync.FitnessDataSyncWorker$$ExternalSyntheticLambda1
            @Override // X.C1DM
            public final void onComplete(List list2) {
                FitnessDataSyncWorker.this.m20x93fa3790(settableFuture, list, context, list2);
            }
        }, FitnessDataSyncUtils.serializeFitnessGoalsList(list));
        return settableFuture;
    }

    public static C1RO getWorkRequest() {
        return C1OF.A01(FitnessDataSyncWorker.class);
    }

    public static void schedule(Context context) {
        String str = TAG;
        C1N6.A00(context).A04(C1OF.A01(FitnessDataSyncWorker.class), AnonymousClass003.A00, str);
    }

    private void uploadFitnessData(Context context, OkHttpClient okHttpClient, String str) {
        FitnessE2EEProductUseCase fitnessE2EEProductUseCase = FitnessE2EEProductUseCase.oculus_fitness;
        C1D1 encryptionClient = FitnessE2EEEncryptionUtils.getEncryptionClient(context, fitnessE2EEProductUseCase, okHttpClient, str);
        FitnessDataSyncAPI fitnessDataSyncAPI = FitnessDataSyncAPI.getInstance(context);
        List publicKeys = FitnessE2EEPublicKeyUtils.getPublicKeys(context, fitnessE2EEProductUseCase);
        List<FitnessDataSyncInfo> readDataSyncInfo = fitnessDataSyncAPI.readDataSyncInfo();
        HashMap A0j = AnonymousClass000.A0j();
        for (FitnessDataSyncInfo fitnessDataSyncInfo : readDataSyncInfo) {
            A0j.put(fitnessDataSyncInfo.mReceiverDeviceUuid, fitnessDataSyncInfo);
        }
        List readFitnessGoals = fitnessDataSyncAPI.readFitnessGoals(getLastSyncedGoalsTimestamp(publicKeys, readDataSyncInfo));
        if (!readFitnessGoals.isEmpty()) {
            long j = ((FitnessGoals) readFitnessGoals.get(C06920gn.A0B(readFitnessGoals))).setTime;
            encryptAndUploadGoals(context, encryptionClient, readFitnessGoals).get();
            ArrayList A0i = AnonymousClass000.A0i();
            Iterator it = publicKeys.iterator();
            while (it.hasNext()) {
                String str2 = ((C1CU) it.next()).A03;
                A0i.add(new FitnessDataSyncInfo(str2, A0j.containsKey(str2) ? ((FitnessDataSyncInfo) A0j.get(str2)).mLastSyncedGoalsTimestamp : 0L, j));
            }
            fitnessDataSyncAPI.upsertDataSyncInfo(A0i);
        }
        long currentTimeMillis = System.currentTimeMillis();
        long lastSyncedActivityTimestamp = getLastSyncedActivityTimestamp(publicKeys, readDataSyncInfo);
        long j2 = lastSyncedActivityTimestamp - (lastSyncedActivityTimestamp % 300000);
        long j3 = 0;
        while (j2 < currentTimeMillis) {
            long j4 = FITNESS_ACTIVITY_BATCH_DURATION_MS + j2;
            List readFitnessActivity = fitnessDataSyncAPI.readFitnessActivity(j2, j4);
            if (readFitnessActivity.isEmpty()) {
                j2 = fitnessDataSyncAPI.readNextFitnessActivityStartTime(j2, true).longValue();
            } else {
                j3 = Math.max(j3, Math.min(((FitnessActivity) readFitnessActivity.get(C06920gn.A0B(readFitnessActivity))).endTime, System.currentTimeMillis()));
                encryptAndUploadActivity(context, encryptionClient, readFitnessActivity).get();
                ArrayList A0i2 = AnonymousClass000.A0i();
                Iterator it2 = publicKeys.iterator();
                while (it2.hasNext()) {
                    String str3 = ((C1CU) it2.next()).A03;
                    A0i2.add(new FitnessDataSyncInfo(str3, j3, A0j.containsKey(str3) ? ((FitnessDataSyncInfo) A0j.get(str3)).mLastSyncedGoalsTimestamp : 0L));
                }
                fitnessDataSyncAPI.upsertDataSyncInfo(A0i2);
                j2 = j4 - (j4 % 300000);
            }
        }
    }

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public FitnessWorker.FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str) {
        Pair pair = mPreferencesManager.getBoolean(FitnessPreference.DATA_SYNCING_ENABLED);
        if (!AnonymousClass000.A1V(pair.first)) {
            C0H2.A01(TAG, "Failed to fetch data sync setting from Pref Store");
        } else {
            if (!AnonymousClass000.A1V(pair.second)) {
                return FitnessWorker.FitnessWorkerResult.success;
            }
            try {
                uploadFitnessData(context, okHttpClient, str);
                FitnessLogger.log(context, FitnessLogger.EventType.data_sync_data_upload_success);
                return FitnessWorker.FitnessWorkerResult.success;
            } catch (InterruptedException | NullPointerException | ExecutionException | JSONException e) {
                C0H2.A03(TAG, "Upload failed", e);
                FitnessLogger.log(context, FitnessLogger.EventType.data_sync_data_upload_error, e);
            }
        }
        return FitnessWorker.FitnessWorkerResult.failure;
    }

    /* renamed from: lambda$encryptAndUploadActivity$1$com-oculus-fitnesstracker-datasync-FitnessDataSyncWorker, reason: not valid java name */
    public /* synthetic */ void m19x9d2229a0(final SettableFuture settableFuture, List list, Context context, List list2) {
        String str;
        if (list2 == null) {
            settableFuture.setException(AnonymousClass000.A0I("Encryption results are null"));
            return;
        }
        JSONArray jSONArray = new JSONArray();
        Iterator it = list2.iterator();
        Iterator it2 = list.iterator();
        while (it.hasNext() && it2.hasNext()) {
            try {
                C1D6 c1d6 = ((C1D5) it.next()).A00;
                FitnessActivity fitnessActivity = (FitnessActivity) it2.next();
                JSONObject A0T = AnonymousClass001.A0T();
                A0T.put("start_time", String.valueOf(fitnessActivity.startTime));
                A0T.put("end_time", String.valueOf(fitnessActivity.endTime));
                List A02 = C1OF.A02(c1d6, A0T);
                JSONArray jSONArray2 = new JSONArray();
                Iterator it3 = A02.iterator();
                while (it3.hasNext()) {
                    C1OF.A05(it3, jSONArray2);
                }
                C06920gn.A0m(jSONArray2, "encrypted_deks", A0T);
                jSONArray.put(A0T);
            } catch (JSONException e) {
                settableFuture.setException(e);
                return;
            }
        }
        String obj = jSONArray.toString();
        if (obj == null) {
            obj = "";
        }
        FitnessNetworkRequest fitnessNetworkRequest = FitnessNetworkRequest.getInstance(context);
        HttpUrl.Builder builder = new HttpUrl.Builder();
        MultipartBody.Builder A03 = C1OF.A03(context, FITNESS_ACTIVITY_UPLOAD_PATH, builder);
        try {
            str = Build.getSerial();
        } catch (SecurityException unused) {
            str = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        }
        A03.addFormDataPart("sender_device_serial", str);
        A03.addFormDataPart("serialization_version", DiskLruCache.VERSION_1);
        A03.addFormDataPart("fitness_data_list", obj);
        fitnessNetworkRequest.postGraphAPI(builder, A03, new FitnessNetworkRequest.Result() { // from class: com.oculus.fitnesstracker.datasync.FitnessDataSyncWorker.2
            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onFailure(Throwable th) {
                settableFuture.setException(th);
            }

            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onSuccess(Response response) {
                settableFuture.set(null);
            }
        });
    }

    /* renamed from: lambda$encryptAndUploadGoals$0$com-oculus-fitnesstracker-datasync-FitnessDataSyncWorker, reason: not valid java name */
    public /* synthetic */ void m20x93fa3790(final SettableFuture settableFuture, List list, Context context, List list2) {
        String str;
        if (list2 == null) {
            settableFuture.setException(AnonymousClass000.A0I("Encryption results are null"));
            return;
        }
        JSONArray jSONArray = new JSONArray();
        Iterator it = list2.iterator();
        Iterator it2 = list.iterator();
        while (it.hasNext() && it2.hasNext()) {
            try {
                C1D6 c1d6 = ((C1D5) it.next()).A00;
                FitnessGoals fitnessGoals = (FitnessGoals) it2.next();
                JSONObject A0T = AnonymousClass001.A0T();
                A0T.put("set_time", String.valueOf(fitnessGoals.setTime));
                List A02 = C1OF.A02(c1d6, A0T);
                JSONArray jSONArray2 = new JSONArray();
                Iterator it3 = A02.iterator();
                while (it3.hasNext()) {
                    C1OF.A05(it3, jSONArray2);
                }
                C06920gn.A0m(jSONArray2, "encrypted_deks", A0T);
                jSONArray.put(A0T);
            } catch (JSONException e) {
                settableFuture.setException(e);
                return;
            }
        }
        String obj = jSONArray.toString();
        if (obj == null) {
            obj = "";
        }
        FitnessNetworkRequest fitnessNetworkRequest = FitnessNetworkRequest.getInstance(context);
        HttpUrl.Builder builder = new HttpUrl.Builder();
        MultipartBody.Builder A03 = C1OF.A03(context, FITNESS_GOALS_UPLOAD_PATH, builder);
        try {
            str = Build.getSerial();
        } catch (SecurityException unused) {
            str = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        }
        A03.addFormDataPart("sender_device_serial", str);
        A03.addFormDataPart("serialization_version", DiskLruCache.VERSION_1);
        A03.addFormDataPart("fitness_data_list", obj);
        fitnessNetworkRequest.postGraphAPI(builder, A03, new FitnessNetworkRequest.Result() { // from class: com.oculus.fitnesstracker.datasync.FitnessDataSyncWorker.1
            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onFailure(Throwable th) {
                settableFuture.setException(th);
            }

            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onSuccess(Response response) {
                settableFuture.set(null);
            }
        });
    }

    public FitnessDataSyncWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        mPreferencesManager = new PreferencesManager();
    }

    private long getLastSyncedActivityTimestamp(List list, List list2) {
        long currentTimeMillis = System.currentTimeMillis();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            String str = ((C1CU) it.next()).A03;
            Iterator it2 = list2.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    currentTimeMillis = FitnessDateUtils.getStartOfDayMs(-1L) - FITNESS_ACTIVITY_INITIAL_SYNC_DURATION_MS;
                    break;
                }
                FitnessDataSyncInfo fitnessDataSyncInfo = (FitnessDataSyncInfo) it2.next();
                if (fitnessDataSyncInfo.mReceiverDeviceUuid.equals(str)) {
                    long j = fitnessDataSyncInfo.mLastSyncedDataTimestamp;
                    if (j != 0) {
                        currentTimeMillis = Math.min(j, currentTimeMillis);
                        break;
                    }
                }
            }
        }
        return currentTimeMillis;
    }

    private long getLastSyncedGoalsTimestamp(List list, List list2) {
        long currentTimeMillis = System.currentTimeMillis();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            String str = ((C1CU) it.next()).A03;
            Iterator it2 = list2.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    currentTimeMillis = 0;
                    break;
                }
                FitnessDataSyncInfo fitnessDataSyncInfo = (FitnessDataSyncInfo) it2.next();
                if (fitnessDataSyncInfo.mReceiverDeviceUuid.equals(str)) {
                    long j = fitnessDataSyncInfo.mLastSyncedGoalsTimestamp;
                    if (j != 0) {
                        currentTimeMillis = Math.min(j, currentTimeMillis);
                        break;
                    }
                }
            }
        }
        return currentTimeMillis;
    }
}
