package com.oculus.horizoncontent.social;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialUserContent {
    @Nullable
    public static Drawable getBrandIconForBlendedSocialUser(Context context, BlendedSocialUser blendedSocialUser) {
        int i;
        if (blendedSocialUser.mDisplayProfileType != SocialUserProfileType.FACEBOOK) {
            SocialUserFriendshipStatus socialUserFriendshipStatus = blendedSocialUser.mFBFriendshipStatus;
            SocialUserFriendshipStatus socialUserFriendshipStatus2 = SocialUserFriendshipStatus.ARE_FRIENDS;
            if (socialUserFriendshipStatus != socialUserFriendshipStatus2 || blendedSocialUser.getBaseFriendship() == socialUserFriendshipStatus2) {
                i = R.drawable.oc_icon_oculus_filled_24_d2d2d2;
                return context.getDrawable(i);
            }
        }
        i = R.drawable.oc_icon_facebook_filled_24_d2d2d2;
        return context.getDrawable(i);
    }

    @Nullable
    public static Drawable getBrandIconForSocialUser(Context context, SocialUser socialUser) {
        if (socialUser instanceof BlendedSocialUser) {
            return getBrandIconForBlendedSocialUser(context, (BlendedSocialUser) socialUser);
        }
        boolean z = socialUser instanceof FBSocialUser;
        int i = R.drawable.oc_icon_oculus_filled_24_d2d2d2;
        if (z) {
            i = R.drawable.oc_icon_facebook_filled_24_d2d2d2;
        }
        return context.getDrawable(i);
    }
}
