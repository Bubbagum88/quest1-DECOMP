package com.oculus.common.follow.views;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.R;
import com.oculus.common.follow.actions.FollowUserActionType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum FollowEmptyAdapterItemType {
    ERROR_FETCHING_FOLLOW_LIST(Integer.valueOf(R.string.follow_list_null_state_message), Integer.valueOf(R.drawable.empty_users), FollowUserActionType.REFRESH),
    USER_HAS_NO_FOLLOWED_USERS(Integer.valueOf(R.string.user_has_no_followed_users), Integer.valueOf(R.drawable.empty_users), FollowUserActionType.FIND_PEOPLE_TO_FOLLOW),
    USER_HAS_NO_FOLLOWERS(Integer.valueOf(R.string.user_has_no_followers), Integer.valueOf(R.drawable.empty_users), null),
    VIEWER_HAS_NO_FOLLOWERS(Integer.valueOf(R.string.viewer_has_no_followers), Integer.valueOf(R.drawable.empty_users), null),
    VIEWER_HAS_NO_FOLLOWED_USERS(Integer.valueOf(R.string.viewer_has_no_followed_users), Integer.valueOf(R.drawable.empty_users), FollowUserActionType.FIND_PEOPLE_TO_FOLLOW),
    VIEWER_HAS_NO_FOLLOW_REQUESTS(Integer.valueOf(R.string.viewer_has_no_follow_requests), Integer.valueOf(R.drawable.empty_users), null);


    @Nullable
    private final FollowUserActionType mFollowUserAction;

    @Nullable
    private final Integer mImageID;
    private final Integer mTitleStringID;

    FollowEmptyAdapterItemType(@StringRes Integer num, @Nullable @DrawableRes Integer num2, @Nullable FollowUserActionType followUserActionType) {
        this.mTitleStringID = num;
        this.mImageID = num2;
        this.mFollowUserAction = followUserActionType;
    }

    public String getTitleString(Resources resources) {
        return resources.getString(this.mTitleStringID.intValue());
    }

    @Nullable
    public FollowUserActionType getFollowUserActionType() {
        return this.mFollowUserAction;
    }

    @Nullable
    public Drawable getImage(Resources resources) {
        Integer num = this.mImageID;
        if (num == null) {
            return null;
        }
        return resources.getDrawable(num.intValue());
    }
}
