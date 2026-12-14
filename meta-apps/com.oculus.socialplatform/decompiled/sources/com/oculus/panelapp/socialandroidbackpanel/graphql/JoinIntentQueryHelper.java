package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class JoinIntentQueryHelper {
    public static final String CLIENT_MUTATION_ID_PARAM = "client_mutation_id";
    public static final String DESTINATION_API_NAME = "destination_api_name";
    public static final String JOINING_APPLICATION_ID = "joining_application_id";
    public static final String JOINING_USER_ID = "joining_user_id";

    @VisibleForTesting
    public static final String JOIN_INTENT = "mutation ($input: WebhookEmitJoinIntentParams!) {  xoc_webhook_emit_join_intent(input: $input) {    actor_id    client_mutation_id    __typename  }}";
    public static final String JOIN_INTENT_RETURN_TYPE = "XOCWebhookEmitJoinIntentResponsePayload";
    public static final String LOBBY_SESSION_ID_PARAM = "lobby_session_id";
    public static final String MATCH_SESSION_ID_PARAM = "match_session_id";
    public static final String TAG = LoggingUtil.tag(JoinIntentQueryHelper.class);

    public interface JoinIntentQueryCallback {
        void onFailure(String str);

        void onSuccess();
    }

    public static void emitJoinIntent(GraphQLService graphQLService, final JoinIntentQueryCallback joinIntentQueryCallback, @NonNull String str, @NonNull String str2, @NonNull String str3, @NonNull String str4, @NonNull String str5) {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("client_mutation_id", C1Gc.A0p());
            A11.put("lobby_session_id", str);
            A11.put("match_session_id", str2);
            A11.put("destination_api_name", str3);
            A11.put(JOINING_APPLICATION_ID, str4);
            A11.put(JOINING_USER_ID, str5);
            JSONObject A112 = C1Gd.A11();
            A112.put("input", A11);
            graphQLService.queryDoc(JOIN_INTENT, A112, new GraphQLService.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.JoinIntentQueryHelper.1
                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onFailure(String str6) {
                    JoinIntentQueryCallback.this.onFailure(str6);
                }

                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onSuccess(JSONObject jSONObject) {
                    jSONObject.toString();
                    try {
                        if (jSONObject.optJSONObject("data").optJSONObject("xoc_webhook_emit_join_intent").getString("__typename").equals(JoinIntentQueryHelper.JOIN_INTENT_RETURN_TYPE)) {
                            JoinIntentQueryCallback.this.onSuccess();
                        } else {
                            JoinIntentQueryCallback.this.onFailure("Error: Incorrect response type");
                        }
                    } catch (Exception e) {
                        JoinIntentQueryCallback.this.onFailure(C03K.A05("Error parsing success response: ", e.toString()));
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Error building json params", e);
            joinIntentQueryCallback.onFailure(C03K.A05("Error building json params: ", e.toString()));
        }
    }
}
