package com.oculus.common.follow.actions;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.logging.FollowEvent;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.ClickEventButtonId;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'FOLLOW_BACK' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FollowUserActionType {
    public static final /* synthetic */ FollowUserActionType[] $VALUES;
    public static final FollowUserActionType ACCEPT_FOLLOW_REQUEST;
    public static final FollowUserActionType BLOCK;
    public static final FollowUserActionType CREATE_PARTY;
    public static final FollowUserActionType FIND_PEOPLE_TO_FOLLOW;
    public static final FollowUserActionType FOLLOWING_TO_UNFOLLOW;
    public static final FollowUserActionType FOLLOW_BACK;
    public static final FollowUserActionType FOLLOW_REQUESTED_TO_CANCEL;
    public static final FollowUserActionType INVITE_TO_PARTY;
    public static final FollowUserActionType JOIN_PARTY;
    public static final FollowUserActionType MESSAGE;
    public static final FollowUserActionType REFRESH;
    public static final FollowUserActionType REJECT_FOLLOW_REQUEST;
    public static final FollowUserActionType REMOVE_FOLLOWER;
    public static final FollowUserActionType REPORT;
    public static final FollowUserActionType SEND_FOLLOW_REQUEST;
    public static final FollowUserActionType UNFOLLOW;
    public static final FollowUserActionType VIEW_PROFILE;
    public final ClickEventButtonId mClickEventButtonId;
    public final FollowEvent mFollowEventName;

    @Nullable
    public final Integer mIconID;
    public final Integer mStringID;

    public static FollowUserActionType valueOf(String str) {
        return (FollowUserActionType) Enum.valueOf(FollowUserActionType.class, str);
    }

    public static FollowUserActionType[] values() {
        return (FollowUserActionType[]) $VALUES.clone();
    }

    @Nullable
    public Drawable getActionIcon(Resources resources) {
        Integer num = this.mIconID;
        if (num == null) {
            return null;
        }
        return resources.getDrawable(num.intValue());
    }

    static {
        FollowUserActionType followUserActionType = new FollowUserActionType("ACCEPT_FOLLOW_REQUEST", 0, Integer.valueOf(R.string.accept_follow_request_cta), Integer.valueOf(R.drawable.oc_icon_check_alt_filled_24), ClickEventButtonId.AUI_FOLLOW_ACCEPT_FOLLOW_REQUEST_CTA, FollowEvent.ACCEPT_FOLLOW_REQUEST);
        ACCEPT_FOLLOW_REQUEST = followUserActionType;
        FollowUserActionType followUserActionType2 = new FollowUserActionType("BLOCK", 1, Integer.valueOf(R.string.block_user_cta), null, ClickEventButtonId.AUI_FOLLOW_BLOCK_CTA, FollowEvent.BLOCK);
        BLOCK = followUserActionType2;
        FollowUserActionType followUserActionType3 = new FollowUserActionType("CREATE_PARTY", 2, Integer.valueOf(R.string.create_party_cta), Integer.valueOf(R.drawable.oc_icon_parties_filled_24), ClickEventButtonId.AUI_FOLLOW_CREATE_PARTY_CTA, FollowEvent.CREATE_PARTY);
        CREATE_PARTY = followUserActionType3;
        FollowUserActionType followUserActionType4 = new FollowUserActionType("FIND_PEOPLE_TO_FOLLOW", 3, Integer.valueOf(R.string.follow_find_people_to_follow_button_text), null, ClickEventButtonId.AUI_FOLLOW_FIND_PEOPLE_TO_FOLLOW_CTA, FollowEvent.FIND_PEOPLE_TO_FOLLOW);
        FIND_PEOPLE_TO_FOLLOW = followUserActionType4;
        Integer valueOf = Integer.valueOf(R.string.follow_back_cta);
        Integer valueOf2 = Integer.valueOf(R.drawable.oc_icon_friends_add_filled_24_d2d2d2);
        FollowUserActionType followUserActionType5 = new FollowUserActionType("FOLLOW_BACK", 4, valueOf, valueOf2, ClickEventButtonId.AUI_FOLLOW_FOLLOW_BACK_CTA, FollowEvent.FOLLOW_BACK);
        FOLLOW_BACK = followUserActionType5;
        FollowUserActionType followUserActionType6 = new FollowUserActionType("FOLLOW_REQUESTED_TO_CANCEL", 5, Integer.valueOf(R.string.already_requested_cta), Integer.valueOf(R.drawable.oc_icon_friends_request_sent_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_REQUESTED_CTA, FollowEvent.CANCEL_FOLLOW_REQUEST);
        FOLLOW_REQUESTED_TO_CANCEL = followUserActionType6;
        Integer valueOf3 = Integer.valueOf(R.string.unfollowing_cta);
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.AUI_FOLLOW_UNFOLLOWING;
        FollowEvent followEvent = FollowEvent.UNFOLLOW;
        FollowUserActionType followUserActionType7 = new FollowUserActionType("FOLLOWING_TO_UNFOLLOW", 6, valueOf3, null, clickEventButtonId, followEvent);
        FOLLOWING_TO_UNFOLLOW = followUserActionType7;
        FollowUserActionType followUserActionType8 = new FollowUserActionType("INVITE_TO_PARTY", 7, Integer.valueOf(R.string.party_request_cta), Integer.valueOf(R.drawable.oc_icon_party_add_filled_24), ClickEventButtonId.AUI_FOLLOW_INVITE_TO_PARTY_CTA, FollowEvent.INVITE_TO_PARTY);
        INVITE_TO_PARTY = followUserActionType8;
        FollowUserActionType followUserActionType9 = new FollowUserActionType("JOIN_PARTY", 8, Integer.valueOf(R.string.join_party_cta), Integer.valueOf(R.drawable.oc_icon_party_join_filled_24), ClickEventButtonId.AUI_FOLLOW_JOIN_PARTY_CTA, FollowEvent.JOIN_PARTY);
        JOIN_PARTY = followUserActionType9;
        FollowUserActionType followUserActionType10 = new FollowUserActionType(FriendingOrigin.MESSAGE, 9, Integer.valueOf(R.string.message_cta), Integer.valueOf(R.drawable.oc_icon_chat_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_MESSAGE_CTA, FollowEvent.CHAT);
        MESSAGE = followUserActionType10;
        FollowUserActionType followUserActionType11 = new FollowUserActionType("REFRESH", 10, Integer.valueOf(R.string.refresh_cta), null, ClickEventButtonId.AUI_FOLLOW_REFRESH_CTA, FollowEvent.REFRESH_FOLLOW_LIST);
        REFRESH = followUserActionType11;
        FollowUserActionType followUserActionType12 = new FollowUserActionType("REJECT_FOLLOW_REQUEST", 11, Integer.valueOf(R.string.reject_follow_request_cta), Integer.valueOf(R.drawable.oc_icon_close_filled_24_d2d2d2), ClickEventButtonId.AUI_FOLLOW_REJECT_FOLLOW_REQUEST_CTA, FollowEvent.REJECT_FOLLOW_REQUEST);
        REJECT_FOLLOW_REQUEST = followUserActionType12;
        FollowUserActionType followUserActionType13 = new FollowUserActionType("REMOVE_FOLLOWER", 12, Integer.valueOf(R.string.remove_follower_cta), null, ClickEventButtonId.AUI_FOLLOW_REMOVE_FOLLOWER_CTA, FollowEvent.REMOVE_FOLLOWER);
        REMOVE_FOLLOWER = followUserActionType13;
        FollowUserActionType followUserActionType14 = new FollowUserActionType("REPORT", 13, Integer.valueOf(R.string.report_user_cta), null, ClickEventButtonId.AUI_FOLLOW_REPORT_CTA, FollowEvent.REPORT_PROFILE);
        REPORT = followUserActionType14;
        FollowUserActionType followUserActionType15 = new FollowUserActionType("SEND_FOLLOW_REQUEST", 14, Integer.valueOf(R.string.send_follow_request_cta), valueOf2, ClickEventButtonId.AUI_FOLLOW_SEND_FOLLOW_REQUEST_CTA, FollowEvent.SEND_FOLLOW_REQUEST);
        SEND_FOLLOW_REQUEST = followUserActionType15;
        FollowUserActionType followUserActionType16 = new FollowUserActionType("UNFOLLOW", 15, Integer.valueOf(R.string.unfollow_user_cta), null, ClickEventButtonId.AUI_FOLLOW_UNFOLLOW_USER_CTA, followEvent);
        UNFOLLOW = followUserActionType16;
        FollowUserActionType followUserActionType17 = new FollowUserActionType("VIEW_PROFILE", 16, Integer.valueOf(R.string.view_user_profile_cta), null, ClickEventButtonId.AUI_FOLLOW_VIEW_PROFILE_CTA, FollowEvent.OPEN_PROFILE);
        VIEW_PROFILE = followUserActionType17;
        $VALUES = new FollowUserActionType[]{followUserActionType, followUserActionType2, followUserActionType3, followUserActionType4, followUserActionType5, followUserActionType6, followUserActionType7, followUserActionType8, followUserActionType9, followUserActionType10, followUserActionType11, followUserActionType12, followUserActionType13, followUserActionType14, followUserActionType15, followUserActionType16, followUserActionType17};
    }

    public FollowUserActionType(@StringRes String str, @Nullable @DrawableRes int i, Integer num, Integer num2, ClickEventButtonId clickEventButtonId, FollowEvent followEvent) {
        this.mStringID = num;
        this.mIconID = num2;
        this.mClickEventButtonId = clickEventButtonId;
        this.mFollowEventName = followEvent;
    }

    public ClickEventButtonId getClickEventButtonId() {
        return this.mClickEventButtonId;
    }

    public FollowEvent getFollowEvent() {
        return this.mFollowEventName;
    }

    @Nullable
    @VisibleForTesting
    public Integer getIconID() {
        return this.mIconID;
    }

    public Integer getStringID() {
        return this.mStringID;
    }
}
