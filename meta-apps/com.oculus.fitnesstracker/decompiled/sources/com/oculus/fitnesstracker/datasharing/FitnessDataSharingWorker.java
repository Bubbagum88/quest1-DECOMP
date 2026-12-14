package com.oculus.fitnesstracker.datasharing;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C06920gn;
import X.C0H2;
import X.C0Xw;
import X.C0Y8;
import X.C148715a;
import X.C1D1;
import X.C1D5;
import X.C1D6;
import X.C1DM;
import X.C1N6;
import X.C1OF;
import X.C1RO;
import X.C1W2;
import X.C1ZR;
import android.content.Context;
import android.os.Build;
import androidx.work.WorkerParameters;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.fitnesstracker.FitnessDateUtils;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import com.oculus.fitnesstracker.FitnessWorker;
import com.oculus.fitnesstracker.database.FitnessMoveData;
import com.oculus.fitnesstracker.database.FitnessMoveDataAPI;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.fitnesstracker.database.FitnessUserDataAPI;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEEncryptionUtils;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEProductUseCase;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEPublicKeyUtils;
import com.oculus.graphql.oculus.privacy.RestrictedAppsQueryImpl;
import com.oculus.graphql.oculus.privacy.RestrictedAppsResponse;
import com.oculus.libraryapi.OVRLibrary;
import java.io.IOException;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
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
public final class FitnessDataSharingWorker extends FitnessWorker {
    public static final String FITNESS_SHARED_DATA_UPLOAD_PATH = "fitness_shared_data_upload";
    public static final int MAX_HIDDEN_APPS_TO_FETCH = 50;
    public static final String TAG = "FitnessDataSharingWorker";

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public String getSafetySwitch() {
        return "oculus_fitness_tracker:data_syncing_upload_safety_switch";
    }

    private ListenableFuture fetchHiddenAppIDs(Context context) {
        final SettableFuture settableFuture = new SettableFuture();
        FitnessNetworkRequest.getInstance(context).getGraphQLExecutor().fetch(new RestrictedAppsQueryImpl.Builder().setRestrictions(ImmutableList.A07("HIDDEN")).setCountPerPage(50).build(), new C0Xw() { // from class: com.oculus.fitnesstracker.datasharing.FitnessDataSharingWorker.2
            @Override // X.C0Xw
            public void onSuccess(C1ZR c1zr) {
                Object obj;
                if (c1zr != null && (obj = ((C1W2) c1zr).A00) != null) {
                    RestrictedAppsResponse restrictedAppsResponse = (RestrictedAppsResponse) obj;
                    if (restrictedAppsResponse.getViewer() != null && restrictedAppsResponse.getViewer().getRestrictedApplications() != null && restrictedAppsResponse.getViewer().getRestrictedApplications().getEdges() != null && restrictedAppsResponse.getViewer().getRestrictedApplications().getPageInfo() != null && restrictedAppsResponse.getViewer().getRestrictedApplications().getPageInfo().hasHasNextPage() && !restrictedAppsResponse.getViewer().getRestrictedApplications().getPageInfo().getHasNextPage()) {
                        HashSet A0R = AnonymousClass001.A0R();
                        C0Y8 it = restrictedAppsResponse.getViewer().getRestrictedApplications().getEdges().iterator();
                        while (it.hasNext()) {
                            RestrictedAppsResponse.Viewer.RestrictedApplications.Edges.Node node = ((RestrictedAppsResponse.Viewer.RestrictedApplications.Edges) it.next()).getNode();
                            if (node != null && node.getId() != null) {
                                A0R.add(node.getId());
                            }
                        }
                        settableFuture.set(A0R);
                        return;
                    }
                }
                settableFuture.set(null);
            }

            @Override // X.C0Xw
            public void onFailure(Throwable th) {
                settableFuture.setException(th);
            }
        });
        return settableFuture;
    }

    public static C1RO getWorkRequest() {
        return C1OF.A01(FitnessDataSharingWorker.class);
    }

    public static void schedule(Context context) {
        String str = TAG;
        C1N6.A00(context).A04(C1OF.A01(FitnessDataSharingWorker.class), AnonymousClass003.A00, str);
    }

    private ListenableFuture uploadFitnessSharedData(final Context context, OkHttpClient okHttpClient, String str) {
        final SettableFuture settableFuture = new SettableFuture();
        C1D1 encryptionClient = FitnessE2EEEncryptionUtils.getEncryptionClient(context, FitnessE2EEProductUseCase.oculus_fitness_sharing, okHttpClient, str);
        Set set = (Set) fetchHiddenAppIDs(context).get();
        FitnessMoveDataAPI fitnessMoveDataAPI = FitnessMoveDataAPI.getInstance(context);
        FitnessMoveData.DailySummaryData readDailySummaryData = fitnessMoveDataAPI.readDailySummaryData(FitnessDateUtils.getStartOfDayMs(-1L), AnonymousClass001.A0Q(0));
        List readWeeklyFitnessData = fitnessMoveDataAPI.readWeeklyFitnessData(FitnessDateUtils.getStartOfDayMs(-1L), FitnessDateUtils.getEndOfDayMs(-1L));
        long currentTimeMillis = System.currentTimeMillis();
        final FitnessSharedData fromDailyData = FitnessSharedData.getFromDailyData(context, readDailySummaryData, readWeeklyFitnessData, new OVRLibrary(context), set, Integer.valueOf(Double.valueOf(fitnessMoveDataAPI.getWeeklyGoalProgressCount(currentTimeMillis)).intValue()), Integer.valueOf(FitnessUserDataAPI.getInstance(context).readUserGoals(currentTimeMillis).weeklyGoal.intValue()));
        ArrayList A0Q = AnonymousClass001.A0Q(1);
        try {
            A0Q.add(fromDailyData.toByteArray());
            encryptionClient.A00(new C1DM() { // from class: com.oculus.fitnesstracker.datasharing.FitnessDataSharingWorker$$ExternalSyntheticLambda0
                @Override // X.C1DM
                public final void onComplete(List list) {
                    FitnessDataSharingWorker.this.m18xfd025387(settableFuture, fromDailyData, context, list);
                }
            }, A0Q);
            return settableFuture;
        } catch (IOException | JSONException e) {
            settableFuture.setException(e);
            return settableFuture;
        }
    }

    @Override // com.oculus.fitnesstracker.FitnessWorker
    public FitnessWorker.FitnessWorkerResult doWorkImpl(Context context, C148715a c148715a, OkHttpClient okHttpClient, String str) {
        if (FitnessE2EEPublicKeyUtils.getPublicKeys(context, FitnessE2EEProductUseCase.oculus_fitness_sharing).isEmpty()) {
            return FitnessWorker.FitnessWorkerResult.success;
        }
        try {
            uploadFitnessSharedData(context, okHttpClient, str).get();
            FitnessLogger.log(context, FitnessLogger.EventType.data_sharing_data_upload_success);
            return FitnessWorker.FitnessWorkerResult.success;
        } catch (IOException | InterruptedException | NullPointerException | ExecutionException | JSONException e) {
            C0H2.A03(TAG, "Upload failed", e);
            FitnessLogger.log(context, FitnessLogger.EventType.data_sharing_data_upload_error, e);
            return FitnessWorker.FitnessWorkerResult.failure;
        }
    }

    /* renamed from: lambda$uploadFitnessSharedData$0$com-oculus-fitnesstracker-datasharing-FitnessDataSharingWorker, reason: not valid java name */
    public /* synthetic */ void m18xfd025387(final SettableFuture settableFuture, FitnessSharedData fitnessSharedData, Context context, List list) {
        String str;
        String str2;
        if (list == null) {
            str2 = "Encryption results are null";
        } else {
            C1D5 c1d5 = (C1D5) list.get(0);
            if (c1d5 != null) {
                JSONArray jSONArray = new JSONArray();
                try {
                    C1D6 c1d6 = c1d5.A00;
                    if (c1d6 == null) {
                        settableFuture.setException(AnonymousClass000.A0I("Broadcast encrypted blob is null"));
                        return;
                    }
                    JSONObject A0T = AnonymousClass001.A0T();
                    A0T.put(FitnessTrackerMoveContract.Days.DATE, fitnessSharedData.date);
                    List A02 = C1OF.A02(c1d6, A0T);
                    JSONArray jSONArray2 = new JSONArray();
                    Iterator it = A02.iterator();
                    while (it.hasNext()) {
                        C1OF.A05(it, jSONArray2);
                    }
                    C06920gn.A0m(jSONArray2, "encrypted_deks", A0T);
                    jSONArray.put(A0T);
                    String obj = jSONArray.toString();
                    if (obj == null) {
                        obj = "";
                    }
                    FitnessNetworkRequest fitnessNetworkRequest = FitnessNetworkRequest.getInstance(context);
                    HttpUrl.Builder builder = new HttpUrl.Builder();
                    MultipartBody.Builder A03 = C1OF.A03(context, FITNESS_SHARED_DATA_UPLOAD_PATH, builder);
                    try {
                        str = Build.getSerial();
                    } catch (SecurityException unused) {
                        str = ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
                    }
                    A03.addFormDataPart("sender_device_serial", str);
                    A03.addFormDataPart("serialization_version", DiskLruCache.VERSION_1);
                    A03.addFormDataPart("fitness_data_list", obj);
                    fitnessNetworkRequest.postGraphAPI(builder, A03, new FitnessNetworkRequest.Result() { // from class: com.oculus.fitnesstracker.datasharing.FitnessDataSharingWorker.1
                        @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
                        public void onFailure(Throwable th) {
                            settableFuture.setException(th);
                        }

                        @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
                        public void onSuccess(Response response) {
                            settableFuture.set(null);
                        }
                    });
                    return;
                } catch (JSONException e) {
                    settableFuture.setException(e);
                    return;
                }
            }
            str2 = "Encryption result is null";
        }
        settableFuture.setException(AnonymousClass000.A0I(str2));
    }

    public FitnessDataSharingWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
    }
}
