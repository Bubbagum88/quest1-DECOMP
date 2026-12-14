package com.oculus.panelapp.people.graphql;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.model.GraphQLPageInfo;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.horizoncontent.social.FBSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C17184Xw;
import kotlin.C1Gd;
import kotlin.C1Gf;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FBGraphQLJSONParseHelper {
    @Nullable
    public static String createLastActiveTimeHoursDays(Context context, long j, Clock clock) {
        int currentTimeMillis;
        Resources resources;
        int i;
        if (j != -1 && (currentTimeMillis = ((int) ((clock.currentTimeMillis() / 1000) - j)) / 60) >= 60) {
            int i2 = currentTimeMillis / 60;
            if (i2 < 24) {
                resources = context.getResources();
                i = R.plurals.people_tablet_last_active_in_hours;
            } else {
                i2 /= 24;
                if (i2 <= 2) {
                    resources = context.getResources();
                    i = R.plurals.people_tablet_last_active_in_days;
                }
            }
            return resources.getQuantityString(i, i2, AnonymousClass001.A1a(i2));
        }
        return null;
    }

    @Nullable
    public static String createLastActiveTimeMins(Context context, long j, Clock clock) {
        int currentTimeMillis;
        if (j == -1 || (currentTimeMillis = ((int) ((clock.currentTimeMillis() / 1000) - j)) / 60) >= 60) {
            return null;
        }
        if (currentTimeMillis == 0) {
            currentTimeMillis = 1;
        }
        return context.getResources().getQuantityString(R.plurals.people_tablet_last_active_in_mins, currentTimeMillis, AnonymousClass001.A1a(currentTimeMillis));
    }

    public static boolean parseVrFbPresenceSharing(@Nullable JSONObject jSONObject) {
        JSONObject optJSONObject;
        JSONObject optJSONObject2;
        if (jSONObject == null || (optJSONObject = jSONObject.optJSONObject("actor")) == null || (optJSONObject2 = optJSONObject.optJSONObject("vr_data")) == null) {
            return false;
        }
        return optJSONObject2.optBoolean("fb_presence_sharing", false);
    }

    public static FBSocialUser parseIndividualUserNode(Context context, JSONObject jSONObject, boolean z, Clock clock) {
        if (jSONObject == null) {
            throw AnonymousClass001.A0M("node cannot be null!");
        }
        JSONObject optJSONObject = jSONObject.optJSONObject(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE);
        FBSocialUser fBSocialUser = new FBSocialUser(jSONObject.optString("id"), jSONObject.optString("name"), null, null, optJSONObject != null ? optJSONObject.optString("uri") : "", false, SocialUser.UserRowType.FRIEND);
        if (z) {
            setMessengerStatus(fBSocialUser, context, jSONObject.optJSONObject(C17184Xw.A00(1)), clock);
        }
        String optString = jSONObject.optString("presence_status");
        if (optString != null && !optString.isEmpty()) {
            fBSocialUser.setPresenceStatus(optString);
        }
        String optString2 = jSONObject.optString("friendship_status");
        fBSocialUser.mFriendship = (optString2 == null || optString2.isEmpty()) ? SocialUserFriendshipStatus.UNKNOWN : SocialUserFriendshipStatus.get(optString2);
        JSONObject optJSONObject2 = jSONObject.optJSONObject("mutual_friends");
        if (optJSONObject2 != null) {
            fBSocialUser.setNumMutualFriends(optJSONObject2.optInt("count"));
        }
        JSONObject optJSONObject3 = jSONObject.optJSONObject("vr_data");
        if (optJSONObject3 != null) {
            boolean optBoolean = optJSONObject3.optBoolean(C17184Xw.A00(10), false);
            fBSocialUser.mIsVRUser = optBoolean;
            if (optBoolean) {
                JSONObject optJSONObject4 = optJSONObject3.optJSONObject("vr_persona");
                fBSocialUser.mVrPersonaID = optJSONObject4 != null ? optJSONObject4.optString("id") : null;
                if (z) {
                    setVrStatus(fBSocialUser, context, optJSONObject3, clock);
                }
                setVrParty(fBSocialUser, optJSONObject3);
            }
        }
        return fBSocialUser;
    }

    @Nullable
    public static GraphQLPageInfo parsePageInfo(@Nullable JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        return new GraphQLPageInfo(jSONObject.optString("end_cursor"), jSONObject.optBoolean("has_next_page"), jSONObject.optString("start_cursor"), jSONObject.optBoolean(C17184Xw.A00(4)));
    }

    public static List<FBSocialUser> parseUserNodes(Context context, @Nullable JSONArray jSONArray, boolean z, Clock clock) {
        ImmutableList.Builder builder = new ImmutableList.Builder();
        if (jSONArray == null) {
            return ImmutableList.of();
        }
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject optJSONObject = jSONArray.optJSONObject(i);
            if (optJSONObject != null && optJSONObject.length() != 0) {
                builder.add((ImmutableList.Builder) parseIndividualUserNode(context, optJSONObject, z, clock));
            }
        }
        return builder.build();
    }

    public static List<FBSocialUser> parseUsersFromEdges(Context context, @Nullable JSONArray jSONArray, boolean z, Clock clock) {
        JSONObject optJSONObject;
        ImmutableList.Builder builder = new ImmutableList.Builder();
        if (jSONArray == null) {
            return ImmutableList.of();
        }
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject optJSONObject2 = jSONArray.optJSONObject(i);
            if (optJSONObject2 != null && optJSONObject2.length() != 0 && (optJSONObject = optJSONObject2.optJSONObject("node")) != null) {
                builder.add((ImmutableList.Builder) parseIndividualUserNode(context, optJSONObject, z, clock));
            }
        }
        return builder.build();
    }

    public static long setMessengerStatus(FBSocialUser fBSocialUser, Context context, @Nullable JSONObject jSONObject, Clock clock) {
        if (jSONObject == null) {
            fBSocialUser.mLastActive = context.getResources().getString(R.string.people_tablet_offline_active_status);
            return -1L;
        }
        if (jSONObject.optBoolean("is_currently_active", false)) {
            fBSocialUser.mPresenceString = context.getResources().getString(R.string.people_tablet_active_in_messenger);
            fBSocialUser.mPresenceIconType = ProfilePresenceType.MESSENGER;
        }
        long optLong = jSONObject.optLong("time", -1L);
        if (optLong == -1) {
            optLong = jSONObject.optLong("last_active_time", -1L);
        }
        String createLastActiveTimeMins = createLastActiveTimeMins(context, optLong, clock);
        String createLastActiveTimeHoursDays = createLastActiveTimeHoursDays(context, optLong, clock);
        if (createLastActiveTimeMins != null) {
            fBSocialUser.mLastActiveTime = createLastActiveTimeMins;
            createLastActiveTimeHoursDays = context.getResources().getString(R.string.people_tablet_active_in_messenger);
        } else if (createLastActiveTimeHoursDays == null) {
            fBSocialUser.mLastActive = context.getResources().getString(R.string.people_tablet_offline_active_status);
            return optLong;
        }
        fBSocialUser.mLastActive = createLastActiveTimeHoursDays;
        fBSocialUser.mPresenceIconType = ProfilePresenceType.MESSENGER;
        return optLong;
    }

    public static void setVrStatus(FBSocialUser fBSocialUser, Context context, JSONObject jSONObject, Clock clock) {
        String string;
        String optString = jSONObject.optString(C17184Xw.A00(14));
        jSONObject.optString("vr_presence");
        JSONObject optJSONObject = jSONObject.optJSONObject(C17184Xw.A00(12));
        if (optJSONObject == null || optJSONObject.optString("vr_presence") == null) {
            boolean A0f = C1Gf.A0f(context);
            Resources resources = context.getResources();
            int i = R.string.people_tablet_active_status_in_oculus;
            if (A0f) {
                i = R.string.people_tablet_active_status_in_meta_horizon;
            }
            string = resources.getString(i);
        } else {
            string = optJSONObject.optString("vr_presence");
        }
        fBSocialUser.setPresenceStatus(optString);
        if (C1Gd.A1X(fBSocialUser, context)) {
            fBSocialUser.mPresenceString = string;
            fBSocialUser.mPresenceIconType = ProfilePresenceType.VR;
        }
        if (optJSONObject == null || C1Gd.A1X(fBSocialUser, context)) {
            return;
        }
        long optLong = optJSONObject.optLong("vr_last_active_time", -1L);
        String createLastActiveTimeMins = createLastActiveTimeMins(context, optLong, clock);
        String createLastActiveTimeHoursDays = createLastActiveTimeHoursDays(context, optLong, clock);
        if (createLastActiveTimeMins != null) {
            fBSocialUser.mLastActiveTime = createLastActiveTimeMins;
            fBSocialUser.mLastActive = string;
        } else if (fBSocialUser.mLastActiveTime != null || createLastActiveTimeHoursDays == null) {
            return;
        } else {
            fBSocialUser.mLastActive = createLastActiveTimeHoursDays;
        }
        fBSocialUser.mPresenceIconType = ProfilePresenceType.VR;
    }

    public static JSONObject parseField(JSONObject jSONObject, String str) throws JSONException {
        JSONObject optJSONObject = jSONObject.optJSONObject(str);
        if (optJSONObject != null) {
            return optJSONObject;
        }
        throw new JSONException(String.format("Failed to extract %s from JSON: %s ", str, jSONObject.toString()));
    }

    public static void setVrParty(FBSocialUser fBSocialUser, JSONObject jSONObject) {
        JSONObject optJSONObject = jSONObject.optJSONObject("vr_current_party");
        if (optJSONObject != null) {
            fBSocialUser.mCurrentPartyID = optJSONObject.optString("id");
            fBSocialUser.mCurrentPartyJoinPolicy = optJSONObject.optString(C17184Xw.A00(11));
            int optInt = optJSONObject.optInt("vr_max_size");
            JSONObject optJSONObject2 = optJSONObject.optJSONObject(C17184Xw.A00(13));
            boolean z = false;
            if (optJSONObject2 != null && optJSONObject2.optInt("count") >= optInt) {
                z = true;
            }
            fBSocialUser.mIsPartyFull = z;
        }
    }
}
