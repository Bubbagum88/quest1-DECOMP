package com.oculus.common.socialactions;

import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialActionType {
    SEND_FOLLOW_REQUEST(Integer.valueOf(com.oculus.socialplatform.R.string.send_follow_request), Integer.valueOf(com.oculus.socialplatform.R.drawable.oc_icon_friends_add_filled_24_d2d2d2)),
    CANCEL_FOLLOW_REQUEST(Integer.valueOf(com.oculus.socialplatform.R.string.cancel_follow_request), Integer.valueOf(com.oculus.socialplatform.R.drawable.oc_icon_friends_request_sent_filled_24_d2d2d2));


    @Nullable
    public final Integer mIconResID;
    public final Integer mStringResID;

    @Nullable
    public Integer getIconResID() {
        return this.mIconResID;
    }

    public Integer getStringResID() {
        return this.mStringResID;
    }

    SocialActionType(@StringRes Integer num, @Nullable @DrawableRes Integer num2) {
        this.mStringResID = num;
        this.mIconResID = num2;
    }
}
