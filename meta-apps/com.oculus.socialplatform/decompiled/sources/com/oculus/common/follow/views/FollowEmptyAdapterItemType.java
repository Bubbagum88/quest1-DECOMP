package com.oculus.common.follow.views;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.actions.FollowUserActionType;
import com.oculus.socialplatform.R;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'ERROR_FETCHING_FOLLOW_LIST' uses external variables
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
public final class FollowEmptyAdapterItemType {
    public static final /* synthetic */ FollowEmptyAdapterItemType[] $VALUES;
    public static final FollowEmptyAdapterItemType ERROR_FETCHING_FOLLOW_LIST;
    public static final FollowEmptyAdapterItemType USER_HAS_NO_FOLLOWED_USERS;
    public static final FollowEmptyAdapterItemType USER_HAS_NO_FOLLOWERS;
    public static final FollowEmptyAdapterItemType VIEWER_HAS_NO_FOLLOWED_USERS;
    public static final FollowEmptyAdapterItemType VIEWER_HAS_NO_FOLLOWERS;
    public static final FollowEmptyAdapterItemType VIEWER_HAS_NO_FOLLOW_REQUESTS;

    @Nullable
    public final FollowUserActionType mFollowUserAction;

    @Nullable
    public final Integer mImageID;
    public final Integer mTitleStringID;

    public static FollowEmptyAdapterItemType valueOf(String str) {
        return (FollowEmptyAdapterItemType) Enum.valueOf(FollowEmptyAdapterItemType.class, str);
    }

    public static FollowEmptyAdapterItemType[] values() {
        return (FollowEmptyAdapterItemType[]) $VALUES.clone();
    }

    @Nullable
    public Drawable getImage(Resources resources) {
        Integer num = this.mImageID;
        if (num == null) {
            return null;
        }
        return resources.getDrawable(num.intValue());
    }

    public String getTitleString(Resources resources) {
        return resources.getString(this.mTitleStringID.intValue());
    }

    static {
        Integer valueOf = Integer.valueOf(R.string.follow_list_null_state_message);
        Integer valueOf2 = Integer.valueOf(R.drawable.empty_users);
        FollowEmptyAdapterItemType followEmptyAdapterItemType = new FollowEmptyAdapterItemType("ERROR_FETCHING_FOLLOW_LIST", 0, valueOf, valueOf2, FollowUserActionType.REFRESH);
        ERROR_FETCHING_FOLLOW_LIST = followEmptyAdapterItemType;
        Integer valueOf3 = Integer.valueOf(R.string.user_has_no_followed_users);
        FollowUserActionType followUserActionType = FollowUserActionType.FIND_PEOPLE_TO_FOLLOW;
        FollowEmptyAdapterItemType followEmptyAdapterItemType2 = new FollowEmptyAdapterItemType("USER_HAS_NO_FOLLOWED_USERS", 1, valueOf3, valueOf2, followUserActionType);
        USER_HAS_NO_FOLLOWED_USERS = followEmptyAdapterItemType2;
        FollowEmptyAdapterItemType followEmptyAdapterItemType3 = new FollowEmptyAdapterItemType("USER_HAS_NO_FOLLOWERS", 2, Integer.valueOf(R.string.user_has_no_followers), valueOf2, null);
        USER_HAS_NO_FOLLOWERS = followEmptyAdapterItemType3;
        FollowEmptyAdapterItemType followEmptyAdapterItemType4 = new FollowEmptyAdapterItemType("VIEWER_HAS_NO_FOLLOWERS", 3, Integer.valueOf(R.string.viewer_has_no_followers), valueOf2, null);
        VIEWER_HAS_NO_FOLLOWERS = followEmptyAdapterItemType4;
        FollowEmptyAdapterItemType followEmptyAdapterItemType5 = new FollowEmptyAdapterItemType("VIEWER_HAS_NO_FOLLOWED_USERS", 4, Integer.valueOf(R.string.viewer_has_no_followed_users), valueOf2, followUserActionType);
        VIEWER_HAS_NO_FOLLOWED_USERS = followEmptyAdapterItemType5;
        FollowEmptyAdapterItemType followEmptyAdapterItemType6 = new FollowEmptyAdapterItemType("VIEWER_HAS_NO_FOLLOW_REQUESTS", 5, Integer.valueOf(R.string.viewer_has_no_follow_requests), valueOf2, null);
        VIEWER_HAS_NO_FOLLOW_REQUESTS = followEmptyAdapterItemType6;
        $VALUES = new FollowEmptyAdapterItemType[]{followEmptyAdapterItemType, followEmptyAdapterItemType2, followEmptyAdapterItemType3, followEmptyAdapterItemType4, followEmptyAdapterItemType5, followEmptyAdapterItemType6};
    }

    public FollowEmptyAdapterItemType(@StringRes String str, @Nullable @DrawableRes int i, @Nullable Integer num, Integer num2, FollowUserActionType followUserActionType) {
        this.mTitleStringID = num;
        this.mImageID = num2;
        this.mFollowUserAction = followUserActionType;
    }

    @Nullable
    public FollowUserActionType getFollowUserActionType() {
        return this.mFollowUserAction;
    }
}
