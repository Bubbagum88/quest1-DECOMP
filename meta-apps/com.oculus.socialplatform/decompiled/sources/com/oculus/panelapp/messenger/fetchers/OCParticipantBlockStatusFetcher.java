package com.oculus.panelapp.messenger.fetchers;

import android.util.Log;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.messengervr.oc.OcThreadParticipantsBlockStatusQueryHandler;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class OCParticipantBlockStatusFetcher implements OcThreadParticipantsBlockStatusQueryHandler {
    public static final String TAG = "OCParticipantBlockStatusFetcher";
    public final String mAccessToken;
    public final OkHttpClient mOkHttpClient;

    @Override // com.oculus.messengervr.oc.OcThreadParticipantsBlockStatusQueryHandler
    public void queryParticipantBlockStatuses(final String str, final Consumer<Map<String, Boolean>> consumer, final Consumer<Throwable> consumer2) {
        GraphQLUtil.queryDoc(this.mOkHttpClient, OcThreadParticipantsBlockStatusQueryHandler.FETCH_THREAD_PARTICIPANTS_BLOCK_STATUSES_QUERY, buildGraphQLVariables(str), this.mAccessToken, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.messenger.fetchers.OCParticipantBlockStatusFetcher.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str2) {
                C1Gc.A1T("querying participant block statuses failed: ", str2, OCParticipantBlockStatusFetcher.TAG);
                consumer2.accept(AnonymousClass001.A0J(str2));
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject) {
                JSONObject optJSONObject;
                try {
                    JSONObject optJSONObject2 = jSONObject.optJSONObject("data");
                    JSONArray jSONArray = null;
                    if (optJSONObject2 != null && (optJSONObject = optJSONObject2.optJSONObject("message_thread")) != null) {
                        jSONArray = optJSONObject.optJSONArray("participants_as_user_or_blocked_users");
                    }
                    HashMap A0p = AnonymousClass001.A0p();
                    if (jSONArray != null) {
                        for (int i = 0; i < jSONArray.length(); i++) {
                            JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                            A0p.put(jSONObject2.getString("possibly_blocked_real_user_id"), Boolean.valueOf(jSONObject2.getBoolean("is_blocked_by_viewer")));
                        }
                    }
                    consumer.accept(A0p);
                } catch (JSONException e) {
                    Log.e(OCParticipantBlockStatusFetcher.TAG, "failed to parse participant block statuses: ", e);
                    consumer2.accept(e);
                }
            }
        });
    }

    public OCParticipantBlockStatusFetcher(String str, OkHttpClient okHttpClient) {
        this.mAccessToken = str;
        this.mOkHttpClient = okHttpClient;
    }

    private JSONObject buildGraphQLVariables(String str) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("id", str);
            return A11;
        } catch (JSONException unused) {
            Log.e(TAG, "error building GraphQL variables");
            return null;
        }
    }
}
