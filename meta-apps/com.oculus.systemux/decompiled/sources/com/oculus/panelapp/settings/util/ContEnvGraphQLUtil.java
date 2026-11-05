package com.oculus.panelapp.settings.util;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import java.util.UUID;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ContEnvGraphQLUtil {
    private static final String CONTENV_DOC_ID = "7754303314611946";
    private static final String TAG = LoggingUtil.tag(ContEnvGraphQLUtil.class);

    public static void setContEnvPreference(OkHttpClient okHttpClient, String str, ContEnvPreference contEnvPreference, String str2, final Runnable runnable, final Runnable runnable2) {
        JSONObject jSONObject = new JSONObject();
        JSONObject jSONObject2 = new JSONObject();
        try {
            jSONObject2.put(CloudStorageHelper.EXTRA_KEY_APP_ID, contEnvPreference.getContEnvAppId());
            jSONObject2.put("user_id", str2);
            jSONObject2.put("client_mutation_id", UUID.randomUUID().toString());
            jSONObject.put("data", jSONObject2);
            GraphQLUtil.query(okHttpClient, CONTENV_DOC_ID, jSONObject.toString(), str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.util.ContEnvGraphQLUtil.1
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str3) {
                    Log.d(ContEnvGraphQLUtil.TAG, "Failed to update target environment, message: " + str3);
                    runnable2.run();
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    Log.d(ContEnvGraphQLUtil.TAG, "Successfully updated continuous environment preference.");
                    runnable.run();
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Encountered error while building json for continuous environment preference: ", e);
        }
    }
}
