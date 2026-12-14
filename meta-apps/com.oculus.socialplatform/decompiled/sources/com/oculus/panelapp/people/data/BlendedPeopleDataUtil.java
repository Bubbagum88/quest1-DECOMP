package com.oculus.panelapp.people.data;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BlendedPeopleDataUtil {
    public static final int MAX_DAYS_FOR_LAST_ACTIVE = 2;

    public static void setLastActiveHoursOrDaysAgo(SocialUser socialUser, String str) {
        socialUser.mLastActive = str;
        socialUser.mPresenceIconType = ProfilePresenceType.VR;
    }

    public static void setLastActiveMinutesAgo(SocialUser socialUser, String str, @Nullable String str2) {
        socialUser.mLastActiveTime = str;
        socialUser.mLastActive = str2;
        socialUser.mPresenceIconType = ProfilePresenceType.VR;
    }

    public static boolean getIsUserActiveInVR(SocialUser socialUser, Context context) {
        return C1Gd.A1X(socialUser, context);
    }

    public static void setLastActiveStatus(SocialUser socialUser, @Nullable String str, Context context, int i) {
        Resources resources;
        int i2;
        int currentTimeMillis = ((int) ((System.currentTimeMillis() / 1000) - i)) / 60;
        if (currentTimeMillis < 60) {
            if (currentTimeMillis == 0) {
                currentTimeMillis = 1;
            }
            setLastActiveMinutesAgo(socialUser, context.getResources().getQuantityString(R.plurals.people_tablet_last_active_in_mins, currentTimeMillis, AnonymousClass001.A1a(currentTimeMillis)), str);
            return;
        }
        int i3 = currentTimeMillis / 60;
        if (i3 < 24) {
            resources = context.getResources();
            i2 = R.plurals.people_tablet_last_active_in_hours;
        } else {
            i3 /= 24;
            if (i3 > 2) {
                return;
            }
            resources = context.getResources();
            i2 = R.plurals.people_tablet_last_active_in_days;
        }
        setLastActiveHoursOrDaysAgo(socialUser, resources.getQuantityString(i2, i3, AnonymousClass001.A1a(i3)));
    }

    public static void setPresence(Context context, SocialUser socialUser, int i, String str) {
        if (C1Gd.A1X(socialUser, context)) {
            socialUser.mPresenceString = str;
            socialUser.mPresenceIconType = ProfilePresenceType.VR;
        } else if (i != -1) {
            setLastActiveStatus(socialUser, str, context, i);
        }
    }
}
