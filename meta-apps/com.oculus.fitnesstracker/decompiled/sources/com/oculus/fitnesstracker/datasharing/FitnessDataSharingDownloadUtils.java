package com.oculus.fitnesstracker.datasharing;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import X.C0H2;
import X.C1D2;
import android.content.Context;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.fitnesstracker.FitnessDataCompressionUtils;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import com.oculus.fitnesstracker.e2ee.FitnessDeviceUUIDUtils;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEDecryptionUtils;
import com.oculus.fitnesstracker.e2ee.FitnessE2EEProductUseCase;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ExecutionException;
import okhttp3.HttpUrl;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessDataSharingDownloadUtils {
    public static final String FITNESS_SHARED_DATA_DOWNLOAD_PATH = "me/fitness_shared_data";
    public static final String TAG = "FitnessDataSharingDownloadUtils";

    public static ListenableFuture fetch(Context context) {
        final SettableFuture settableFuture = new SettableFuture();
        FitnessNetworkRequest fitnessNetworkRequest = FitnessNetworkRequest.getInstance(context);
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.addPathSegment(FITNESS_SHARED_DATA_DOWNLOAD_PATH);
        builder.addQueryParameter("receiver_device_uuid", FitnessDeviceUUIDUtils.getDeviceUUID(context));
        fitnessNetworkRequest.getGraphAPI(builder, new FitnessNetworkRequest.Result() { // from class: com.oculus.fitnesstracker.datasharing.FitnessDataSharingDownloadUtils.1
            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onFailure(Throwable th) {
                SettableFuture.this.setException(th);
            }

            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onSuccess(Response response) {
                SettableFuture.this.set(response);
            }
        });
        return settableFuture;
    }

    public static List combineResponseAndDecryptionResults(JSONArray jSONArray, List list) {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0i.add(new JSONObject(FitnessDataCompressionUtils.decompress(C06920gn.A0w(((C1D2) it.next()).A01))));
        }
        ArrayList A0i2 = AnonymousClass000.A0i();
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObject = jSONArray.getJSONObject(i).getJSONObject("device");
            FitnessSharedData fromJSONObject = FitnessSharedData.getFromJSONObject((JSONObject) A0i.get(i));
            fromJSONObject.userID = jSONObject.getJSONObject("owner").getString("id");
            fromJSONObject.deviceUUID = jSONObject.getString("device_uuid");
            A0i2.add(fromJSONObject);
        }
        return A0i2;
    }

    public static final List downloadFitnessSharedData(Context context) {
        try {
            ResponseBody responseBody = ((Response) fetch(context).get()).body;
            if (responseBody == null) {
                throw C06910gm.A0Y("Response body is null");
            }
            JSONArray jSONArray = new JSONObject(responseBody.string()).getJSONArray("data");
            if (jSONArray.length() == 0) {
                throw C06910gm.A0Y("Response data array is empty");
            }
            List combineResponseAndDecryptionResults = combineResponseAndDecryptionResults(jSONArray, (List) FitnessE2EEDecryptionUtils.decrypt(context, FitnessE2EEProductUseCase.oculus_fitness_sharing, FitnessE2EEDecryptionUtils.getEncryptedBlobsFromJSONArray(jSONArray)).get());
            FitnessLogger.log(context, FitnessLogger.EventType.data_sharing_data_download_success);
            return combineResponseAndDecryptionResults;
        } catch (IOException | InterruptedException | ExecutionException | JSONException e) {
            C0H2.A03(TAG, "Error downloading fitness shared data", e);
            FitnessLogger.log(context, FitnessLogger.EventType.data_sharing_data_download_error, e);
            return AnonymousClass000.A0i();
        }
    }
}
