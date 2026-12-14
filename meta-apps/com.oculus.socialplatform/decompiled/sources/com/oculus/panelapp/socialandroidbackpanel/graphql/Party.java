package com.oculus.panelapp.socialandroidbackpanel.graphql;

import androidx.annotation.Nullable;
import com.oculus.provider.OculusContent;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class Party {
    public static final String PARTY_FIELDS = "    ... on Party {\n      id\n      anchored_home_instance {\nid\nicon_image_for_deeplink_target_website {\nuri\n}\nlaunch_params_as_json_string\nvr_apps_for_deeplink_target {\npackage_name\n}\n      }\n      party_type\n      party_leader {\nid, alias, profile_photo(size:\"80x80\") { uri }      }\n      invited_by {\nid, alias, profile_photo(size:\"80x80\") { uri }      }\n      invited_users {\n          nodes {\nid, alias, profile_photo(size:\"80x80\") { uri }          }\n      }\n      party_users {\n        nodes {\nid, alias, profile_photo(size:\"80x80\") { uri }          }\n      }\n      party_blocked_users {\n        nodes {\n             id\n             alias\n          }\n      }\n      party_blocked_invited_users {\n        nodes {\n             id\n             alias\n          }\n      }\n      party_group_launch {\nid\ndestination {\nid,display_name,image(size_tag: \"80x80\"),api_name,application {id, display_name, icon_image(size: \"80x80\"){uri}}}\nvr_deeplink_target {\nid\n... on VRDeeplinkTargetWithDefaultWebLink {\nname_for_deeplink_target_website\nicon_image_for_deeplink_target_website(oc_size: \"80x80\"){\n  uri\n}\n}\n}\n      }\n    }\n";

    @Nullable
    public final HomeInstance homeInstance;
    public final String id;

    @Nullable
    public final User invitedBy;
    public final List<User> invitedUsers;
    public final List<User> partyBlockedInvitedUsers;
    public final List<User> partyBlockedUsers;

    @Nullable
    public final GroupLaunch partyGroupLaunch;

    @Nullable
    public final User partyLeader;
    public final String partyType;
    public final List<User> partyUsers;

    public Party(String str, String str2, User user, User user2, List<User> list, List<User> list2, List<User> list3, List<User> list4, GroupLaunch groupLaunch, @Nullable HomeInstance homeInstance) {
        this.id = str;
        this.partyType = str2;
        this.partyLeader = user;
        this.invitedBy = user2;
        this.invitedUsers = list;
        this.partyUsers = list2;
        this.partyBlockedUsers = list3;
        this.partyBlockedInvitedUsers = list4;
        this.partyGroupLaunch = groupLaunch;
        this.homeInstance = homeInstance;
    }

    public static Party fromJSONObject(JSONObject jSONObject) throws JSONException {
        JSONObject optJSONObject = jSONObject.optJSONObject("party_leader");
        JSONObject optJSONObject2 = jSONObject.optJSONObject("invited_by");
        JSONObject optJSONObject3 = jSONObject.optJSONObject("party_group_launch");
        JSONObject optJSONObject4 = jSONObject.optJSONObject("anchored_home_instance");
        return new Party(jSONObject.getString("id"), jSONObject.getString("party_type"), optJSONObject != null ? User.fromJSONObject(optJSONObject) : null, optJSONObject2 != null ? User.fromJSONObject(optJSONObject2) : null, userListFromJSONArray(jSONObject.getJSONObject("invited_users").getJSONArray("nodes")), userListFromJSONArray(jSONObject.getJSONObject(OculusContent.FriendList.PARTY_USERS_COLUMN).getJSONArray("nodes")), userListFromJSONArray(jSONObject.getJSONObject("party_blocked_users").getJSONArray("nodes")), userListFromJSONArray(jSONObject.getJSONObject("party_blocked_invited_users").getJSONArray("nodes")), optJSONObject3 != null ? GroupLaunch.fromJSONObject(optJSONObject3) : null, optJSONObject4 != null ? HomeInstance.fromJSONObject(optJSONObject4) : null);
    }

    public static List<User> userListFromJSONArray(JSONArray jSONArray) throws JSONException {
        ArrayList A0m = AnonymousClass001.A0m();
        for (int i = 0; i < jSONArray.length(); i++) {
            A0m.add(User.fromJSONObject(jSONArray.getJSONObject(i)));
        }
        return A0m;
    }
}
