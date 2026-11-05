package com.oculus.panelapp.settings.sections.ptc;

import android.os.Build;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PTCSettingsGraphQLUtil {
    private static final String PTC_OPT_IN_PREFERENCES_MUTATION_ID = "4595761627188741";
    private static final String PTC_OPT_IN_PREFERENCES_QUERY_ID = "7735473863144745";
    private static final String TAG = LoggingUtil.tag(PTCSettingsGraphQLUtil.class);

    public interface PTCOptInPreferencesHandler {
        void onResult(PTCOptInPreference pTCOptInPreference);
    }

    public interface QueryErrorHandler {
        void onError(String str);
    }

    public static void queryOptInPreferences(OkHttpClient okHttpClient, String str, final PTCOptInPreferencesHandler pTCOptInPreferencesHandler, final QueryErrorHandler queryErrorHandler) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("device_serial", Build.getSerial());
            GraphQLUtil.query(okHttpClient, PTC_OPT_IN_PREFERENCES_QUERY_ID, jSONObject.toString(), str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.ptc.PTCSettingsGraphQLUtil.1
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str2) {
                    Log.d(PTCSettingsGraphQLUtil.TAG, "PTC opt in query failed with error: " + str2);
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject2) {
                    try {
                        pTCOptInPreferencesHandler.onResult(PTCSettingsGraphQLUtil.parseJsonResponse(jSONObject2));
                    } catch (JSONException e) {
                        queryErrorHandler.onError(e.toString());
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Failed querying PTC opt in preference", e);
        }
    }

    @VisibleForTesting
    public static PTCOptInPreference parseJsonResponse(JSONObject jSONObject) throws JSONException {
        return PTCOptInPreference.fromJSON(jSONObject.getJSONObject("data").getJSONObject("public_test_channel_status"));
    }

    public static void setOptInPreference(OkHttpClient okHttpClient, String str, boolean z) {
        JSONObject jSONObject = new JSONObject();
        JSONObject jSONObject2 = new JSONObject();
        try {
            jSONObject2.put("device_serial", Build.getSerial());
            jSONObject2.put("is_enabled", z);
            jSONObject2.put("actor_id", 49);
            jSONObject2.put("client_mutation_id", 49);
            jSONObject.put("setStatusData", jSONObject2);
            GraphQLUtil.query(okHttpClient, PTC_OPT_IN_PREFERENCES_MUTATION_ID, jSONObject.toString(), str, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.settings.sections.ptc.PTCSettingsGraphQLUtil.2
                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onFailure(String str2) {
                    Log.d(PTCSettingsGraphQLUtil.TAG, "Failed to update opt out pref for PTC Opt In, error is: " + str2);
                }

                @Override // com.oculus.graphql.oc.GraphQLUtil.Result
                public void onSuccess(JSONObject jSONObject3) {
                    Log.d(PTCSettingsGraphQLUtil.TAG, "Successfully updated opt out pref for PTC Opt In");
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Failed setting PTC opt in preference", e);
        }
    }
}
