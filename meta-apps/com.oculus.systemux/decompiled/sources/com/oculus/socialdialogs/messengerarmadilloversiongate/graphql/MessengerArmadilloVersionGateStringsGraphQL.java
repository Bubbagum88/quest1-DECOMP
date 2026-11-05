package com.oculus.socialdialogs.messengerarmadilloversiongate.graphql;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateStringTemplate;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MessengerArmadilloVersionGateStringsGraphQL {
    private static final String QUERY_ID = "5516003568473336";
    private static final String TAG = LoggingUtil.tag(MessengerArmadilloVersionGateStringsGraphQL.class);
    private static String mAccessToken;
    private static OkHttpClient mOkHttpClient;

    public interface FailureCallback {
        void callback(String str);
    }

    public interface SuccessCallback {
        void callback(MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate);
    }

    public MessengerArmadilloVersionGateStringsGraphQL(OkHttpClient okHttpClient, String str) {
        mOkHttpClient = okHttpClient;
        mAccessToken = str;
    }

    public void query(final SuccessCallback successCallback, final FailureCallback failureCallback) {
        Log.e(TAG, "Fetching Armadillo Version Gate Modal strings");
        GraphQLUtil.query(mOkHttpClient, QUERY_ID, "", mAccessToken, new GraphQLUtil.Result() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.graphql.MessengerArmadilloVersionGateStringsGraphQL.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str) {
                Log.e(MessengerArmadilloVersionGateStringsGraphQL.TAG, "Failed to fetch version gate strings: " + str);
                failureCallback.callback(str);
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject) {
                try {
                    JSONObject jSONObjectOptJSONObject = jSONObject.getJSONObject("data").getJSONObject("messenger_vr_armadillo_version_gating_strings").optJSONObject("version_gate_dialog");
                    if (jSONObjectOptJSONObject == null) {
                        failureCallback.callback("failed to parse JSON, version_gate_dialog was null");
                        return;
                    }
                    successCallback.callback(new MessengerArmadilloVersionGateStringTemplate(jSONObjectOptJSONObject.getString("title"), jSONObjectOptJSONObject.getString("body"), jSONObjectOptJSONObject.getString("primary_button"), jSONObjectOptJSONObject.getString("secondary_button"), jSONObjectOptJSONObject.getString("learn_more_url")));
                } catch (JSONException e) {
                    Log.e(MessengerArmadilloVersionGateStringsGraphQL.TAG, "Failed to parse JSON: ", e);
                    failureCallback.callback(e.getMessage());
                }
            }
        });
    }
}
