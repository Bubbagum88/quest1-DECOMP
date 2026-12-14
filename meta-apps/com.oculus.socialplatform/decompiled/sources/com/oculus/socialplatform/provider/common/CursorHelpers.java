package com.oculus.socialplatform.provider.common;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.api.common.user.ProfilePhoto;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchInfo;
import com.oculus.legacygraphql.methods.api.response.SocialDeeplinkTarget;
import com.oculus.legacygraphql.methods.api.response.SocialUser;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CursorHelpers {
    public static final String TAG = "CursorHelpers";

    @Nullable
    public static String getGroupLaunchResponse(GroupLaunchInfo.GroupLaunchUsers groupLaunchUsers, SocialUser socialUser) {
        if (groupLaunchUsers == null) {
            return null;
        }
        Iterator<GroupLaunchInfo.GroupLaunchUsersEdge> it = groupLaunchUsers.edges.iterator();
        while (it.hasNext()) {
            GroupLaunchInfo.GroupLaunchUsersEdge next = it.next();
            if (next.node.id.equals(socialUser.id)) {
                return next.proposal_response;
            }
        }
        return null;
    }

    @Nullable
    public static String getDeepLinkLaunchParamString(SocialUser socialUser) {
        SocialUser.Presence presence;
        String str = null;
        if (socialUser.is_presence_deeplink_joinable && (presence = socialUser.most_recent_presence) != null && presence.launch_params_as_json_string != null) {
            JSONObject A11 = C1Gd.A11();
            try {
                A11.put("ovr_social_launch", C1Ge.A0t(socialUser.most_recent_presence.launch_params_as_json_string));
                str = A11.toString();
                return str;
            } catch (JSONException e) {
                C0P1.A04(TAG, "Error parsing deep link information for party user.", e);
            }
        }
        return str;
    }

    public static SocialDeeplinkTarget getDeeplinkTarget(SocialUser socialUser) {
        SocialUser.Presence presence;
        ArrayList<SocialDeeplinkTarget> arrayList;
        SocialDeeplinkTarget socialDeeplinkTarget = new SocialDeeplinkTarget();
        socialDeeplinkTarget.id = "id";
        socialDeeplinkTarget.vr_platform = "vr_platform";
        socialDeeplinkTarget.display_name = "display_name";
        if (socialUser != null && (presence = socialUser.most_recent_presence) != null && (arrayList = presence.vr_apps_for_deeplink_target) != null) {
            Iterator<SocialDeeplinkTarget> it = arrayList.iterator();
            while (it.hasNext()) {
                SocialDeeplinkTarget next = it.next();
                if (next.vr_platform.equals("ANDROID_6DOF")) {
                    return next;
                }
            }
        }
        return socialDeeplinkTarget;
    }

    public static String getSocialUserFriendshipStatus(SocialUser socialUser) {
        return socialUser.is_blocked_by_viewer ? "BLOCKING" : socialUser.friend_status;
    }

    public static String getSocialUserPhotoUrl(SocialUser socialUser) {
        String str;
        ProfilePhoto profilePhoto = socialUser.profile_photo;
        return (profilePhoto == null || (str = profilePhoto.uri) == null) ? "" : str;
    }
}
