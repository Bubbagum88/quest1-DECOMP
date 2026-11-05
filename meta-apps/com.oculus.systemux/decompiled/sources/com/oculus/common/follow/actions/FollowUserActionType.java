package com.oculus.common.follow.actions;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.R;
import com.oculus.common.follow.logging.FollowEvent;
import com.oculus.tablet.logging.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum FollowUserActionType {
    ACCEPT_FOLLOW_REQUEST(Integer.valueOf(R.string.accept_follow_request_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_check_alt_filled_24), ClickEventButtonId.AUI_FOLLOW_ACCEPT_FOLLOW_REQUEST_CTA, FollowEvent.ACCEPT_FOLLOW_REQUEST),
    BLOCK(Integer.valueOf(R.string.block_user_cta), null, ClickEventButtonId.AUI_FOLLOW_BLOCK_CTA, FollowEvent.BLOCK),
    FIND_PEOPLE_TO_FOLLOW(Integer.valueOf(R.string.follow_find_people_to_follow_button_text), null, ClickEventButtonId.AUI_FOLLOW_FIND_PEOPLE_TO_FOLLOW_CTA, FollowEvent.FIND_PEOPLE_TO_FOLLOW),
    FOLLOW_BACK(Integer.valueOf(R.string.follow_back_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_FOLLOW_BACK_CTA, FollowEvent.FOLLOW_BACK),
    FOLLOW_REQUESTED_TO_CANCEL(Integer.valueOf(R.string.already_requested_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_friends_request_sent_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_REQUESTED_CTA, FollowEvent.CANCEL_FOLLOW_REQUEST),
    FOLLOWING_TO_UNFOLLOW(Integer.valueOf(R.string.unfollowing_cta), null, ClickEventButtonId.AUI_FOLLOW_UNFOLLOWING, FollowEvent.UNFOLLOW),
    CREATE_PARTY(Integer.valueOf(R.string.create_party_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_parties_filled_24), ClickEventButtonId.AUI_FOLLOW_CREATE_PARTY_CTA, FollowEvent.CREATE_PARTY),
    INVITE_TO_PARTY(Integer.valueOf(R.string.party_request_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_party_add_filled_24), ClickEventButtonId.AUI_FOLLOW_INVITE_TO_PARTY_CTA, FollowEvent.INVITE_TO_PARTY),
    JOIN_PARTY(Integer.valueOf(R.string.join_party_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_party_join_filled_24), ClickEventButtonId.AUI_FOLLOW_JOIN_PARTY_CTA, FollowEvent.JOIN_PARTY),
    START_CALL(Integer.valueOf(R.string.start_call_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_parties_filled_24), ClickEventButtonId.AUI_FOLLOW_CREATE_PARTY_CTA, FollowEvent.CREATE_PARTY),
    INVITE_TO_CALL(Integer.valueOf(R.string.call_invite_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_party_add_filled_24), ClickEventButtonId.AUI_FOLLOW_INVITE_TO_PARTY_CTA, FollowEvent.INVITE_TO_PARTY),
    JOIN_CALL(Integer.valueOf(R.string.join_call_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_party_join_filled_24), ClickEventButtonId.AUI_FOLLOW_JOIN_PARTY_CTA, FollowEvent.JOIN_PARTY),
    MESSAGE(Integer.valueOf(R.string.message_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_chat_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_MESSAGE_CTA, FollowEvent.CHAT),
    REFRESH(Integer.valueOf(R.string.refresh_cta), null, ClickEventButtonId.AUI_FOLLOW_REFRESH_CTA, FollowEvent.REFRESH_FOLLOW_LIST),
    REJECT_FOLLOW_REQUEST(Integer.valueOf(R.string.reject_follow_request_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_close_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_REJECT_FOLLOW_REQUEST_CTA, FollowEvent.REJECT_FOLLOW_REQUEST),
    REMOVE_FOLLOWER(Integer.valueOf(R.string.remove_follower_cta), null, ClickEventButtonId.AUI_FOLLOW_REMOVE_FOLLOWER_CTA, FollowEvent.REMOVE_FOLLOWER),
    REPORT(Integer.valueOf(R.string.report_user_cta), null, ClickEventButtonId.AUI_FOLLOW_REPORT_CTA, FollowEvent.REPORT_PROFILE),
    SEND_FOLLOW_REQUEST(Integer.valueOf(R.string.send_follow_request_cta), Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_friends_add_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_SEND_FOLLOW_REQUEST_CTA, FollowEvent.SEND_FOLLOW_REQUEST),
    UNFOLLOW(Integer.valueOf(R.string.unfollow_user_cta), null, ClickEventButtonId.AUI_FOLLOW_UNFOLLOW_USER_CTA, FollowEvent.UNFOLLOW),
    VIEW_PROFILE(Integer.valueOf(R.string.view_user_profile_cta), null, ClickEventButtonId.AUI_FOLLOW_VIEW_PROFILE_CTA, FollowEvent.OPEN_PROFILE);

    private final ClickEventButtonId mClickEventButtonId;
    private final FollowEvent mFollowEventName;

    @Nullable
    private final Integer mIconID;
    private final Integer mStringID;

    FollowUserActionType(@StringRes Integer num, @Nullable @DrawableRes Integer num2, ClickEventButtonId clickEventButtonId, FollowEvent followEvent) {
        this.mStringID = num;
        this.mIconID = num2;
        this.mClickEventButtonId = clickEventButtonId;
        this.mFollowEventName = followEvent;
    }

    public Integer getStringID() {
        return this.mStringID;
    }

    @Nullable
    public Drawable getActionIcon(Resources resources) {
        Integer num = this.mIconID;
        if (num == null) {
            return null;
        }
        return resources.getDrawable(num.intValue());
    }

    public ClickEventButtonId getClickEventButtonId() {
        return this.mClickEventButtonId;
    }

    public FollowEvent getFollowEvent() {
        return this.mFollowEventName;
    }

    @Nullable
    @VisibleForTesting
    Integer getIconID() {
        return this.mIconID;
    }
}
