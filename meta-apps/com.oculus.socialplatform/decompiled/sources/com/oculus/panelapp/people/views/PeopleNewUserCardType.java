package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum PeopleNewUserCardType {
    PLAY_MINI_GOLF(Integer.valueOf(R.string.people_tablet_new_user_mini_golf_title), Integer.valueOf(R.string.people_tablet_new_user_mini_golf_subtitle), Integer.valueOf(R.string.people_tablet_new_user_mini_golf_button_text), null, Integer.valueOf(R.drawable.play_mini_golf), "2462678267173943"),
    PLAY_REC_ROOM(Integer.valueOf(R.string.people_tablet_new_user_rec_room_title), Integer.valueOf(R.string.people_tablet_new_user_rec_room_subtitle), Integer.valueOf(R.string.people_tablet_new_user_rec_room_button_text), null, Integer.valueOf(R.drawable.play_rec_room), "2173678582678296"),
    LINK_ACCOUNTS(Integer.valueOf(R.string.people_tablet_new_user_linking_title), Integer.valueOf(R.string.people_tablet_new_user_linking_subtitle), Integer.valueOf(R.string.people_tablet_new_user_linking_primary_button_text), Integer.valueOf(R.string.people_tablet_new_user_linking_secondary_button_text), Integer.valueOf(R.drawable.add_accounts), "");

    public final String mGameID;
    public final Integer mImageID;
    public final Integer mPrimaryButtonTextID;

    @Nullable
    public final Integer mSecondaryButtonTextID;
    public final Integer mSubtitleID;
    public final Integer mTitleID;

    @Nullable
    public Drawable getCardImage(Context context) {
        return context.getDrawable(this.mImageID.intValue());
    }

    public String getGameID() {
        return this.mGameID;
    }

    public String getPrimaryButtonTextString(Resources resources) {
        return C1Gf.A0J(resources, this.mPrimaryButtonTextID);
    }

    @Nullable
    public String getSecondaryButtonTextString(Resources resources) {
        Integer num = this.mSecondaryButtonTextID;
        if (num == null) {
            return null;
        }
        return C1Gf.A0J(resources, num);
    }

    public String getSubtitleString(Resources resources) {
        return C1Gf.A0J(resources, this.mSubtitleID);
    }

    public String getTitleString(Resources resources) {
        return C1Gf.A0J(resources, this.mTitleID);
    }

    PeopleNewUserCardType(@StringRes Integer num, @StringRes Integer num2, @StringRes Integer num3, @Nullable @StringRes Integer num4, @DrawableRes Integer num5, String str) {
        this.mTitleID = num;
        this.mSubtitleID = num2;
        this.mPrimaryButtonTextID = num3;
        this.mSecondaryButtonTextID = num4;
        this.mImageID = num5;
        this.mGameID = str;
    }
}
