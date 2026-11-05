package com.oculus.panelapp.profile;

import androidx.annotation.DrawableRes;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ProfileSecondaryButtonType {
    ADD_FRIEND(R.string.anytime_tablet_profile_add_friend_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24),
    CHAT(R.string.anytime_tablet_profile_chat_button, com.oculus.common.ocui.R.drawable.oc_icon_chat_filled_24),
    FB_CHAT(R.string.anytime_tablet_profile_chat_in_messenger, com.oculus.common.ocui.R.drawable.oc_icon_messenger_filled_24),
    EDIT_AVATAR(R.string.anytime_tablet_profile_edit_avatar, com.oculus.common.ocui.R.drawable.oc_icon_fb_avatar_filled_24),
    CREATE_AVATAR(R.string.anytime_tablet_profile_create_avatar, com.oculus.common.ocui.R.drawable.oc_icon_fb_avatar_filled_24),
    FOLLOW_REQUESTED(R.string.anytime_tablet_profile_follow_requested_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_request_sent_filled_24),
    FOLLOWING(R.string.anytime_tablet_profile_following_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_filled_24),
    DEFAULT(R.string.anytime_tablet_profile_chat_button, com.oculus.common.ocui.R.drawable.oc_icon_chat_filled_24);


    @DrawableRes
    private final int mIconId;

    @StringRes
    private final int mStringId;

    ProfileSecondaryButtonType(int i, int i2) {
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
