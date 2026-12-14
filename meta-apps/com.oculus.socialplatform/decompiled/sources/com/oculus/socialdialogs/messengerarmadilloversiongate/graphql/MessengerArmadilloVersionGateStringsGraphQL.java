package com.oculus.socialdialogs.messengerarmadilloversiongate.graphql;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateStringTemplate;
import kotlin.C1Gc;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class MessengerArmadilloVersionGateStringsGraphQL {
    public static final String QUERY_ID = "5516003568473336";
    public static final String TAG = LoggingUtil.tag(MessengerArmadilloVersionGateStringsGraphQL.class);
    public static String mAccessToken;
    public static OkHttpClient mOkHttpClient;

    public interface FailureCallback {
        void callback(String str);
    }

    public interface SuccessCallback {
        void callback(MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate);
    }

    public void query(final SuccessCallback successCallback, final FailureCallback failureCallback) {
        Log.e(TAG, "Fetching Armadillo Version Gate Modal strings");
        GraphQLUtil.query(mOkHttpClient, QUERY_ID, "", mAccessToken, new GraphQLUtil.Result() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.graphql.MessengerArmadilloVersionGateStringsGraphQL.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str) {
                C1Gc.A1T("Failed to fetch version gate strings: ", str, MessengerArmadilloVersionGateStringsGraphQL.TAG);
                failureCallback.callback(str);
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject) {
                try {
                    JSONObject optJSONObject = jSONObject.getJSONObject("data").getJSONObject("messenger_vr_armadillo_version_gating_strings").optJSONObject("version_gate_dialog");
                    if (optJSONObject == null) {
                        failureCallback.callback("failed to parse JSON, version_gate_dialog was null");
                        return;
                    }
                    successCallback.callback(new MessengerArmadilloVersionGateStringTemplate(optJSONObject.getString("title"), optJSONObject.getString("body"), optJSONObject.getString("primary_button"), optJSONObject.getString("secondary_button"), optJSONObject.getString("learn_more_url")));
                } catch (JSONException e) {
                    Log.e(MessengerArmadilloVersionGateStringsGraphQL.TAG, "Failed to parse JSON: ", e);
                    failureCallback.callback(e.getMessage());
                }
            }
        });
    }

    public MessengerArmadilloVersionGateStringsGraphQL(OkHttpClient okHttpClient, String str) {
        mOkHttpClient = okHttpClient;
        mAccessToken = str;
    }
}
