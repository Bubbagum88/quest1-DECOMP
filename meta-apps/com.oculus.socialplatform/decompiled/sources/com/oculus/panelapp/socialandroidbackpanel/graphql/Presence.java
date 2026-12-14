package com.oculus.panelapp.socialandroidbackpanel.graphql;

import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class Presence {
    public static final String MOST_RECENT_PRESENCE = "most_recent_presence {  id  application {    id,    display_name,    package_name,  }  deeplink_message_for_deeplink_target,  destination_api_name,  lobby_session_id,  match_session_id,  is_current,}";
    public static final String PREVIOUS_PRESENCE = "presence {  id  application {    id,    display_name,    package_name  }  deeplink_message_for_deeplink_target,  destination_api_name,  lobby_session_id,  match_session_id,  is_current,}";
    public static final String PREVIOUS_PRESENCE_WITH_DESTINATION_DISPLAY_NAME = "presence {  id  application {    id,    display_name,    package_name,    grouping {      destinations(api_names: [$destination_api_name]) {        nodes {          display_name        }      }    }  }  deeplink_message_for_deeplink_target,  destination_api_name,  lobby_session_id,  match_session_id,  is_current,}";
    public static final String TAG = LoggingUtil.tag(Presence.class);

    @Nullable
    public final String applicationID;

    @Nullable
    public final String applicationIconURI;

    @Nullable
    public final String applicationName;

    @Nullable
    public final String deeplinkMessage;

    @Nullable
    public final String destinationAPIName;

    @Nullable
    public final String destinationDisplayName;

    @Nullable
    public final String destinationImageUri;

    @Nullable
    public final String id;

    @Nullable
    public final boolean isCurrent;

    @Nullable
    public final String lobbyID;

    @Nullable
    public final String matchID;
    public final int maxGroupLaunchCapacity;

    @Nullable
    public final String packageName;

    public static Presence fromJSONObject(JSONObject jSONObject) throws JSONException {
        String str;
        String str2;
        String str3;
        String optString = jSONObject.optString("id");
        JSONObject optJSONObject = jSONObject.optJSONObject("application");
        String str4 = null;
        if (optJSONObject != null) {
            String optString2 = optJSONObject.optString("id");
            str = optJSONObject.optString("display_name");
            str2 = optJSONObject.optString("package_name");
            JSONObject optJSONObject2 = optJSONObject.optJSONObject("grouping");
            if (optJSONObject2 != null) {
                try {
                    JSONArray optJSONArray = optJSONObject2.optJSONObject("destinations").optJSONArray("nodes");
                    if (optJSONArray.length() > 0) {
                        str4 = optJSONArray.getJSONObject(0).optString("display_name");
                    }
                } catch (Exception unused) {
                    C1Gc.A1T("Failed to parse destination display name from application from presence: ", optString, TAG);
                }
            }
            str3 = str4;
            str4 = optString2;
        } else {
            str = null;
            str2 = null;
            str3 = null;
        }
        return new Presence(optString, str4, str, str2, "", jSONObject.optString("destination_api_name"), jSONObject.optString("deeplink_message_for_deeplink_target"), jSONObject.optString("lobby_session_id"), jSONObject.optString("match_session_id"), str3, jSONObject.optBoolean("is_current"), "", 0);
    }

    public String getApplicationID() {
        return this.applicationID;
    }

    public String getApplicationIconURI() {
        return this.applicationIconURI;
    }

    public String getApplicationName() {
        return this.applicationName;
    }

    public String getDeeplinkMessage() {
        return this.deeplinkMessage;
    }

    public String getDestinationAPIName() {
        return this.destinationAPIName;
    }

    public String getDestinationDisplayName() {
        return this.destinationDisplayName;
    }

    @Nullable
    public String getDestinationImageUri() {
        return this.destinationImageUri;
    }

    public String getID() {
        return this.id;
    }

    public boolean getIsCurrent() {
        return this.isCurrent;
    }

    public String getLobbyID() {
        return this.lobbyID;
    }

    public String getMatchID() {
        return this.matchID;
    }

    public int getMaxGroupLaunchCapacity() {
        return this.maxGroupLaunchCapacity;
    }

    public String getPackageName() {
        return this.packageName;
    }

    public Presence(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9, @Nullable String str10, @Nullable boolean z, @Nullable String str11, int i) {
        this.id = str;
        this.applicationID = str2;
        this.applicationName = str3;
        this.applicationIconURI = str4;
        this.packageName = str5;
        this.destinationAPIName = str6;
        this.deeplinkMessage = str7;
        this.lobbyID = str8;
        this.matchID = str9;
        this.destinationDisplayName = str10;
        this.isCurrent = z;
        this.destinationImageUri = str11;
        this.maxGroupLaunchCapacity = i;
    }

    public static Presence fromGQLObject(MostRecentPresenceFields mostRecentPresenceFields) {
        String str;
        String str2;
        int i;
        MostRecentPresenceFields.Application application = mostRecentPresenceFields.getApplication();
        MostRecentPresenceFields.VrDestination vrDestination = mostRecentPresenceFields.getVrDestination();
        String id = mostRecentPresenceFields.getId();
        String str3 = null;
        if (application != null) {
            str = application.getId();
            str2 = application.getDisplayName();
        } else {
            str = null;
            str2 = null;
        }
        String A0s = C1Gd.A0s(null, Optional.ofNullable(application).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.Presence$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MostRecentPresenceFields.Application) obj).getIconImage();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.Presence$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((MostRecentPresenceFields.Application.IconImage) obj).getUri();
            }
        }));
        String packageName = application != null ? application.getPackageName() : null;
        String destinationApiName = mostRecentPresenceFields.getDestinationApiName();
        String obj = destinationApiName != null ? destinationApiName.toString() : "";
        String deeplinkMessageForDeeplinkTarget = mostRecentPresenceFields.getDeeplinkMessageForDeeplinkTarget();
        String obj2 = deeplinkMessageForDeeplinkTarget != null ? deeplinkMessageForDeeplinkTarget.toString() : "";
        String lobbySessionId = mostRecentPresenceFields.getLobbySessionId();
        String obj3 = lobbySessionId != null ? lobbySessionId.toString() : "";
        String matchSessionId = mostRecentPresenceFields.getMatchSessionId();
        String obj4 = matchSessionId != null ? matchSessionId.toString() : "";
        String location = mostRecentPresenceFields.getLocation();
        String obj5 = location != null ? location.toString() : "";
        boolean isCurrent = mostRecentPresenceFields.getIsCurrent();
        if (vrDestination != null) {
            str3 = vrDestination.getImage();
            i = vrDestination.getMaxGroupLaunchCapacity();
        } else {
            i = 0;
        }
        return new Presence(id, str, str2, A0s, packageName, obj, obj2, obj3, obj4, obj5, isCurrent, str3, i);
    }
}
