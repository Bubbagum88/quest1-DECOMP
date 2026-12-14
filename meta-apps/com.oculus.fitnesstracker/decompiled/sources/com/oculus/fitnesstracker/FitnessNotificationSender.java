package com.oculus.fitnesstracker;

import X.C0H2;
import android.content.Context;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import okhttp3.HttpUrl;
import okhttp3.MultipartBody;
import okhttp3.Response;

/* loaded from: classes2.dex */
public final class FitnessNotificationSender {
    public static final String DATA_SYNC_SETUP_NOTIF_REQUEST_ID = "344525260621001";
    public static final String SEND_NOTIF_PATH = "triggered_notifs_with_text_map";
    public static final String TAG = "FitnessNotificationSender";

    public static void sendTwilightDataSyncSetupNotif(Context context) {
        sendNotif(context, DATA_SYNC_SETUP_NOTIF_REQUEST_ID);
    }

    public static void sendNotif(Context context, final String str) {
        String oCUserID = FitnessAccountManager.getInstance(context).getOCUserID();
        if (oCUserID == null) {
            C0H2.A01(TAG, "Error sending notif because OC user ID is null");
            return;
        }
        FitnessNetworkRequest fitnessNetworkRequest = FitnessNetworkRequest.getInstance(context);
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.addPathSegment(str);
        builder.addPathSegment(SEND_NOTIF_PATH);
        MultipartBody.Builder builder2 = new MultipartBody.Builder();
        builder2.setType(MultipartBody.FORM);
        builder2.addFormDataPart("recipient_ids[0]", oCUserID);
        fitnessNetworkRequest.postGraphAPI(builder, builder2, new FitnessNetworkRequest.Result() { // from class: com.oculus.fitnesstracker.FitnessNotificationSender.1
            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onFailure(Throwable th) {
                C0H2.A08(FitnessNotificationSender.TAG, "Error sending notif with request ID %s", str, th);
            }

            @Override // com.oculus.fitnesstracker.FitnessNetworkRequest.Result
            public void onSuccess(Response response) {
            }
        });
    }
}
