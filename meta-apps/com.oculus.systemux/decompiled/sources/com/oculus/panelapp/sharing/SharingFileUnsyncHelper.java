package com.oculus.panelapp.sharing;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.graphql.meta.MetaGraphQLUtil;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SharingFileUnsyncHelper {
    private static final String TAG = LoggingUtil.tag(SharingFileUnsyncHelper.class);
    private static final String docIDForFB = "5550846531652495";
    private static final String docIDForMeta = "7238994126171052";

    public interface FailCallback {
        void run();
    }

    public interface SuccessCallback {
        void run();
    }

    public static void delete(final OkHttpClient okHttpClient, final String str, final String str2, final SuccessCallback successCallback, final FailCallback failCallback) {
        MetaGraphQLUtil.queryDocID(okHttpClient, docIDForMeta, buildGraphQLVariables(str2), str, new MetaGraphQLUtil.SuccessCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileUnsyncHelper$GNastY8KqV9nCU0fN85iZh0qm-w
            @Override // com.oculus.graphql.meta.MetaGraphQLUtil.SuccessCallback
            public final void callback(JSONObject jSONObject) {
                SharingFileUnsyncHelper.lambda$delete$0(str2, successCallback, failCallback, jSONObject);
            }
        }, new MetaGraphQLUtil.FailureCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileUnsyncHelper$o_pbZk_EKCX_pYAEsCaQychKOxw
            @Override // com.oculus.graphql.meta.MetaGraphQLUtil.FailureCallback
            public final void callback(Throwable th) {
                SharingFileUnsyncHelper.lambda$delete$3(okHttpClient, str2, str, successCallback, failCallback, th);
            }
        });
    }

    static /* synthetic */ void lambda$delete$0(String str, SuccessCallback successCallback, FailCallback failCallback, JSONObject jSONObject) {
        try {
            JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("photos_hub_delete_media");
            if (jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() == 1) {
                if (str.equals(jSONArrayOptJSONArray.getJSONObject(0).getString("id"))) {
                    Log.i(TAG, "Sunccessfully deleted the media with id: " + str);
                    successCallback.run();
                    return;
                }
                Log.d(TAG, "Failed to delete the media with id: " + str + " " + jSONArrayOptJSONArray.toString());
                failCallback.run();
                return;
            }
            Log.d(TAG, "Failed to delete the media with id: " + str + " " + jSONArrayOptJSONArray.toString());
            failCallback.run();
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse JSON when deleting the media: ", e);
            failCallback.run();
        }
    }

    static /* synthetic */ void lambda$delete$3(OkHttpClient okHttpClient, final String str, String str2, final SuccessCallback successCallback, final FailCallback failCallback, Throwable th) {
        if (!(th instanceof RuntimeException)) {
            Log.e(TAG, "Failed to parse response when deleting the media: ", th);
        } else {
            Log.e(TAG, "Failed to parse response when deleting the media but try FB API: ", th);
            FacebookGraphQLUtil.queryDocID(okHttpClient, docIDForFB, buildGraphQLVariables(str), str2, new FacebookGraphQLUtil.SuccessCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileUnsyncHelper$t8i_NA2AST0u67l66SX75LtelKw
                @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.SuccessCallback
                public final void callback(JSONObject jSONObject) {
                    SharingFileUnsyncHelper.lambda$delete$1(str, successCallback, failCallback, jSONObject);
                }
            }, new FacebookGraphQLUtil.FailureCallback() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingFileUnsyncHelper$xM4wkpK-Tn2J93uMhCp5_1AoOiQ
                @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.FailureCallback
                public final void callback(Throwable th2) {
                    Log.e(SharingFileUnsyncHelper.TAG, "Failed to parse response when deleting the media: ", th2);
                }
            });
        }
    }

    static /* synthetic */ void lambda$delete$1(String str, SuccessCallback successCallback, FailCallback failCallback, JSONObject jSONObject) {
        try {
            JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("photos_hub_delete_media");
            if (jSONArrayOptJSONArray != null && jSONArrayOptJSONArray.length() == 1) {
                if (str.equals(jSONArrayOptJSONArray.getJSONObject(0).getString("id"))) {
                    Log.i(TAG, "Sunccessfully deleted the media with id: " + str);
                    successCallback.run();
                    return;
                }
                Log.d(TAG, "Failed to delete the media with id: " + str + " " + jSONArrayOptJSONArray.toString());
                failCallback.run();
                return;
            }
            Log.d(TAG, "Failed to delete the media with id: " + str + " " + jSONArrayOptJSONArray.toString());
            failCallback.run();
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse JSON when deleting the media: ", e);
            failCallback.run();
        }
    }

    @Nullable
    private static JSONObject buildGraphQLVariables(String str) {
        JSONObject jSONObject = new JSONObject();
        JSONArray jSONArray = new JSONArray();
        try {
            jSONArray.put(str);
            jSONObject.put("media_ids", jSONArray);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Failed to build graphql variables " + e.toString(), e);
            return null;
        }
    }
}
