package com.oculus.panelapp.people.views.actions;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.StringRes;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationSourceEnum;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b!\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B1\b\u0002\u0012\n\b\u0001\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0005\u001a\u00020\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016J\u0010\u0010\u0017\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0018\u001a\u00020\u0019J\u0010\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u0015\u001a\u00020\u0016J\u0006\u0010\u001c\u001a\u00020\u001dR\u000e\u0010\t\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\n\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0013\u0010\r\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0015\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\n\n\u0002\u0010\u0012\u001a\u0004\b\u0010\u0010\u0011j\u0002\b\u001ej\u0002\b\u001fj\u0002\b j\u0002\b!j\u0002\b\"j\u0002\b#j\u0002\b$j\u0002\b%j\u0002\b&j\u0002\b'j\u0002\b(j\u0002\b)j\u0002\b*j\u0002\b+j\u0002\b,j\u0002\b-j\u0002\b.j\u0002\b/j\u0002\b0j\u0002\b1j\u0002\b2j\u0002\b3j\u0002\b4j\u0002\b5j\u0002\b6j\u0002\b7j\u0002\b8j\u0002\b9j\u0002\b:j\u0002\b;j\u0002\b<j\u0002\b=¨\u0006>"}, d2 = {"Lcom/oculus/panelapp/people/views/actions/PeopleUserActionType;", "", "actionStringID", "", "iconID", "iconWithCircularBackgroundOnHoverID", "actionId", "Lcom/oculus/common/messengervrlogger/ActionId;", "(Ljava/lang/String;ILjava/lang/Integer;IILcom/oculus/common/messengervrlogger/ActionId;)V", "actionIconID", "actionIconWithCircularBackgroundOnHoverID", "getActionIconWithCircularBackgroundOnHoverID", "()I", "actionLoggingId", "getActionLoggingId", "()Lcom/oculus/common/messengervrlogger/ActionId;", "getActionStringID", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getActionIcon", "Landroid/graphics/drawable/Drawable;", "resources", "Landroid/content/res/Resources;", "getActionIconWithCircularBackgroundOnHover", "context", "Landroid/content/Context;", "getActionString", "", "hasActionIconWithCircularBackgroundOnHoverID", "", "ACCEPT_FRIEND_REQUEST", "ADD_FRIEND", "BLOCK", "UNBLOCK", "CANCEL_FRIEND_REQUEST", "CHAT", "FB_CHAT", "CREATE_PARTY_WITH", "CREATE_PARTY_WITH_AUDIO_ONLY", "DENY_FRIEND_REQUEST", "FB_MESSENGER_CALL", "FB_MESSENGER_VR_CALL", "FB_MESSENGER_ADD_TO_CALL", "FB_MESSENGER_REAUTH", "FB_SHARE_PARTY", "HIDE_PYMK_USER", "INVITE_TO_PARTY", "JOIN_PARTY", "JOIN_OCC_CALL", "REPORT", OCEntInviteToJoinInApplicationSourceEnum.REQUEST_TO_JOIN, "UNFRIEND", "VIEW_PROFILE", "ACCEPT_FOLLOW_REQUEST", "REJECT_FOLLOW_REQUEST", "FOLLOW_REQUESTED_TO_CANCEL", "FOLLOW", "FOLLOW_BACK", "FOLLOWING_TO_UNFOLLOW", "REMOVE_FOLLOWER", "CONFIRM_AND_FOLLOW_BACK", "ACCEPT_FOLLOW_REQUEST_ONLY", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleUserActionType {
    public static final /* synthetic */ PeopleUserActionType[] $VALUES;
    public static final PeopleUserActionType ACCEPT_FOLLOW_REQUEST;
    public static final PeopleUserActionType ACCEPT_FOLLOW_REQUEST_ONLY;
    public static final PeopleUserActionType CONFIRM_AND_FOLLOW_BACK;
    public static final PeopleUserActionType CREATE_PARTY_WITH;
    public static final PeopleUserActionType CREATE_PARTY_WITH_AUDIO_ONLY;
    public static final PeopleUserActionType DENY_FRIEND_REQUEST;
    public static final PeopleUserActionType FB_MESSENGER_ADD_TO_CALL;
    public static final PeopleUserActionType FB_MESSENGER_CALL;
    public static final PeopleUserActionType FB_MESSENGER_REAUTH;
    public static final PeopleUserActionType FB_MESSENGER_VR_CALL;
    public static final PeopleUserActionType FB_SHARE_PARTY;
    public static final PeopleUserActionType FOLLOW;
    public static final PeopleUserActionType FOLLOWING_TO_UNFOLLOW;
    public static final PeopleUserActionType FOLLOW_BACK;
    public static final PeopleUserActionType FOLLOW_REQUESTED_TO_CANCEL;
    public static final PeopleUserActionType HIDE_PYMK_USER;
    public static final PeopleUserActionType INVITE_TO_PARTY;
    public static final PeopleUserActionType JOIN_OCC_CALL;
    public static final PeopleUserActionType JOIN_PARTY;
    public static final PeopleUserActionType REJECT_FOLLOW_REQUEST;
    public static final PeopleUserActionType REMOVE_FOLLOWER;
    public static final PeopleUserActionType REPORT;
    public static final PeopleUserActionType REQUEST_TO_JOIN;
    public static final PeopleUserActionType UNFRIEND;
    public static final PeopleUserActionType VIEW_PROFILE;
    public final int actionIconID;
    public final int actionIconWithCircularBackgroundOnHoverID;

    @Nullable
    public final ActionId actionLoggingId;

    @Nullable
    public final Integer actionStringID;
    public static final PeopleUserActionType ACCEPT_FRIEND_REQUEST = new PeopleUserActionType("ACCEPT_FRIEND_REQUEST", 0, Integer.valueOf(R.string.people_tablet_accept_friend_request_cta), R.drawable.oc_icon_check_alt_filled_24_ffffff, R.drawable.people_tablet_accept_connection_request_button_with_circular_background_on_hover, ActionId.ACCEPT_FRIEND_REQUEST);
    public static final PeopleUserActionType ADD_FRIEND = new PeopleUserActionType("ADD_FRIEND", 1, Integer.valueOf(R.string.people_tablet_add_friend_cta), R.drawable.oc_icon_friends_add_filled_24_d2d2d2, R.drawable.people_tablet_add_friends_button_with_circular_background_on_hover, ActionId.ADD_FRIEND);
    public static final PeopleUserActionType BLOCK = new PeopleUserActionType("BLOCK", 2, Integer.valueOf(R.string.people_tablet_block_cta), R.drawable.oc_icon_friends_block_filled_24_d2d2d2, R.drawable.people_tablet_block_button_with_circular_background_on_hover, ActionId.BLOCK_USER);
    public static final PeopleUserActionType UNBLOCK = new PeopleUserActionType("UNBLOCK", 3, Integer.valueOf(R.string.people_tablet_unblock_cta), R.drawable.oc_icon_friends_block_filled_24_d2d2d2, R.drawable.people_tablet_block_button_with_circular_background_on_hover, ActionId.UNBLOCK_USER);
    public static final PeopleUserActionType CANCEL_FRIEND_REQUEST = new PeopleUserActionType("CANCEL_FRIEND_REQUEST", 4, Integer.valueOf(R.string.people_tablet_cancel_friend_request_cta), R.drawable.oc_icon_friends_remove_filled_24_d2d2d2, R.drawable.people_tablet_cancel_friend_request_button_with_circular_background_on_hover, ActionId.CANCEL_FRIEND_REQUEST);
    public static final PeopleUserActionType CHAT = new PeopleUserActionType("CHAT", 5, Integer.valueOf(R.string.people_tablet_chat_cta), R.drawable.oc_icon_chat_filled_24_d2d2d2, R.drawable.people_tablet_chat_button_with_circular_background_on_hover, null);
    public static final PeopleUserActionType FB_CHAT = new PeopleUserActionType("FB_CHAT", 6, Integer.valueOf(R.string.people_tablet_fb_chat_cta), R.drawable.oc_icon_chat_filled_24_d2d2d2, R.drawable.people_tablet_chat_button_with_circular_background_on_hover, null);

    public static PeopleUserActionType valueOf(String str) {
        return (PeopleUserActionType) Enum.valueOf(PeopleUserActionType.class, str);
    }

    public static PeopleUserActionType[] values() {
        return (PeopleUserActionType[]) $VALUES.clone();
    }

    @NotNull
    public final Drawable getActionIcon(@NotNull Resources resources) {
        C2PO.A0K(resources, 0);
        Drawable drawable = resources.getDrawable(this.actionIconID);
        C2PO.A0E(drawable);
        return drawable;
    }

    @Nullable
    public final Drawable getActionIconWithCircularBackgroundOnHover(@NotNull Context context) {
        C2PO.A0K(context, 0);
        return context.getDrawable(this.actionIconWithCircularBackgroundOnHoverID);
    }

    @Nullable
    public final String getActionString(@NotNull Resources resources) {
        C2PO.A0K(resources, 0);
        Integer num = this.actionStringID;
        if (num != null) {
            return resources.getString(num.intValue());
        }
        return null;
    }

    public final boolean hasActionIconWithCircularBackgroundOnHoverID() {
        return true;
    }

    public static final /* synthetic */ PeopleUserActionType[] $values() {
        PeopleUserActionType[] peopleUserActionTypeArr = new PeopleUserActionType[32];
        System.arraycopy(new PeopleUserActionType[]{FOLLOW_BACK, FOLLOWING_TO_UNFOLLOW, REMOVE_FOLLOWER, CONFIRM_AND_FOLLOW_BACK, ACCEPT_FOLLOW_REQUEST_ONLY}, C1Gc.A1a(new PeopleUserActionType[]{ACCEPT_FRIEND_REQUEST, ADD_FRIEND, BLOCK, UNBLOCK, CANCEL_FRIEND_REQUEST, CHAT, FB_CHAT, CREATE_PARTY_WITH, CREATE_PARTY_WITH_AUDIO_ONLY, DENY_FRIEND_REQUEST, FB_MESSENGER_CALL, FB_MESSENGER_VR_CALL, FB_MESSENGER_ADD_TO_CALL, FB_MESSENGER_REAUTH, FB_SHARE_PARTY, HIDE_PYMK_USER, INVITE_TO_PARTY, JOIN_PARTY, JOIN_OCC_CALL, REPORT, REQUEST_TO_JOIN, UNFRIEND, VIEW_PROFILE, ACCEPT_FOLLOW_REQUEST, REJECT_FOLLOW_REQUEST, FOLLOW_REQUESTED_TO_CANCEL, FOLLOW}, peopleUserActionTypeArr) ? 1 : 0, peopleUserActionTypeArr, 27, 5);
        return peopleUserActionTypeArr;
    }

    public final int getActionIconWithCircularBackgroundOnHoverID() {
        return this.actionIconWithCircularBackgroundOnHoverID;
    }

    @Nullable
    public final ActionId getActionLoggingId() {
        return this.actionLoggingId;
    }

    @Nullable
    public final Integer getActionStringID() {
        return this.actionStringID;
    }

    static {
        Integer valueOf = Integer.valueOf(R.string.people_tablet_create_party_cta);
        ActionId actionId = ActionId.PARTY_CREATE;
        CREATE_PARTY_WITH = new PeopleUserActionType("CREATE_PARTY_WITH", 7, valueOf, R.drawable.oc_icon_parties_filled_24_d2d2d2, R.drawable.people_tablet_create_party_button_with_circular_background_on_hover, actionId);
        CREATE_PARTY_WITH_AUDIO_ONLY = new PeopleUserActionType("CREATE_PARTY_WITH_AUDIO_ONLY", 8, Integer.valueOf(R.string.people_tablet_create_party_audio_only_cta), R.drawable.oc_icon_parties_filled_24_d2d2d2, R.drawable.people_tablet_create_party_button_with_circular_background_on_hover, actionId);
        DENY_FRIEND_REQUEST = new PeopleUserActionType("DENY_FRIEND_REQUEST", 9, Integer.valueOf(R.string.people_tablet_reject_friend_request_cta), R.drawable.oc_icon_close_filled_24_d2d2d2, R.drawable.people_tablet_reject_connection_request_button_with_circular_background_on_hover, ActionId.DENY_FRIEND_REQUEST);
        FB_MESSENGER_CALL = new PeopleUserActionType("FB_MESSENGER_CALL", 10, Integer.valueOf(R.string.people_tablet_start_messenger_call_cta), R.drawable.oc_icon_phone_filled_16, R.drawable.people_tablet_phone_button_with_circular_background_on_hover, ActionId.START_MESSENGER_CALL);
        FB_MESSENGER_VR_CALL = new PeopleUserActionType("FB_MESSENGER_VR_CALL", 11, Integer.valueOf(R.string.people_tablet_start_messenger_vr_call_cta), R.drawable.oc_icon_headset_filled_24_d2d2d2, R.drawable.people_tablet_headset_button_with_circular_background_on_hover, ActionId.START_MESSENGER_VR_CALL);
        FB_MESSENGER_ADD_TO_CALL = new PeopleUserActionType("FB_MESSENGER_ADD_TO_CALL", 12, Integer.valueOf(R.string.people_tablet_add_to_messenger_call_cta), R.drawable.oc_icon_phone_filled_16, R.drawable.people_tablet_phone_button_with_circular_background_on_hover, ActionId.ADD_PARTICIPANT_TO_MESSENGER_CALL);
        FB_MESSENGER_REAUTH = new PeopleUserActionType("FB_MESSENGER_REAUTH", 13, Integer.valueOf(R.string.people_tablet_messenger_reauth_cta), R.drawable.oc_icon_messenger_filled_24_e0e0e0, R.drawable.people_tablet_messenger_reauth_button_with_circular_background_on_hover, ActionId.MESSENGER_REAUTH);
        Integer valueOf2 = Integer.valueOf(R.string.people_tablet_invite_to_party_cta);
        FB_SHARE_PARTY = new PeopleUserActionType("FB_SHARE_PARTY", 14, valueOf2, R.drawable.oc_icon_party_add_filled_24_d2d2d2, R.drawable.people_tablet_party_add_button_with_circular_background_on_hover, ActionId.PARTY_SEND_LINK_TO_THREAD);
        HIDE_PYMK_USER = new PeopleUserActionType("HIDE_PYMK_USER", 15, null, R.drawable.people_tablet_hide_suggestion_background, R.drawable.people_tablet_hide_suggestion_background, ActionId.HIDE_PYMK_USER);
        INVITE_TO_PARTY = new PeopleUserActionType("INVITE_TO_PARTY", 16, valueOf2, R.drawable.oc_icon_party_add_filled_24_d2d2d2, R.drawable.people_tablet_party_add_button_with_circular_background_on_hover, ActionId.PARTY_SEND_INVITE);
        Integer valueOf3 = Integer.valueOf(R.string.people_tablet_join_party_cta);
        JOIN_PARTY = new PeopleUserActionType("JOIN_PARTY", 17, valueOf3, R.drawable.oc_icon_party_join_filled_24_d2d2d2, R.drawable.people_tablet_join_party_button_with_circular_background_on_hover, ActionId.PARTY_JOIN);
        JOIN_OCC_CALL = new PeopleUserActionType("JOIN_OCC_CALL", 18, valueOf3, R.drawable.oc_icon_party_join_filled_24_d2d2d2, R.drawable.people_tablet_join_party_button_with_circular_background_on_hover, ActionId.OCC_CALL_JOIN);
        REPORT = new PeopleUserActionType("REPORT", 19, Integer.valueOf(R.string.people_tablet_report_cta), R.drawable.oc_icon_friends_report_filled_24_d2d2d2, R.drawable.people_tablet_report_button_with_circular_background_on_hover, null);
        REQUEST_TO_JOIN = new PeopleUserActionType(OCEntInviteToJoinInApplicationSourceEnum.REQUEST_TO_JOIN, 20, Integer.valueOf(R.string.people_tablet_ask_to_join_cta), R.drawable.oc_icon_party_join_filled_24_d2d2d2, R.drawable.people_tablet_request_to_join_button_with_circular_background_on_hover, ActionId.SEND_REQUEST_TO_JOIN);
        UNFRIEND = new PeopleUserActionType("UNFRIEND", 21, Integer.valueOf(R.string.people_tablet_unfriend_cta), R.drawable.oc_icon_friends_remove_filled_24_d2d2d2, R.drawable.people_tablet_cancel_follow_request_button_with_circular_background_on_hover, ActionId.UNFRIEND);
        VIEW_PROFILE = new PeopleUserActionType("VIEW_PROFILE", 22, Integer.valueOf(R.string.people_tablet_view_profile_cta), R.drawable.oc_icon_profile_circle_filled_24_d2d2d2, R.drawable.people_tablet_view_profile_button_with_circular_background_on_hover, null);
        Integer valueOf4 = Integer.valueOf(R.string.people_tablet_accept_follow_request_cta);
        ActionId actionId2 = ActionId.ACCEPT_FOLLOW_REQUEST;
        ACCEPT_FOLLOW_REQUEST = new PeopleUserActionType("ACCEPT_FOLLOW_REQUEST", 23, valueOf4, R.drawable.oc_icon_check_alt_filled_24_ffffff, R.drawable.people_tablet_accept_connection_request_button_with_circular_background_on_hover, actionId2);
        REJECT_FOLLOW_REQUEST = new PeopleUserActionType("REJECT_FOLLOW_REQUEST", 24, Integer.valueOf(R.string.people_tablet_reject_follow_request_cta), R.drawable.oc_icon_close_filled_24_d2d2d2, R.drawable.people_tablet_reject_connection_request_button_with_circular_background_on_hover, ActionId.REJECT_FOLLOW_REQUEST);
        FOLLOW_REQUESTED_TO_CANCEL = new PeopleUserActionType("FOLLOW_REQUESTED_TO_CANCEL", 25, Integer.valueOf(R.string.people_tablet_follow_requested_cta), R.drawable.oc_icon_friends_remove_filled_24_d2d2d2, R.drawable.people_tablet_cancel_follow_request_button_with_circular_background_on_hover, ActionId.CANCEL_FOLLOW_REQUEST);
        Integer valueOf5 = Integer.valueOf(R.string.people_tablet_send_follow_request_cta);
        ActionId actionId3 = ActionId.FOLLOW;
        FOLLOW = new PeopleUserActionType("FOLLOW", 26, valueOf5, R.drawable.oc_icon_friends_add_filled_24, R.drawable.people_tablet_add_friends_button_with_circular_background_on_hover, actionId3);
        FOLLOW_BACK = new PeopleUserActionType("FOLLOW_BACK", 27, Integer.valueOf(R.string.people_tablet_send_follow_back_cta), R.drawable.oc_icon_friends_add_filled_24, R.drawable.people_tablet_add_friends_button_with_circular_background_on_hover, actionId3);
        FOLLOWING_TO_UNFOLLOW = new PeopleUserActionType("FOLLOWING_TO_UNFOLLOW", 28, Integer.valueOf(R.string.people_tablet_send_unfollow_cta), R.drawable.oc_icon_friends_remove_filled_24_d2d2d2, R.drawable.people_tablet_cancel_follow_request_button_with_circular_background_on_hover, ActionId.UNFOLLOW);
        REMOVE_FOLLOWER = new PeopleUserActionType("REMOVE_FOLLOWER", 29, Integer.valueOf(R.string.people_tablet_send_remove_cta), R.drawable.oc_icon_friends_remove_filled_24_d2d2d2, R.drawable.people_tablet_cancel_follow_request_button_with_circular_background_on_hover, ActionId.REMOVE);
        CONFIRM_AND_FOLLOW_BACK = new PeopleUserActionType("CONFIRM_AND_FOLLOW_BACK", 30, Integer.valueOf(R.string.people_tablet_confirm_and_follow_back), R.drawable.oc_icon_check_alt_filled_24_ffffff, R.drawable.people_tablet_accept_connection_request_button_with_circular_background_on_hover, ActionId.CONFIRM_AND_FOLLOW_BACK);
        ACCEPT_FOLLOW_REQUEST_ONLY = new PeopleUserActionType("ACCEPT_FOLLOW_REQUEST_ONLY", 31, Integer.valueOf(R.string.people_tablet_accept_follow_request_only_cta), R.drawable.oc_icon_check_alt_filled_24_ffffff, R.drawable.people_tablet_accept_connection_request_button_with_circular_background_on_hover, actionId2);
        $VALUES = $values();
    }

    public PeopleUserActionType(@StringRes String str, @DrawableRes int i, @DrawableRes Integer num, int i2, int i3, ActionId actionId) {
        this.actionStringID = num;
        this.actionIconID = i2;
        this.actionIconWithCircularBackgroundOnHoverID = i3;
        this.actionLoggingId = actionId;
    }
}
