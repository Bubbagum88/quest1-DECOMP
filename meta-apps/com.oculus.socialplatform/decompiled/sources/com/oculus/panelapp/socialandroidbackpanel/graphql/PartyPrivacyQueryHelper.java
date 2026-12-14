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
public class PartyPrivacyQueryHelper {

    @VisibleForTesting
    public static final String FETCH_PARTY_PRIVACY_INFO = "query PartyPrivacyInfoQuery($party_id: ID!) {  node(node_id: $party_id) {    ... on Party {      id      party_type      has_active_link_sharing      url_for_deeplink_target_web_page    }  }}";

    @VisibleForTesting
    public static final String PARTY_ACTIVATE_LINK_SHARING = "mutation ($party_id: ID!) {  activate_link_sharing_party(data: {    client_mutation_id: 0,    party_id: $party_id  }) {    client_mutation_id    party {      id      has_active_link_sharing    }  }}";

    @VisibleForTesting
    public static final String PARTY_DEACTIVATE_LINK_SHARING = "mutation ($party_id: ID!) {  deactivate_link_sharing_party(data: {    client_mutation_id: 0,    party_id: $party_id  }) {    client_mutation_id    party {      id      has_active_link_sharing    }  }}";
    public static final String PARTY_HAS_ACTIVE_LINK_SHARING_PARAM = "has_active_link_sharing";
    public static final String PARTY_ID_PARAM = "party_id";

    @VisibleForTesting
    public static final String PARTY_SET_TYPE = "mutation ($party_id: ID!, $party_type: PartyType!) {  party_set_type(data: {    client_mutation_id: 0,    party_id: $party_id,    party_type: $party_type  }) {    client_mutation_id    party {      id      party_type    }  }}";
    public static final String PARTY_TYPE_PARAM = "party_type";
    public static final String PARTY_URL_PARAM = "url_for_deeplink_target_web_page";
    public static final String TAG = LoggingUtil.tag(PartyPrivacyQueryHelper.class);

    public interface PartyPrivacyQueryCallback {
        void onFailure(String str);

        void onSuccess(JSONObject jSONObject);
    }

    public static void fetchPartyPrivacyInfo(GraphQLService graphQLService, final PartyPrivacyQueryCallback partyPrivacyQueryCallback, String str) {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("party_id", str);
            graphQLService.queryDoc(FETCH_PARTY_PRIVACY_INFO, A11, new GraphQLService.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.1
                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onFailure(String str2) {
                    PartyPrivacyQueryCallback.this.onFailure(str2);
                }

                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onSuccess(JSONObject jSONObject) {
                    jSONObject.toString();
                    try {
                        JSONObject optJSONObject = jSONObject.optJSONObject("data").optJSONObject("node");
                        if (optJSONObject.has("party_type") && PartyPrivacyType.fromString(optJSONObject.getString("party_type")) == PartyPrivacyType.UNKNOWN) {
                            throw new Exception("Invalid party type");
                        }
                        PartyPrivacyQueryCallback.this.onSuccess(optJSONObject);
                    } catch (Exception e) {
                        PartyPrivacyQueryCallback.this.onFailure(C03K.A05("Error parsing success response: ", e.toString()));
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Error building json params", e);
            partyPrivacyQueryCallback.onFailure(C03K.A05("Error building json params", e.toString()));
        }
    }

    public static void setPartyHasActiveLinkSharing(GraphQLService graphQLService, final PartyPrivacyQueryCallback partyPrivacyQueryCallback, @NonNull String str, @NonNull final boolean z) {
        String str2;
        final String str3;
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("party_id", str);
            A11.put(PARTY_HAS_ACTIVE_LINK_SHARING_PARAM, z);
            if (z) {
                str2 = PARTY_ACTIVATE_LINK_SHARING;
                str3 = "activate_link_sharing_party";
            } else {
                str2 = PARTY_DEACTIVATE_LINK_SHARING;
                str3 = "deactivate_link_sharing_party";
            }
            graphQLService.queryDoc(str2, A11, new GraphQLService.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.2
                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onFailure(String str4) {
                    PartyPrivacyQueryCallback.this.onFailure(str4);
                }

                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onSuccess(JSONObject jSONObject) {
                    jSONObject.toString();
                    try {
                        JSONObject optJSONObject = jSONObject.optJSONObject("data").optJSONObject(str3).optJSONObject("party");
                        if (!optJSONObject.has(PartyPrivacyQueryHelper.PARTY_HAS_ACTIVE_LINK_SHARING_PARAM)) {
                            PartyPrivacyQueryCallback.this.onFailure("Error setting party link sharing status");
                        } else if (optJSONObject.getBoolean(PartyPrivacyQueryHelper.PARTY_HAS_ACTIVE_LINK_SHARING_PARAM) == z) {
                            PartyPrivacyQueryCallback.this.onSuccess(optJSONObject);
                        } else {
                            PartyPrivacyQueryCallback.this.onFailure("Error party link sharing response mismatch");
                        }
                    } catch (Exception e) {
                        PartyPrivacyQueryCallback.this.onFailure(C03K.A05("Error parsing success response: ", e.toString()));
                    }
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "Error building json params", e);
            partyPrivacyQueryCallback.onFailure(C03K.A05("Error building json params", e.toString()));
        }
    }

    public static void setPartyPrivacyType(GraphQLService graphQLService, final PartyPrivacyQueryCallback partyPrivacyQueryCallback, @NonNull String str, @NonNull final PartyPrivacyType partyPrivacyType) {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("party_id", str);
            A11.put("party_type", partyPrivacyType.toString());
            graphQLService.queryDoc(PARTY_SET_TYPE, A11, new GraphQLService.Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper.3
                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onFailure(String str2) {
                    PartyPrivacyQueryCallback.this.onFailure(str2);
                }

                @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.Callback
                public void onSuccess(JSONObject jSONObject) {
                    jSONObject.toString();
                    try {
                        JSONObject optJSONObject = jSONObject.optJSONObject("data").optJSONObject("party_set_type").optJSONObject("party");
                        PartyPrivacyType fromString = PartyPrivacyType.fromString(optJSONObject.optString("party_type"));
                        if (PartyPrivacyType.UNKNOWN == fromString) {
                            PartyPrivacyQueryCallback.this.onFailure("Error setting party type");
                        } else if (partyPrivacyType != fromString) {
                            PartyPrivacyQueryCallback.this.onFailure("Error party type response mismatch");
                        } else {
                            PartyPrivacyQueryCallback.this.onSuccess(optJSONObject);
                        }
                    } catch (Exception e) {
                        PartyPrivacyQueryCallback.this.onFailure(C03K.A05("Error parsing success response: ", e.toString()));
                    }
                }
            });
        } catch (JSONException e) {
            Log.e(TAG, "Error building json params", e);
            partyPrivacyQueryCallback.onFailure(C03K.A05("Error building json params", e.toString()));
        }
    }
}
