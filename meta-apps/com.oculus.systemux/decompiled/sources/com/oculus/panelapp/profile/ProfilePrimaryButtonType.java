package com.oculus.panelapp.profile;

import androidx.annotation.DrawableRes;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ProfilePrimaryButtonType {
    COMPLETE_PROFILE(R.string.anytime_tablet_profile_complete_profile, com.oculus.common.ocui.R.drawable.oc_icon_edit_filled_24),
    EDIT(R.string.anytime_tablet_profile_edit, com.oculus.common.ocui.R.drawable.oc_icon_edit_filled_24),
    VR_CREATE_PARTY(R.string.anytime_tablet_profile_party_create_button, com.oculus.common.ocui.R.drawable.oc_icon_parties_filled_24),
    VR_INVITE_TO_PARTY(R.string.anytime_tablet_profile_party_invite_button, com.oculus.common.ocui.R.drawable.oc_icon_party_add_filled_24),
    VR_JOIN_PARTY(R.string.anytime_tablet_profile_party_join_button, com.oculus.common.ocui.R.drawable.oc_icon_party_join_filled_24),
    VR_START_CALL(R.string.anytime_tablet_profile_start_call_button, com.oculus.common.ocui.R.drawable.oc_icon_parties_filled_24),
    VR_INVITE_TO_CALL(R.string.anytime_tablet_profile_call_invite_button, com.oculus.common.ocui.R.drawable.oc_icon_party_add_filled_24),
    VR_JOIN_CALL(R.string.anytime_tablet_profile_join_call_button, com.oculus.common.ocui.R.drawable.oc_icon_party_join_filled_24),
    VR_USER(R.string.anytime_tablet_profile_add_friend_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24),
    INCOMING_FRIEND_REQUEST(R.string.anytime_tablet_profile_accept_friend_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24),
    VR_USER_OUTGOING_REQUEST(R.string.anytime_tablet_profile_cancel_friend_request_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_request_sent_filled_24),
    VR_FOLLOW(R.string.anytime_tablet_profile_follow_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24),
    VR_FOLLOW_BACK(R.string.anytime_tablet_profile_follow_back_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24),
    CHAT(R.string.anytime_tablet_profile_chat_button, com.oculus.common.ocui.R.drawable.oc_icon_chat_filled_24),
    FB_CHAT(R.string.anytime_tablet_profile_chat_in_messenger, com.oculus.common.ocui.R.drawable.oc_icon_messenger_filled_24),
    FB_CREATE_PARTY(R.string.anytime_tablet_profile_party_create_button, com.oculus.common.ocui.R.drawable.oc_icon_parties_filled_24),
    FB_INVITE_TO_PARTY(R.string.anytime_tablet_profile_party_invite_button, com.oculus.common.ocui.R.drawable.oc_icon_party_add_filled_24),
    FB_JOIN_PARTY(R.string.anytime_tablet_profile_party_join_button, com.oculus.common.ocui.R.drawable.oc_icon_party_join_filled_24),
    DEFAULT(R.string.anytime_tablet_profile_chat_button, com.oculus.common.ocui.R.drawable.oc_icon_chat_filled_24);


    @DrawableRes
    private final int mIconId;

    @StringRes
    private final int mStringId;

    ProfilePrimaryButtonType(int i, int i2) {
        this.mStringId = i;
        this.mIconId = i2;
    }

    public int getStringId() {
        return this.mStringId;
    }

    public int getIconId() {
        return this.mIconId;
    }
}
