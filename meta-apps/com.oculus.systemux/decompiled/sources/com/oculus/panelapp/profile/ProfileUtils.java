package com.oculus.panelapp.profile;

import android.content.Context;
import android.net.Uri;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.vrshell.SystemUXRoute;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileUtils {
    private static final String TAG = LoggingUtil.tag(ProfileUtils.class);

    public static void navigateToProfileShareSheet(Context context, ProfilePanelApp profilePanelApp, String str, String str2) {
        try {
            profilePanelApp.actionNavigate(SystemUXRoute.SHARE_SHEET_V2, StringFormatUtil.formatStrLocaleSafe("?type=external_link&source=aui_share_profile&payload=%s&overrides=%s", Uri.encode(buildProfileShareSheetParams(buildProfileShareSheetUri(str)).toString()), Uri.encode(buildProfileShareSheetOverrides(context, str, str2).toString())));
        } catch (JSONException e) {
            Log.e(TAG, e.toString());
        }
    }

    private static Uri buildProfileShareSheetUri(String str) {
        return new Uri.Builder().path("www.oculus.com").appendPath(FriendRequestCancelRefValue.PROFILE).appendPath(str).build();
    }

    private static JSONObject buildProfileShareSheetParams(Uri uri) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("linkAttachment", uri.toString());
        return jSONObject;
    }

    private static JSONObject buildProfileShareSheetOverrides(Context context, String str, String str2) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("attachmentTitle", str);
        jSONObject.put("attachmentDescription", context.getString(R.string.anytime_tablet_profile_share_description));
        jSONObject.put("attachmentImageUri", str2);
        return jSONObject;
    }

    public static boolean isFollowModelEnabled(Context context) {
        return SimileAccountUtil.isSimileAccount(context) || DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SIMILE_FRIEND2FOLLOWER_ENABLED);
    }

    public static boolean isSimileSocialUpsellEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SIMILE_SOCIAL_UPSELL_ENABLED);
    }

    public static boolean isConfirmFollowRequestBannerEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SIMILE_FOLLOW_REQUEST_BANNER_ENABLED);
    }

    public static boolean isFollowRequestEntryPointEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.VR_FOLLOW_REQUEST_ENTRY_POINT_ENABLED);
    }
}
