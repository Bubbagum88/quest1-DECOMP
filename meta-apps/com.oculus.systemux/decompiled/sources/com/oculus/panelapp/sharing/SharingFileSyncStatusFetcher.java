package com.oculus.panelapp.sharing;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.graphql.meta.MetaGraphQLUtil;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SharingFileSyncStatusFetcher {
    private static final String TAG = LoggingUtil.tag(SharingFileSyncStatusFetcher.class);
    private static final String docIDForFB = "4073075539476142";
    private static final String docIDForMeta = "7302828126459195";

    public interface SuccessCallback {
        void run(List<SharingFileSyncStatusRecord> list);
    }

    public static void fetch(final OkHttpClient okHttpClient, final String str, final List<String> list, final SuccessCallback successCallback) {
        MetaGraphQLUtil.queryDocID(okHttpClient, docIDForMeta, buildGraphQLVariables(list), str, new MetaGraphQLUtil.SuccessCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileSyncStatusFetcher$30MdXiKO9dRi6wKOKxFf8ijN_hw
            @Override // com.oculus.graphql.meta.MetaGraphQLUtil.SuccessCallback
            public final void callback(JSONObject jSONObject) {
                SharingFileSyncStatusFetcher.lambda$fetch$0(successCallback, jSONObject);
            }
        }, new MetaGraphQLUtil.FailureCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileSyncStatusFetcher$JWRwVcHC1SOZH9b5BoxNBZrpnAs
            @Override // com.oculus.graphql.meta.MetaGraphQLUtil.FailureCallback
            public final void callback(Throwable th) {
                SharingFileSyncStatusFetcher.lambda$fetch$3(okHttpClient, list, str, successCallback, th);
            }
        });
    }

    static /* synthetic */ void lambda$fetch$0(SuccessCallback successCallback, JSONObject jSONObject) {
        try {
            Log.d(TAG, "Meta responseJSON.toString(): " + jSONObject.toString());
            ArrayList arrayList = new ArrayList();
            JSONArray jSONArrayOptJSONArray = FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(jSONObject, "viewer"), "user"), CapabilitiesProviderContract.ACCOUNT_PATH), "photos_hub"), "media_items").optJSONArray("nodes");
            if (jSONArrayOptJSONArray != null) {
                for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                    JSONObject jSONObject2 = jSONArrayOptJSONArray.getJSONObject(i);
                    arrayList.add(new SharingFileSyncStatusRecord(jSONObject2.getString("id"), jSONObject2.getString("source_item_key"), jSONObject2.getLong("ttl_expiration_time")));
                }
            }
            successCallback.run(arrayList);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse JSON when fetching files sync status: ", e);
        }
    }

    static /* synthetic */ void lambda$fetch$3(OkHttpClient okHttpClient, List list, String str, final SuccessCallback successCallback, Throwable th) {
        if (!(th instanceof RuntimeException)) {
            Log.e(TAG, "Failed to fetch files sync status from Meta account: ", th);
        } else {
            Log.e(TAG, "Failed to fetch files sync status from Meta account but try FB API: ", th);
            FacebookGraphQLUtil.queryDocID(okHttpClient, docIDForFB, buildGraphQLVariables(list), str, new FacebookGraphQLUtil.SuccessCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileSyncStatusFetcher$yLOrpm-hk8z4zoqOesfCyr9yCo0
                @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.SuccessCallback
                public final void callback(JSONObject jSONObject) {
                    SharingFileSyncStatusFetcher.lambda$fetch$1(successCallback, jSONObject);
                }
            }, new FacebookGraphQLUtil.FailureCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileSyncStatusFetcher$I9Tg3Wzjx3g_6C09Zbnz_5iGm0A
                @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.FailureCallback
                public final void callback(Throwable th2) {
                    Log.e(SharingFileSyncStatusFetcher.TAG, "Failed to fetch files sync status from FB account: ", th2);
                }
            });
        }
    }

    static /* synthetic */ void lambda$fetch$1(SuccessCallback successCallback, JSONObject jSONObject) {
        Log.d(TAG, "FB responseJSON.toString(): " + jSONObject.toString());
        try {
            ArrayList arrayList = new ArrayList();
            JSONArray jSONArrayOptJSONArray = FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(jSONObject, "viewer"), "actor"), "photos_hub"), "media_items").optJSONArray("nodes");
            if (jSONArrayOptJSONArray != null) {
                for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                    JSONObject jSONObject2 = jSONArrayOptJSONArray.getJSONObject(i);
                    arrayList.add(new SharingFileSyncStatusRecord(jSONObject2.getString("id"), jSONObject2.getString("source_item_key"), jSONObject2.getLong("ttl_expiration_time")));
                }
            }
            successCallback.run(arrayList);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse JSON when fetching files sync status: ", e);
        }
    }

    @Nullable
    private static JSONObject buildGraphQLVariables(List<String> list) {
        JSONObject jSONObject = new JSONObject();
        JSONArray jSONArray = new JSONArray();
        try {
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next());
            }
            jSONObject.put("upload_status", "UPLOADED");
            jSONObject.put("source_item_keys", jSONArray);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Failed to build graphql variables " + e.toString(), e);
            return null;
        }
    }
}
