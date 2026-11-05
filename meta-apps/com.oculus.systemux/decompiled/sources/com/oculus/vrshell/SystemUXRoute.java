package com.oculus.vrshell;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.localaccountmode.LocalAccountMode;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SystemUXRoute {
    ALL_EVENTS("systemux://all_events"),
    ASSISTANT("systemux://assistant"),
    AUI_CHATS("systemux://aui-chats"),
    AUI_INTERNAL_SETTINGS("systemux://aui-internal-settings"),
    AUI_OC_COMMUNICATOR("systemux://aui-communicator"),
    AUI_OCULUS_COMMUNICATOR_CALL("systemux://aui-oculus-communicator-call"),
    AUI_MESSENGER_CALL("systemux://aui-messenger-call"),
    AUI_MESSENGER("systemux://aui-messenger"),
    AUI_PARTIES("systemux://aui-parties"),
    AUI_PEOPLE_BLENDED("systemux://aui-people-blended"),
    AUI_PEOPLE_FB("systemux://aui-people-fb"),
    AUI_PEOPLE("systemux://aui-people"),
    AUI_PROFILE("systemux://aui-profile"),
    AUI_SOCIAL_PARTIES("systemux://aui-social-parties"),
    AUI_SOCIAL_REAUTH("systemux://aui-social-reauth"),
    AUI_SOCIAL_SETTINGS("systemux://aui-social-settings"),
    AUI_SOCIAL_V2("systemux://aui-social-v2"),
    AUI_SOCIAL("systemux://aui-social"),
    AUI_SYSTEM_RESOURCE("systemux://system-resource"),
    AUI_TABLET_NONE("systemux://aui-tablet-none"),
    AVATAR_EDITOR("systemux://avatareditor"),
    BLOCKANDREPORT("systemux://blockandreport"),
    BLUETOOTH("systemux://bluetooth"),
    BUG_REPORT("systemux://bug_report"),
    CONTROLLER_SETTINGS("systemux://controller-settings"),
    CO_PRESENCE_NUX("systemux://co-presence-nux"),
    DATE_TIME_SETTINGS("systemux://datetime"),
    DEFAULT_BROWSER("systemux://browser"),
    DESTINATION_UI("systemux://destination_ui"),
    DEVICE_BATTERY("systemux://devicebattery"),
    DOGFOOD_HUB("systemux://dogfood-hub"),
    EVENTS("systemux://events"),
    FBCONNECT("systemux://fb-connect"),
    FILE_MANAGER("systemux://file-manager"),
    FIRST_TIME_NUX("systemux://first-time-nux"),
    FITNESS_TRACKER("systemux://fitness-tracker"),
    FRIENDS("systemux://friends"),
    GAMING_ACTIVITY("systemux://gaming-activity"),
    HAND_TRACKING_NUX("systemux://hand-tracking-nux"),
    HEALTH_AND_SAFETY("systemux://health_and_safety_video"),
    HEALTH_AND_SAFETY_V3("systemux://health_and_safety_video_v3"),
    HELP_CENTER("systemux://help-center"),
    HOME("systemux://home"),
    INVITE_FRIENDS("systemux://invite_friends"),
    IPD_ADJUST("systemux://ipd-adjust"),
    IPD_ADJUST_V3("systemux://ipd-adjust-v3"),
    LAUNCH_IAP("systemux://launch_iap"),
    LIBRARY("systemux://library"),
    LOCKPATTERN("systemux://unlockpattern"),
    LOGIN(LocalAccountMode.LOGIN_APP),
    MEDIA_PREVIEW("systemux://media_preview"),
    MESSAGES("systemux://messages"),
    NOTIFICATIONS("systemux://notifications"),
    PARTIES("systemux://parties"),
    PAUSE("systemux://pause"),
    PERMISSIONS("systemux://permissions"),
    PHYSICAL_KEYBOARD_SETTINGS("systemux://physical-keyboard-settings"),
    PROFILE_PHOTO_EDITOR("systemux://profile_photo_editor"),
    PROFILE("systemux://profile"),
    QUICK_SETTINGS("systemux://quick_settings"),
    REMOTE_DESKTOP("systemux://remote_desktop"),
    SEARCH("systemux://search"),
    SETTINGS("systemux://settings"),
    SETTINGS_QUEST_LINK("systemux://settings/quest_link"),
    SHARE_MEDIA("systemux://share_media"),
    SHARE_SHEET_V2("systemux://share_sheet_v2"),
    SHARING("systemux://sharing"),
    SOCIAL_OVERLAY_PANEL("systemux://social_overlay_panel"),
    SOCIAL_REQUESTS("systemux://social_requests"),
    SOCIAL("systemux://social"),
    SOCIAL_NUX("systemux://social-nux"),
    STORAGE_MANAGER("systemux://storage_manager"),
    STORE("systemux://store"),
    SYSTEM_SEARCH("systemux://system-search"),
    TV("systemux://tv"),
    UNLOCK_PATTERN("systemux://unlockpattern"),
    USER_BLOCK("systemux://user_block"),
    USER_FRIEND_REQUEST("systemux://user_friend_request"),
    USER_REPORT("systemux://user_report"),
    USER_UNBLOCK("systemux://user_unblock"),
    WIFI("systemux://wifi"),
    GUARDIAN_ADJUST_FLOOR("systemux://guardian/guardian-adjust-floor"),
    GUARDIAN_ADJUST_SETUP("systemux://guardian/adjust-setup"),
    GUARDIAN_CLEAR_HISTORY("systemux://guardian/guardian-clear-history"),
    GUARDIAN_CLEAR_SURFACES("systemux://guardian/guardian-clear-surfaces"),
    GUARDIAN_CREATE_SURFACE("systemux://guardian/guardian-create-surface"),
    GUARDIAN_CREATE_DESK("systemux://guardian/guardian-create-desk"),
    GUARDIAN_ROOM_CAPTURE("systemux://guardian/room-capture"),
    ABUSE_REPORT_ERROR_UNAVAILABLE("systemux://dialog/abuse_report_error/unavailable"),
    ABUSE_REPORT_ERROR_UNHANDLED("systemux://dialog/abuse_report_error/unhandled"),
    APP_DOWNLOAD_FAILURE_LOW_STORAGE("systemux://dialog/app-download-failure-low-storage"),
    GUARDIAN_ADJUST_DIALOG("systemux://dialog/guardian-adjust"),
    LOCAL_STREAM_START_FROM_DEVICE_DIALOG("systemux://dialog/local-stream-start-from-device"),
    LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG("systemux://dialog/local-stream-stop-from-device"),
    MESSENGER_INTEGRITY("systemux://dialog/messenger-integrity"),
    MVAN_LAUNCH_RESTRICTED("systemux://dialog/mvan-launch-restricted"),
    MVAN_LINK_RESTRICTED("systemux://dialog/mvan-link-restricted"),
    MVAN_SIDELOADING_RESTRICTED("systemux://dialog/mvan-sideloading-restricted"),
    MVAN_SOCIAL_RESTRICTED("systemux://dialog/mvan-social-restricted"),
    PHYSICAL_TRACKED_KEYBOARD_CONNECTED("systemux://dialog/physical-tracked-keyboard-connected"),
    PT_ONDEMAND_NUX_DIALOG("systemux://dialog/pt-ondemand-nux"),
    STATIONARY_GUARDIAN_V2_NUX_USING_ROOMSCALE("systemux://dialog/stationary-guardian-v2-nux-using-roomscale"),
    STATIONARY_GUARDIAN_V2_NUX("systemux://dialog/stationary-guardian-v2-nux"),
    TRACKING_OFF_DIALOG("systemux://dialog/tracking-off");

    public static final String PREFIX = "systemux://";
    private final String mPath;

    SystemUXRoute(String str) {
        if (!str.startsWith("systemux://")) {
            Log.e(LoggingUtil.tag(SystemUXRoute.class), "Incorrect prefix for path: " + str);
        }
        this.mPath = str;
    }

    public String path() {
        return this.mPath;
    }

    @Nullable
    public static SystemUXRoute fromPath(@Nullable String str) {
        if (str == null) {
            return null;
        }
        int iIndexOf = str.indexOf(63);
        if (iIndexOf >= 0) {
            str = str.substring(0, iIndexOf);
        }
        for (SystemUXRoute systemUXRoute : values()) {
            if (systemUXRoute.path().equals(str)) {
                return systemUXRoute;
            }
        }
        return null;
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(Uri.parse(str));
    }

    public boolean isSamePath(Uri uri) {
        Uri uri2 = Uri.parse(this.mPath);
        return Objects.equals(uri2.getScheme(), uri.getScheme()) && Objects.equals(uri2.getAuthority(), uri.getAuthority()) && Objects.equals(uri2.getPath(), uri.getPath());
    }

    @Override // java.lang.Enum
    public String toString() {
        return String.format("%s(%s)", name(), path());
    }
}
