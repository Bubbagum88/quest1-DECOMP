package com.oculus.panelapp.socialandroidbackpanel.integrity.graphql;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerThreadParticipant;
import com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerThreadParticipantsGraphQL;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class MessengerThreadParticipantsGraphQL {
    public static final String TAG = LoggingUtil.tag(MessengerThreadParticipantsGraphQL.class);
    public static final String docID = "3466407500148030";

    public interface SuccessCallback {
        void run(List<MessengerThreadParticipant> list);
    }

    public static /* synthetic */ void lambda$fetch$0(SuccessCallback successCallback, JSONObject jSONObject) {
        try {
            JSONArray optJSONArray = FacebookGraphQLUtil.parseField(FacebookGraphQLUtil.parseField(jSONObject, "message_thread"), "other_participants").optJSONArray("nodes");
            ArrayList A0m = AnonymousClass001.A0m();
            if (optJSONArray != null) {
                for (int i = 0; i < optJSONArray.length(); i++) {
                    JSONObject optJSONObject = optJSONArray.getJSONObject(i).optJSONObject("messaging_actor");
                    if (optJSONObject != null) {
                        String string = optJSONObject.getString("id");
                        String string2 = optJSONObject.getString("name");
                        JSONObject optJSONObject2 = optJSONObject.optJSONObject(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE);
                        A0m.add(new MessengerThreadParticipant(string, optJSONObject2 != null ? optJSONObject2.getString("uri") : null, string2));
                    }
                }
            }
            successCallback.run(A0m);
        } catch (JSONException e) {
            Log.e(TAG, "Failed to parse JSON when fetching messenger thread participants: ", e);
        }
    }

    public static JSONObject buildGraphQLVariables(String str) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("id", str);
            return A11;
        } catch (JSONException unused) {
            return null;
        }
    }

    public static void fetch(OkHttpClient okHttpClient, String str, String str2, final SuccessCallback successCallback) {
        FacebookGraphQLUtil.queryDocID(okHttpClient, docID, buildGraphQLVariables(str2), str, new FacebookGraphQLUtil.SuccessCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerThreadParticipantsGraphQL$$ExternalSyntheticLambda1
            @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.SuccessCallback
            public final void callback(JSONObject jSONObject) {
                MessengerThreadParticipantsGraphQL.lambda$fetch$0(MessengerThreadParticipantsGraphQL.SuccessCallback.this, jSONObject);
            }
        }, new FacebookGraphQLUtil.FailureCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.integrity.graphql.MessengerThreadParticipantsGraphQL$$ExternalSyntheticLambda0
            @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.FailureCallback
            public final void callback(Throwable th) {
                Log.e(MessengerThreadParticipantsGraphQL.TAG, "Failed to parse response when fetching messenger thread participants: ", th);
            }
        });
    }
}
