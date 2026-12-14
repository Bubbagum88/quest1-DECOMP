package com.oculus.panelapp.people.graphql;

import android.annotation.SuppressLint;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import kotlin.C1Gc;
import kotlin.C1Gd;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FBSendMessageMutation {
    public static final String GRAPHQL_SEND_MESSAGE_PERSIST_ID = "5124986577526962";
    public static String TAG = LoggingUtil.tag(FBSendMessageMutation.class);

    public static JSONObject buildSendMessageGraphQLVariables(String str, String str2) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("client_mutation_id", C1Gc.A0p());
            A11.put("recipient_id", str);
            A11.put("text", str2);
            return A11;
        } catch (JSONException unused) {
            return null;
        }
    }

    @SuppressLint({"CheckResult"})
    public static void sendMessage(String str, String str2, FacebookGraphQLUtil.SuccessCallback successCallback, FacebookGraphQLUtil.FailureCallback failureCallback, String str3, OkHttpClient okHttpClient) {
        FacebookGraphQLUtil.queryDocID(okHttpClient, GRAPHQL_SEND_MESSAGE_PERSIST_ID, buildSendMessageGraphQLVariables(str, str2), str3, successCallback, failureCallback);
    }
}
