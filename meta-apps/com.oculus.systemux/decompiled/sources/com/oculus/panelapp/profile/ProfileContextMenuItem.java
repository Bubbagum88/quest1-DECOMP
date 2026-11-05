package com.oculus.panelapp.profile;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ProfileContextMenuItem {
    SHARE(R.string.anytime_tablet_profile_share, com.oculus.common.ocui.R.drawable.oc_icon_share_filled_24),
    PRIVACY(R.string.anytime_tablet_profile_privacy_settings, com.oculus.common.ocui.R.drawable.oc_icon_privacy_filled_24),
    FB_REPORT(R.string.anytime_tablet_profile_report, com.oculus.common.ocui.R.drawable.oc_icon_friends_report_filled_24),
    FB_BLOCK(R.string.anytime_tablet_profile_block, com.oculus.common.ocui.R.drawable.oc_icon_friends_block_filled_24),
    VR_BLOCK(R.string.anytime_tablet_profile_block, com.oculus.common.ocui.R.drawable.oc_icon_friends_block_filled_24),
    VR_UNBLOCK(R.string.anytime_tablet_profile_unblock, com.oculus.common.ocui.R.drawable.oc_icon_friends_block_filled_24),
    VR_REPORT(R.string.anytime_tablet_profile_report, com.oculus.common.ocui.R.drawable.oc_icon_friends_report_filled_24),
    UNFRIEND_USER(R.string.anytime_tablet_profile_unfriend_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_remove_filled_24),
    REMOVE_FOLLOWER(R.string.anytime_tablet_profile_remove_follower_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_remove_filled_24),
    REJECT_FRIEND_REQUEST(R.string.anytime_tablet_profile_reject_friend_request_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_remove_filled_24_d2d2d2),
    UNFOLLOW(R.string.anytime_tablet_profile_unfollow_button, com.oculus.common.ocui.R.drawable.oc_icon_friends_remove_filled_24_d2d2d2),
    EDIT_OCULUS_AVATAR(R.string.anytime_tablet_profile_edit_oculus_avatar, com.oculus.common.ocui.R.drawable.oc_icon_fb_avatar_filled_24),
    REFERRALS(R.string.anytime_tablet_profile_referrals, com.oculus.common.ocui.R.drawable.oc_icon_diamond_filled_24);

    private final int mIconId;
    private final int mStringId;
    private static final Map<ProfileContextMenuItem, Integer> PROFILE_CONTEXT_MENU_ITEM_TITLE_MAP = new HashMap();
    private static final Map<ProfileContextMenuItem, Integer> PROFILE_CONTEXT_MENU_ITEM_ICON_MAP = new HashMap();

    static {
        for (ProfileContextMenuItem profileContextMenuItem : values()) {
            PROFILE_CONTEXT_MENU_ITEM_TITLE_MAP.put(profileContextMenuItem, Integer.valueOf(profileContextMenuItem.getStringId()));
            PROFILE_CONTEXT_MENU_ITEM_ICON_MAP.put(profileContextMenuItem, Integer.valueOf(profileContextMenuItem.getIconId()));
        }
    }

    ProfileContextMenuItem(int i, int i2) {
        this.mStringId = i;
        this.mIconId = i2;
    }

    public int getStringId() {
        return this.mStringId;
    }

    public int getIconId() {
        return this.mIconId;
    }

    public static Map<ProfileContextMenuItem, Integer> getTitleMap() {
        return PROFILE_CONTEXT_MENU_ITEM_TITLE_MAP;
    }

    public static Map<ProfileContextMenuItem, Integer> getIconMap() {
        return PROFILE_CONTEXT_MENU_ITEM_ICON_MAP;
    }
}
