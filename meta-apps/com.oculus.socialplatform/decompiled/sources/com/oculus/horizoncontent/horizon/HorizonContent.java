package com.oculus.horizoncontent.horizon;

import android.net.Uri;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class HorizonContent {
    public static String TAG = LoggingUtil.tag(HorizonContent.class);

    public static class FriendList {
        public static final String ACTIVE_COLUMN = "is_current";
        public static final String ACTIVITY_APP_PACKAGE_NAME_COLUMN = "package_name";
        public static final String ACTIVITY_DEEPLINK_COLUMN = "deeplink";
        public static final String ACTIVITY_ID_PARAM = "activity_id";
        public static final String ACTIVITY_IMAGE_URI_COLUMN = "image_uri";
        public static final String ACTIVITY_SUBTITLE_COLUMN = "subtitle";
        public static final String ACTIVITY_TITLE_COLUMN = "title";
        public static final String AFTER_PARAM = "after";
        public static final String ALIAS_COLUMN = "alias";
        public static final String APPLICATION_DISPLAY_NAME_COLUMN = "application_display_name";
        public static final String APPLICATION_DISPLAY_SHORT_DESCRIPTION_COLUMN = "application_display_short_description";
        public static final String APPLICATION_ID_COLUMN = "application_id";
        public static final String APPLICATION_IS_VIEWER_ENTITLED_COLUMN = "application_is_viewer_entitled";
        public static final String APPLICATION_MAX_GROUP_LAUNCH_CAPACITY_COLUMN = "application_max_group_launch_capacity";
        public static final String APPLICATION_PACKAGE_NAME_COLUMN = "package_name";
        public static final String APPLICATION_PARTY_USER_ENTITLEMENT_COUNT_COLUMN = "application_party_user_entitlement_count";
        public static final String APP_IDS_PARAM = "application_ids";
        public static final String APP_ID_PARAM = "application_id";
        public static String AUTHORITY = null;
        public static final String AVATAR_IMAGE_URL = "avatar_image_url";
        public static final String BIOGRAPHY_STRING = "biography";
        public static final String BLOCKED_USER_ID = "blocked_user_id";
        public static final String BODY_PARAM = "body";
        public static final String CAN_VIEWER_MESSAGE_COLUMN = "can_viewer_message";
        public static final String CORRELATION_ID = "correlation_id";
        public static final String CURRENT_PARTY_ID_COLUMN = "current_party_id";
        public static final String CURSOR_COLUMN = "cursor";
        public static final String DEEPLINK_TARGET_ID_PARAM = "deeplink_target_id";
        public static final String DESTINATION_DEEPLINK_MESSAGE_FOR_DEEPLINK_TARGET_COLUMN = "deeplink_message_for_deeplink_target";
        public static final String DESTINATION_DISPLAY_NAME = "destination_display_name";
        public static final String DESTINATION_ID = "destination_id";
        public static final String DESTINATION_ID_PARAM = "destination_id";
        public static final String DESTINATION_IMAGE = "destination_image";
        public static final String DESTINATION_IS_EXTERNAL_DEEPLINKABLE = "destination_is_external_deeplinkable";
        public static final String DESTINATION_MAX_CAPACITY = "destination_max_capacity";
        public static final String FB_FRIEND_BIO_COLUMN = "fb_friend_bio";
        public static final String FB_FRIEND_ID = "fb_friend_id";
        public static final String FB_FRIEND_IS_CURRENTLY_ACTIVE_COLUMN = "fb_friend_is_currently_active";
        public static final String FB_FRIEND_LAST_ACTIVE_TIME_COLUMN = "fb_friend_last_active_time";
        public static final String FB_FRIEND_NAME_COLUMN = "fb_friend_name";
        public static final String FB_FRIEND_OC_ALIAS_COLUMN = "fb_friend_oc_alias";
        public static final String FB_FRIEND_OC_USER_CAN_BE_INVITED_TO_PARTY_COLUMN = "fb_friend_oc_user_party_can_be_invited_to_party";
        public static final String FB_FRIEND_OC_USER_FRIEND_STATUS_COLUMN = "fb_friend_oc_user_friend_status";
        public static final String FB_FRIEND_OC_USER_ID_COLUMN = "fb_friend_oc_user_id";
        public static final String FB_FRIEND_OC_USER_IS_CURRENT_COLUMN = "fb_friend_oc_user_is_current";
        public static final String FB_FRIEND_OC_USER_JOINABLE_PARTY_ID_COLUMN = "fb_friend_oc_user_joinable_party_id";
        public static final String FB_FRIEND_OC_USER_LAST_ACTIVE_TIME_COLUMN = "fb_friend_oc_user_last_active_time";
        public static final String FB_FRIEND_OC_USER_PRESENCE_COLUMN = "fb_friend_oc_user_presence";
        public static final String FB_FRIEND_OC_USER_PRESENCE_STATUS_COLUMN = "fb_friend_oc_user_presence_status";
        public static final String FB_FRIEND_OC_USER_PROFILE_NAME_COLUMN = "fb_friend_oc_user_profile_name";
        public static final String FB_FRIEND_OC_USER_PROFILE_USERNAME_COLUMN = "fb_friend_oc_user_profile_username";
        public static final String FB_FRIEND_PROFILE_PICTURE_URI_COLUMN = "fb_friend_profile_picture_uri";
        public static final String FB_LINKED_STATUS_COLUMN = "fb_linked_status";
        public static final String FIRST_PARAM = "first";
        public static final String FOLLOW_STATUS_COLUMN = "follow_status";
        public static final String FRIENDSHIP_STATUS_COLUMN = "friendship_status";
        public static Uri FRIEND_ACCEPT_REQUEST = null;
        public static Uri FRIEND_CANCEL_REQUEST = null;
        public static final String FRIEND_COUNT = "friend_count";
        public static Uri FRIEND_LIST_CONTENT_URI = null;
        public static Uri FRIEND_REJECT_REQUEST = null;
        public static Uri FRIEND_REMOVE = null;
        public static Uri FRIEND_REQUESTS_CONTENT_URI = null;
        public static final String FRIEND_REQUEST_SOURCE = "source";
        public static Uri FRIEND_SEND_REQUEST = null;
        public static final String FRIEND_VALUE = "friend";
        public static Uri GET_APPS_SCOREBOARDS_INFO_URI = null;
        public static Uri GET_BLOCKED_USER_ID = null;
        public static Uri GET_FB_FRIEND_PRIMARY_PROFILE = null;
        public static Uri GET_GROUP_LAUNCH_APPLICATION_DESTINATIONS_URI = null;
        public static Uri GET_GROUP_LAUNCH_SUPPORTED_APPLICATIONS_URI = null;
        public static Uri GET_LINKED_ACCOUNTS_INFO = null;
        public static Uri GET_PARTY_FBID = null;
        public static Uri GET_PARTY_HAS_PARTICIPANT_RECENTLY_SPOKEN = null;
        public static Uri GET_PARTY_INFO_WITH_ACTIVITY = null;
        public static Uri GET_PARTY_INVITES = null;
        public static Uri GET_PARTY_INVITE_INFO = null;
        public static Uri GET_PARTY_INVITE_INFO_WITH_NONCE = null;
        public static Uri GET_PARTY_PRIVACY_INFO = null;
        public static Uri GET_PROFILE_CONTENT = null;
        public static Uri GET_ROSTER_SIZE = null;
        public static Uri GET_SOCIAL_ACTIVITY = null;
        public static Uri GET_SOCIAL_VIEWER = null;
        public static Uri GET_VR_PROFILE_CONTENT = null;
        public static final String GROUP_LAUNCH_CREATOR_ID_COLUMN = "creator";
        public static final String GROUP_LAUNCH_ID_COLUMN = "group_launch_id";
        public static final String GROUP_LAUNCH_ID_PARAM = "group_launch_id";
        public static final String GROUP_LAUNCH_ONLY_QUEST_USERS_COLUMN = "group_launhc_only_quest_users";
        public static final String GROUP_LAUNCH_RESPONSE_PARAM = "response";
        public static Uri GROUP_LAUNCH_SET_STATE = null;
        public static Uri GROUP_LAUNCH_SET_USER_RESPONSE = null;
        public static Uri GROUP_LAUNCH_SOLO_LAUNCH_HANDLE = null;
        public static final String GROUP_LAUNCH_STATE_COLUMN = "group_launch_state";
        public static final String GROUP_LAUNCH_STATE_PARAM = "group_launch_state";
        public static final String GROUP_LAUNCH_USER_RESPONSE_COLUMN = "group_launch_user_response";
        public static final String HAS_NEXT_COLUMN = "has_next";
        public static final String HAS_SEEN_VR_INVITE_PROFILE_NUX_COLUMN = "has_seen_vr_invite_profile_nux";
        public static final String IGNORE_RICH_PRESENCE_PARAM = "ignore_rich_presence";
        public static final String IMAGE_URL_COLUMN = "image_url";
        public static final String INVITED_USER_IDS = "invited_user_ids";
        public static final String INVITE_ACTIVITY_ID_VALUE = "invite_activity_id";
        public static final String INVITE_STATE_COLUMN = "invite_state";
        public static final String IS_HOME_IN_PARTIES_ENABLED_PARAM = "is_home_in_parties_enabled";
        public static final String IS_IN_ROOM_COLUMN = "is_in_room";
        public static final String JOINABLE_PARTY_ID_COLUMN = "joinable_party_id";
        public static final String LAST_ACTIVE_COLUMN = "last_active_description";
        public static final String LAST_ACTIVE_TIME_COLUMN = "last_active_time";
        public static final String LAST_PRESENCE_COLUMN = "last_presence";
        public static final String LINK_NONCE_PARAM = "link_nonce";
        public static Uri MESSAGE_SEND_TO_THREAD = null;
        public static final String MESSAGE_THREAD_KEY_PARAM = "message_thread_key";
        public static final String MUTUAL_CONTEXT_STRING_COLUMN = "mutual_context_string";
        public static final String NUX_FLAG_PARAM = "nux_flag";
        public static final String NUX_VALUE_PARAM = "nux_value";
        public static final String ORDERBY_PARAM = "orderby";
        public static Uri PARTY_ACTIVATE_LINK_INVITE = null;
        public static final String PARTY_ACTIVITY_APP_ID_COLUMN = "party_activity_app_id";
        public static final String PARTY_ACTIVITY_DEEPLINK_COLUMN = "party_activity_deeplink";
        public static final String PARTY_ACTIVITY_ID_COLUMN = "party_activity_id";
        public static final String PARTY_ACTIVITY_IMAGE_URI_COLUMN = "party_activity_image_uri";
        public static final String PARTY_ACTIVITY_PACKAGE_NAME_COLUMN = "party_activity_package_name";
        public static final String PARTY_ACTIVITY_SUBTITLE_COLUMN = "party_activity_subtitle";
        public static final String PARTY_ACTIVITY_TITLE_COLUMN = "party_activity_title";
        public static final String PARTY_BLOCKED_INVITED_USERS_COLUMN = "party_blocked_invited_users";
        public static final String PARTY_BLOCKED_USERS_COLUMN = "party_blocked_current_users";
        public static final String PARTY_CALL_DOOR_ID_COLUMN = "party_call_door_id";
        public static Uri PARTY_CANCEL_INVITE = null;
        public static final String PARTY_CAN_INVITE_USER = "party_can_invite_user";
        public static Uri PARTY_CREATE = null;
        public static final String PARTY_CURRENT_USERS_COUNT_COLUMN = "party_users_count";
        public static Uri PARTY_DEACTIVATE_LINK_INVITE = null;
        public static final String PARTY_DIALOG_SOURCE = "source";
        public static final String PARTY_FBID_COLUMN = "party_fbid";
        public static Uri PARTY_GET_CURRENT = null;
        public static Uri PARTY_GET_CURRENT_V2 = null;
        public static Uri PARTY_GET_JOINABLE_PARTIES_URI = null;
        public static Uri PARTY_GET_MICROPHONE_INPUT_LOCATION = null;
        public static Uri PARTY_GET_MICROPHONE_STATE = null;
        public static Uri PARTY_GET_SELF_MUTE = null;
        public static Uri PARTY_GET_VOLUME = null;
        public static final String PARTY_GROUP_MESSAGE_THREAD_ID_COLUMN = "party_group_message_thread_id";
        public static final String PARTY_HAS_LINK_INVITE = "party_has_link_invite";
        public static final String PARTY_HAS_PARTICIPANT_RECENTLY_SPOKEN = "party_has_participant_recently_spoken";
        public static final String PARTY_ID_COLUMN = "party_id";
        public static final String PARTY_ID_PARAM = "party_id";
        public static final String PARTY_ID_VALUE = "party_id";
        public static final String PARTY_INVITED_USERS_COLUMN = "party_invited_users";
        public static final String PARTY_INVITE_SENDER_ID_COLUMN = "party_invite_sender_id";
        public static Uri PARTY_INVITE_USERS_CONTENT_URI = null;
        public static final String PARTY_IS_USER_MUTED_COLUMN = "party_is_user_muted";
        public static Uri PARTY_JOIN = null;
        public static final String PARTY_JOIN_POLICY_COLUMN = "join_policy";
        public static Uri PARTY_KICK = null;
        public static Uri PARTY_LEAVE = null;
        public static final String PARTY_MAX_SIZE = "party_max_size";
        public static final String PARTY_MAX_SIZE_COLUMN = "party_max_size";
        public static final String PARTY_MICROPHONE_INPUT_LOCATION = "party_microphone_input_location";
        public static final String PARTY_MIC_CHANNEL_PARAM = "party_mic_channel";
        public static final String PARTY_MIC_STATE = "party_mic_state";
        public static final String PARTY_ONLY_QUEST_USERS_COLUMN = "party_only_quest_users";
        public static final String PARTY_PER_PERSON_MUTE_VALUE = "party_per_person_mute_value";
        public static Uri PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_CREATE = null;
        public static Uri PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_REMOVE = null;
        public static final String PARTY_SELF_MUTE_VALUE = "party_self_mute";
        public static Uri PARTY_SEND_MICROPHONE_INPUT_TO_APP = null;
        public static Uri PARTY_SEND_MICROPHONE_INPUT_TO_PARTY = null;
        public static Uri PARTY_SET_MICROPHONE_STATE = null;
        public static Uri PARTY_SET_PER_PERSON_MUTE_STATUS = null;
        public static Uri PARTY_SET_SELF_MUTE = null;
        public static Uri PARTY_SET_TYPE = null;
        public static Uri PARTY_SET_VOLUME = null;
        public static final String PARTY_SOCIAL_ACTIVITY_APPLICATION_DISPLAY_NAME_COLUMN = "party_social_activity_application_display_name";
        public static final String PARTY_SOCIAL_ACTIVITY_APPLICATION_ICON_URL_COLUMN = "party_social_activity_icon_url";
        public static final String PARTY_SOCIAL_ACTIVITY_APPLICATION_ID_COLUMN = "party_social_activity_application_id";
        public static final String PARTY_SOCIAL_ACTIVITY_APPLICATION_MAX_CAPACITY_COLUMN = "party_social_activity_application_max_capacity";
        public static final String PARTY_SOCIAL_ACTIVITY_APPLICATION_PACKAGE_NAME_COLUMN = "party_social_activity_application_package_name";
        public static final String PARTY_SOCIAL_ACTIVITY_DEEPLINK_COLUMN = "party_social_activity_deeplink";
        public static final String PARTY_SOCIAL_ACTIVITY_DOES_SUPPORT_GROUP_LAUNCH = "party_social_activity_does_support_group_launch";
        public static final String PARTY_SOCIAL_ACTIVITY_ID_COLUMN = "party_social_activity_id";
        public static final String PARTY_SOCIAL_ACTIVITY_TITLE_COLUMN = "party_social_activity_title";
        public static final String PARTY_TYPE_COLUMN = "party_type";
        public static final String PARTY_TYPE_VALUE = "party_type";
        public static final String PARTY_URL = "party_url";
        public static final String PARTY_USERS_COLUMN = "party_current_users";
        public static final String PARTY_VOLUME_COLUMN = "party_volume";
        public static final String PARTY_VOLUME_VALUE = "party_volume";
        public static Uri PEOPLE_NEARBY_CONTENT_URI = null;
        public static final String PRESENCE_APP_PACKAGE_APP_ID_COLUMN = "presence_app_package_app_id";
        public static final String PRESENCE_APP_PACKAGE_NAME_COLUMN = "presence_app_package_name";
        public static final String PRESENCE_COLUMN = "presence";
        public static final String PRESENCE_DEEP_LINK_LAUNCH_PARAMS_COLUMN = "presence_deep_link_launch_params";
        public static final String PRESENCE_STATUS_COLUMN = "presence_status";
        public static final String PROFILE_HANDLE_PARAM = "handle";
        public static final String PROFILE_IMAGE_URL = "profile_image_url";
        public static final String PROFILE_NAME_COLUMN = "profile_name";
        public static Uri PROFILE_SET_BIO = null;
        public static Uri PROFILE_SET_NAME = null;
        public static Uri PROFILE_SET_USERNAME = null;
        public static final String PROFILE_STATUS_COLUMN = "profile_status";
        public static final String PROFILE_USERNAME_COLUMN = "profile_username";
        public static Uri PYMK_CONTENT_URI = null;
        public static Uri PYMK_HIDE_USER = null;
        public static final String ROLE_PARAM = "role";
        public static final String ROW_TYPE_COLUMN = "row_type";
        public static final String SET_AUTO_DESTINATION_PARAM = "should_auto_set_destination";
        public static Uri SET_NUX_FLAG_FOR_USER = null;
        public static Uri SOCIAL_FRIENDS_URI = null;
        public static final String SOURCE = "source";
        public static final String THREAD_ID_PARAM = "thread_id";
        public static final String USERNAME_VALUE = "username";
        public static Uri USER_BLOCK = null;
        public static final String USER_BLOCKED_BY_VIEWER_COLUMN = "blocked_by_viewer";
        public static final String USER_IDS_VALUE = "user_ids";
        public static final String USER_ID_COLUMN = "id";
        public static final String USER_ID_VALUE = "user_id";
        public static final String USER_MOST_RECENT_PRESENCE_ID = "user_most_recent_presence_id";
        public static final String USER_NAME_COLUMN = "name";
        public static Uri USER_SEARCH = null;
        public static final String USER_SEARCH_ALIAS = "alias";
        public static final String USER_SEARCH_FRIEND_STATUS = "friend_status";
        public static final String USER_SEARCH_NAME = "name";
        public static final String USER_SEARCH_PROFILE_PICTURE_URL = "avatar";
        public static final String USER_SEARCH_STRING_PARAM = "query_string";
        public static final String USER_SEARCH_TYPE_PARAM = "search_mode";
        public static final String USER_TO_UNINVITE_VALUE = "user_to_uninvite";
        public static Uri USER_UNBLOCK = null;
        public static final String USER_VALUE = "user";
        public static final String VALUE_COLUMN = "value";
        public static final String VIEWER_CURRENT_PARTY_ID_COLUMN = "viewer_current_party_id";
        public static final String VIEWER_FB_ID_COLUMN = "viewer_fb_id";

        public static class PartyInviteRowType {
            public static final int BLOCKED_INVITED_USER = 8;
            public static final int BLOCKED_PARTY_USER = 7;
            public static final int CURRENT_PARTY = 9;
            public static final int GROUP_LAUNCH_APPLICATION = 5;
            public static final int GROUP_LAUNCH_DESTINATION = 6;
            public static final int INVITED_BY = 2;
            public static final int INVITED_USER = 3;
            public static final int PARTY = 0;
            public static final int PARTY_LEADER = 1;
            public static final int PARTY_USER = 4;
        }

        public static class RosterSizeType {
            public static final int APPLICATION_INVITES = 1;
            public static final int JOINABLE = 2;
            public static final int LOBBY_ROSTER = 0;
        }

        public enum UserInviteState {
            DEFAULT_UNKNOWN,
            INVITED,
            JOINED
        }

        public static void build(String str) {
            String A05 = C03K.A05(str, ".friendlist");
            AUTHORITY = A05;
            String A052 = C03K.A05("content://", A05);
            PARTY_GET_JOINABLE_PARTIES_URI = C1Gc.A0J(A052, "/party_get_joinable");
            GET_GROUP_LAUNCH_SUPPORTED_APPLICATIONS_URI = C1Gc.A0J(A052, "/get_group_launch_supported_applications");
            GET_GROUP_LAUNCH_APPLICATION_DESTINATIONS_URI = C1Gc.A0J(A052, "/get_group_launch_application_destinations");
            GET_APPS_SCOREBOARDS_INFO_URI = C1Gc.A0J(A052, "/get_apps_scoreboards_info");
            PARTY_GET_CURRENT = C1Gc.A0J(A052, "/party_get_current");
            PARTY_GET_CURRENT_V2 = C1Gc.A0J(A052, "/party_get_current_v2");
            PEOPLE_NEARBY_CONTENT_URI = C1Gc.A0J(A052, "/people_nearby");
            PYMK_CONTENT_URI = C1Gc.A0J(A052, "/pymks");
            PYMK_HIDE_USER = C1Gc.A0J(A052, "/pymk_hide_user");
            MESSAGE_SEND_TO_THREAD = C1Gc.A0J(A052, "/message_send_to_thread");
            FRIEND_REQUESTS_CONTENT_URI = C1Gc.A0J(A052, "/friend_requests");
            SOCIAL_FRIENDS_URI = C1Gc.A0J(A052, "/get_friends");
            USER_SEARCH = C1Gc.A0J(A052, "/user_search");
            USER_BLOCK = C1Gc.A0J(A052, "/user_block");
            USER_UNBLOCK = C1Gc.A0J(A052, "/user_unblock");
            FRIEND_SEND_REQUEST = C1Gc.A0J(A052, "/friend_request_send");
            FRIEND_ACCEPT_REQUEST = C1Gc.A0J(A052, "/friend_request_accept");
            FRIEND_REJECT_REQUEST = C1Gc.A0J(A052, "/friend_reject_request");
            FRIEND_CANCEL_REQUEST = C1Gc.A0J(A052, "/friend_request_cancel");
            FRIEND_REMOVE = C1Gc.A0J(A052, "/friend_remove");
            FRIEND_LIST_CONTENT_URI = C1Gc.A0J(A052, "/party_invitable");
            GET_SOCIAL_ACTIVITY = C1Gc.A0J(A052, "/social_activity");
            PARTY_INVITE_USERS_CONTENT_URI = C1Gc.A0J(A052, "/party_invite_users");
            PARTY_CREATE = C1Gc.A0J(A052, "/party_create");
            PARTY_JOIN = C1Gc.A0J(A052, "/party_join");
            PARTY_KICK = C1Gc.A0J(A052, "/party_kick");
            PARTY_LEAVE = C1Gc.A0J(A052, "/party_leave");
            PARTY_CANCEL_INVITE = C1Gc.A0J(A052, "/party_cancel_invite");
            PARTY_SET_TYPE = C1Gc.A0J(A052, "/party_set_type");
            PARTY_ACTIVATE_LINK_INVITE = C1Gc.A0J(A052, "/party_activate_link_invite");
            PARTY_DEACTIVATE_LINK_INVITE = C1Gc.A0J(A052, "/party_deactivate_link_invite");
            PARTY_SET_VOLUME = C1Gc.A0J(A052, "/party_set_volume");
            PARTY_GET_VOLUME = C1Gc.A0J(A052, "/party_get_volume");
            PARTY_SET_SELF_MUTE = C1Gc.A0J(A052, "/party_set_self_mute");
            PARTY_GET_SELF_MUTE = C1Gc.A0J(A052, "/party_get_self_mute");
            PARTY_SET_PER_PERSON_MUTE_STATUS = C1Gc.A0J(A052, "/party_set_per_person_mute_status");
            PARTY_GET_MICROPHONE_STATE = C1Gc.A0J(A052, "/party_get_microphone_state");
            PARTY_SET_MICROPHONE_STATE = C1Gc.A0J(A052, "/party_set_microphone_state");
            GET_PARTY_INFO_WITH_ACTIVITY = C1Gc.A0J(A052, "/party_get_info_with_activity");
            GET_PARTY_INVITES = C1Gc.A0J(A052, "/get_party_invites");
            GET_PARTY_INVITE_INFO = C1Gc.A0J(A052, "/get_party_invite_info");
            GET_PARTY_PRIVACY_INFO = C1Gc.A0J(A052, "/get_party_privacy_info");
            GET_PARTY_INVITE_INFO_WITH_NONCE = C1Gc.A0J(A052, "/get_party_invite_info_with_nonce");
            GET_LINKED_ACCOUNTS_INFO = C1Gc.A0J(A052, "/get_linked_accounts_info");
            GET_PARTY_FBID = C1Gc.A0J(A052, "/get_party_fbid");
            GET_PARTY_HAS_PARTICIPANT_RECENTLY_SPOKEN = C1Gc.A0J(A052, "/get_party_has_participant_recently_spoken");
            PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_CREATE = C1Gc.A0J(A052, "/party_proposed_group_launch_destination_create");
            PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_REMOVE = C1Gc.A0J(A052, "/party_proposed_group_launch_destination_remove");
            GROUP_LAUNCH_SET_USER_RESPONSE = C1Gc.A0J(A052, "/group_launch_user_response");
            GET_PROFILE_CONTENT = C1Gc.A0J(A052, "/get_profile_content");
            GROUP_LAUNCH_SOLO_LAUNCH_HANDLE = C1Gc.A0J(A052, "/group_launch_solo_launch_handle");
            PROFILE_SET_BIO = C1Gc.A0J(A052, "/profile_set_bio");
            PROFILE_SET_USERNAME = C1Gc.A0J(A052, "/profile_set_username");
            PROFILE_SET_NAME = C1Gc.A0J(A052, "/profile_set_name");
            GROUP_LAUNCH_SET_STATE = C1Gc.A0J(A052, "/group_launch_set_state");
            GET_SOCIAL_VIEWER = C1Gc.A0J(A052, "/get_social_viewer");
            GET_VR_PROFILE_CONTENT = C1Gc.A0J(A052, "/get_vr_profile_content");
            GET_FB_FRIEND_PRIMARY_PROFILE = C1Gc.A0J(A052, "/get_fb_friend_primary_profile");
            GET_BLOCKED_USER_ID = C1Gc.A0J(A052, "/get_blocked_id");
            SET_NUX_FLAG_FOR_USER = C1Gc.A0J(A052, "/set_nux_flag_for_user");
            GET_ROSTER_SIZE = C1Gc.A0J(A052, "/get_roster_size");
        }
    }

    public static class PlatformPluginManager {

        public static class MicrophoneMuteState {
            public static final int MUTED = 1;
            public static final int UNKNOWN = 0;
            public static final int UNMUTED = 2;

            public static int validate(int i) {
                if (i == 0 || i == 1 || i == 2) {
                    return i;
                }
                throw AnonymousClass001.A0M("Unrecognized mute state");
            }

            /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
            public static int valueOf(String str) throws IllegalArgumentException {
                switch (str.hashCode()) {
                    case 73726283:
                        if (str.equals("MUTED")) {
                            return 1;
                        }
                        break;
                    case 433141802:
                        if (str.equals("UNKNOWN")) {
                            return 0;
                        }
                        break;
                    case 435201618:
                        if (str.equals("UNMUTED")) {
                            return 2;
                        }
                        break;
                }
                throw AnonymousClass001.A0M("Unrecognized mute state");
            }
        }
    }

    public static final void build() {
        FriendList.build("com.oculus.socialplatform");
    }
}
