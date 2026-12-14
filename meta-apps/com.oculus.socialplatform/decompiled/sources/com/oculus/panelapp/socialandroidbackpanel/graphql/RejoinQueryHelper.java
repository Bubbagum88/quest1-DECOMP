package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService;
import kotlin.C03K;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class RejoinQueryHelper {
    public static final String DESTINATION_API_NAME_PARAM = "destination_api_name";
    public static final String LOBBY_SESSION_ID_PARAM = "lobby_session_id";
    public static final String MATCH_SESSION_ID_PARAM = "match_session_id";

    @VisibleForTesting
    public static final String PREVIOUS_ROSTER_INFO = "query GetPreviousRosterInfo($lobby_session_id: String!, $match_session_id: String!) {  viewer {    user {      id,      previous_presence_and_roster_count(lobby_session_id: $lobby_session_id, match_session_id: $match_session_id) {presence {  id  application {    id,    display_name,    package_name  }  deeplink_message_for_deeplink_target,  destination_api_name,  lobby_session_id,  match_session_id,  is_current,}        roster_count      }    }  }}";

    @VisibleForTesting
    public static final String PREVIOUS_ROSTER_INFO_WITH_DESTINATION = "query GetPreviousRosterInfo($lobby_session_id: String!, $match_session_id: String!, $destination_api_name: String!) {  viewer {    user {      id,      previous_presence_and_roster_count(lobby_session_id: $lobby_session_id, match_session_id: $match_session_id) {presence {  id  application {    id,    display_name,    package_name,    grouping {      destinations(api_names: [$destination_api_name]) {        nodes {          display_name        }      }    }  }  deeplink_message_for_deeplink_target,  destination_api_name,  lobby_session_id,  match_session_id,  is_current,}        roster_count      }    }  }}";
    public static final String TAG = LoggingUtil.tag(RejoinQueryHelper.class);

    public interface RosterCountQueryCallback {
        void onFailure(String str);

        void onSuccess(int i, Presence presence, String str);
    }

    public static void getRosterCount(GraphQLService graphQLService, final RosterCountQueryCallback rosterCountQueryCallback, @NonNull String str, @NonNull String str2, @NonNull final String str3) {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("lobby_session_id", str);
            A11.put("match_session_id", str2);
            String str4 = PREVIOUS_ROSTER_INFO;
            if (!str3.isEmpty()) {
                str4 = PREVIOUS_ROSTER_INFO_WITH_DESTINATION;
                A11.put("destination_api_name", str3);
            }
            graphQLService.queryDoc(str4, A11, new GraphQLService.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.RejoinQueryHelper.1
                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onFailure(String str5) {
                    RosterCountQueryCallback.this.onFailure(str5);
                }

                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onSuccess(JSONObject jSONObject) {
                    String str5;
                    jSONObject.toString();
                    try {
                        JSONObject optJSONObject = jSONObject.optJSONObject("data").optJSONObject("viewer").optJSONObject("user").optJSONObject("previous_presence_and_roster_count");
                        int optInt = optJSONObject.optInt("roster_count", 0);
                        JSONObject optJSONObject2 = optJSONObject.optJSONObject("presence");
                        if (optJSONObject2 == null) {
                            RosterCountQueryCallback.this.onFailure("No previous presence or roster count for user");
                            return;
                        }
                        Presence fromJSONObject = Presence.fromJSONObject(optJSONObject2);
                        String str6 = str3;
                        if (str6.isEmpty()) {
                            str5 = "";
                        } else {
                            str5 = fromJSONObject.destinationDisplayName;
                            if (str5 == null || str5.isEmpty()) {
                                Log.w(RejoinQueryHelper.TAG, C03K.A0E("Unable to retrieve destination display name given the api name: ", str6, " from presence: ", fromJSONObject.id));
                            }
                        }
                        RosterCountQueryCallback.this.onSuccess(optInt, fromJSONObject, str5 != null ? str5 : "");
                    } catch (Exception e) {
                        Log.e(RejoinQueryHelper.TAG, "getRosterCount.onSuccess.exception", e);
                        RosterCountQueryCallback.this.onFailure(C03K.A05("Error parsing success response: ", e.toString()));
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Error building json params", e);
            rosterCountQueryCallback.onFailure(C03K.A05("Error building json params: ", e.toString()));
        }
    }
}
