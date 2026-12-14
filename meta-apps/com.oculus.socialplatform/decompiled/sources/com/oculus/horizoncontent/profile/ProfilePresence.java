package com.oculus.horizoncontent.profile;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class ProfilePresence {
    public String mPresenceString;
    public ProfilePresenceType mPresenceType;

    public String getPresenceString() {
        return this.mPresenceString;
    }

    public ProfilePresenceType getPresenceType() {
        return this.mPresenceType;
    }

    public ProfilePresence(ProfilePresenceType profilePresenceType, String str) {
        this.mPresenceType = profilePresenceType;
        this.mPresenceString = str;
    }

    @Nullable
    public static String getLastActiveInVrString(Resources resources, Long l, String str) {
        int i;
        Object[] A1a;
        boolean A1R = AnonymousClass001.A1R(str.length());
        int timeAgoMinutes = getTimeAgoMinutes(l);
        if (timeAgoMinutes < 60) {
            i = R.string.profile_tablet_last_active_time_in_oc_in_minutes;
            if (A1R) {
                i = R.string.profile_tablet_last_active_time_in_vr_in_minutes;
                A1a = AnonymousClass001.A1b(str, timeAgoMinutes);
            }
            A1a = AnonymousClass001.A1a(timeAgoMinutes);
        } else {
            timeAgoMinutes /= 60;
            if (timeAgoMinutes < 24) {
                i = R.string.profile_tablet_last_active_time_in_oc_in_hours;
                if (A1R) {
                    i = R.string.profile_tablet_last_active_time_in_vr_in_hours;
                    A1a = AnonymousClass001.A1b(str, timeAgoMinutes);
                }
                A1a = AnonymousClass001.A1a(timeAgoMinutes);
            } else {
                timeAgoMinutes /= 24;
                if (timeAgoMinutes >= 3) {
                    return null;
                }
                i = R.string.profile_tablet_last_active_time_in_oc_in_days;
                if (A1R) {
                    i = R.string.profile_tablet_last_active_time_in_vr_in_days;
                    A1a = AnonymousClass001.A1b(str, timeAgoMinutes);
                }
                A1a = AnonymousClass001.A1a(timeAgoMinutes);
            }
        }
        return resources.getString(i, A1a);
    }

    public static int getTimeAgoMinutes(Long l) {
        int currentTimeMillis = ((int) ((System.currentTimeMillis() / 1000) - l.longValue())) / 60;
        if (currentTimeMillis == 0) {
            return 1;
        }
        return currentTimeMillis;
    }
}
