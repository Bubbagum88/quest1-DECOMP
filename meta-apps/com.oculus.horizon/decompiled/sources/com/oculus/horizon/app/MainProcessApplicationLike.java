package com.oculus.horizon.app;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.rootmodule.defaultmodule.___DEFAULT___ProcessRootModule;
import com.google.common.collect.ImmutableList;
import com.oculus.base.app.ApplicationLike;
import com.oculus.common.init.AppInitLock;
import com.oculus.horizon.foreground.ApplicationForegroundTracker;
import com.oculus.horizon.logging.HorizonForegroundListener;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C002703h;
import kotlin.C003303x;
import kotlin.C02350Pl;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0Td;
import kotlin.C0Tn;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C0iQ;

/* loaded from: classes2.dex */
public class MainProcessApplicationLike implements C0Tn, ApplicationLike, C0Td {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public AppInitLock mAppInitLock;
    public Application mApplication;

    @Nullable
    public ApplicationForegroundTracker mApplicationForegroundTracker;

    @Nullable
    public ApplicationLike mApplicationLike;

    @Nullable
    public HorizonForegroundListener mHorizonForegroundListener;
    public C08f mInjector;

    @Override // com.oculus.base.app.ApplicationLike
    public final void A5E(Application application) {
        HorizonForegroundListener horizonForegroundListener;
        this.mApplication = application;
        synchronized (this) {
            Application application2 = this.mApplication;
            C02350Pl.A00();
            ImmutableList.A05(new ___DEFAULT___ProcessRootModule());
            C0iQ.A00();
            C08f.A00 = application2.getApplicationContext();
            this.mInjector = new C002703h(application2);
            this.mApplicationForegroundTracker = (ApplicationForegroundTracker) C04570f1.A00(AnonymousClass123.A2c);
            notifyAll();
        }
        this.mApplicationLike = (ApplicationLike) C0UQ.A00(application, null, AnonymousClass123.A2e);
        this.mAppInitLock = (AppInitLock) C0UQ.A00(application, null, AnonymousClass123.A5l);
        this.mHorizonForegroundListener = (HorizonForegroundListener) C0UQ.A00(application, null, AnonymousClass123.A5U);
        this.mApplicationLike.A5E(this.mApplication);
        ApplicationForegroundTracker applicationForegroundTracker = this.mApplicationForegroundTracker;
        if (applicationForegroundTracker != null && (horizonForegroundListener = this.mHorizonForegroundListener) != null) {
            applicationForegroundTracker.mListeners.add(horizonForegroundListener);
        }
        this.mApplication.registerActivityLifecycleCallbacks(this.mApplicationForegroundTracker);
        String strA02 = C003303x.A02("com.oculus.horizon", ".friendlist");
        OculusContent.FriendList.AUTHORITY = strA02;
        OculusContent.FriendList.GET_FRIENDS_URI = C08520qb.A0G(strA02, "/get_friends");
        OculusContent.FriendList.GET_PARTY_INVITES = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_party_invites");
        OculusContent.FriendList.GET_PARTY_INVITE_INFO = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_party_invite_info");
        OculusContent.FriendList.GET_PARTY_PRIVACY_INFO = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_party_privacy_info");
        OculusContent.FriendList.GET_PARTY_INVITE_INFO_WITH_NONCE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_party_invite_info_with_nonce");
        OculusContent.FriendList.GET_ROSTER_SIZE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_roster_size");
        OculusContent.FriendList.PARTY_GET_JOINABLE_PARTIES_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_joinable");
        OculusContent.FriendList.GET_PARTY_FBID = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_party_fbid");
        OculusContent.FriendList.GET_GROUP_LAUNCH_SUPPORTED_APPLICATIONS_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_group_launch_supported_applications");
        OculusContent.FriendList.GET_GROUP_LAUNCH_APPLICATION_DESTINATIONS_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_group_launch_application_destinations");
        OculusContent.FriendList.GET_APP_SCOREBOARDS_INFO_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_app_scoreboards_info");
        OculusContent.FriendList.GET_APPS_SCOREBOARDS_INFO_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_apps_scoreboards_info");
        OculusContent.FriendList.PARTY_GET_CURRENT_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_current");
        OculusContent.FriendList.PARTY_GET_CURRENT_URI_V2 = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_current_v2");
        OculusContent.FriendList.PEOPLE_NEARBY_CONTENT_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/people_nearby");
        OculusContent.FriendList.PYMK_CONTENT_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/pymks");
        OculusContent.FriendList.PYMK_HIDE_USER = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/pymk_hide_user");
        OculusContent.FriendList.MESSAGE_SEND_TO_THREAD = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/message_send_to_thread");
        OculusContent.FriendList.FRIEND_REQUESTS_CONTENT_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/friend_requests");
        OculusContent.FriendList.FRIEND_LIST_CONTENT_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_invitable");
        OculusContent.FriendList.USER_BLOCK = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/user_block");
        OculusContent.FriendList.USER_UNBLOCK = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/user_unblock");
        OculusContent.FriendList.FRIEND_SEND_REQUEST = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/friend_request_send");
        OculusContent.FriendList.FRIEND_ACCEPT_REQUEST = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/friend_request_accept");
        OculusContent.FriendList.FRIEND_REJECT_REQUEST = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/friend_reject_request");
        OculusContent.FriendList.FRIEND_CANCEL_REQUEST = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/friend_request_cancel");
        OculusContent.FriendList.FRIEND_REMOVE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/friend_remove");
        OculusContent.FriendList.GET_SOCIAL_ACTIVITY = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/social_activity");
        OculusContent.FriendList.PARTY_INVITE_USERS_CONTENT_URI = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_invite_users");
        OculusContent.FriendList.PARTY_CREATE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_create");
        OculusContent.FriendList.PARTY_JOIN = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_join");
        OculusContent.FriendList.PARTY_JOIN_WITH_ERROR_CALLBACK = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_join_with_error_callback");
        OculusContent.FriendList.PARTY_LEAVE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_leave");
        OculusContent.FriendList.PARTY_CANCEL_INVITE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_cancel_invite");
        OculusContent.FriendList.PARTY_SET_TYPE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_set_type");
        OculusContent.FriendList.PARTY_ACTIVATE_LINK_INVITE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_activate_link_invite");
        OculusContent.FriendList.PARTY_DEACTIVATE_LINK_INVITE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_deactivate_link_invite");
        OculusContent.FriendList.PARTY_KICK = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_kick");
        OculusContent.FriendList.PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_CREATE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_proposed_group_launch_destination_create");
        OculusContent.FriendList.PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_REMOVE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_proposed_group_launch_destination_remove");
        OculusContent.FriendList.PARTY_SET_VOLUME = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_set_volume");
        OculusContent.FriendList.PARTY_GET_VOLUME = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_volume");
        OculusContent.FriendList.PARTY_SET_SELF_MUTE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_set_self_mute");
        OculusContent.FriendList.PARTY_GET_SELF_MUTE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_self_mute");
        OculusContent.FriendList.PARTY_SET_PER_PERSON_MUTE_STATUS = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_set_per_person_mute_status");
        OculusContent.FriendList.PARTY_GET_INFO_WITH_ACTIVITY = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_info_with_activity");
        OculusContent.FriendList.PARTY_SET_MICROPHONE_STATE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_set_microphone_state");
        OculusContent.FriendList.PARTY_GET_MICROPHONE_STATE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_microphone_state");
        OculusContent.FriendList.GET_LINKED_ACCOUNTS_INFO = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_linked_accounts_info");
        OculusContent.FriendList.GET_PARTY_HAS_PARTICIPANT_RECENTLY_SPOKEN = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_party_has_participant_recently_spoken");
        OculusContent.FriendList.PARTY_GET_INFO_WITH_MEMBERS = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/party_get_info_with_members");
        OculusContent.FriendList.GROUP_LAUNCH_SET_USER_RESPONSE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/group_launch_user_response");
        OculusContent.FriendList.GROUP_LAUNCH_SOLO_LAUNCH_HANDLE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/group_launch_solo_launch_handle");
        OculusContent.FriendList.GET_PROFILE_CONTENT = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_profile_content");
        OculusContent.FriendList.PROFILE_SET_BIO = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/profile_set_bio");
        OculusContent.FriendList.PROFILE_SET_USERNAME = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/profile_set_username");
        OculusContent.FriendList.PROFILE_SET_NAME = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/profile_set_name");
        OculusContent.FriendList.GET_FB_FRIEND_PRIMARY_PROFILE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_fb_friend_primary_profile");
        OculusContent.FriendList.GROUP_LAUNCH_SET_STATE = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/group_launch_set_state");
        OculusContent.FriendList.GET_SOCIAL_VIEWER = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_social_viewer");
        OculusContent.FriendList.GET_VR_PROFILE_CONTENT = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_vr_profile_content");
        OculusContent.FriendList.USER_SEARCH = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/user_search");
        OculusContent.FriendList.GET_BLOCKED_USER_ID = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_blocked_id");
        OculusContent.FriendList.SET_NUX_FLAG_FOR_USER = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/set_nux_flag_for_user");
        OculusContent.FriendList.GET_ERROR_DATA = C08520qb.A0G(OculusContent.FriendList.AUTHORITY, "/get_error_data");
        this.mAppInitLock.A00();
    }

    @Override // kotlin.C0Tn
    public final Context getContext() {
        return this.mApplication.getApplicationContext();
    }
}
