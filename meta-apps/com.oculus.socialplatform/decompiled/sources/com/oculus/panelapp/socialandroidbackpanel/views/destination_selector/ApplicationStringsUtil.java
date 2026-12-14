package com.oculus.panelapp.socialandroidbackpanel.views.destination_selector;

import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ApplicationStringsUtil {
    public static String getApplicationSubtitleAvailability(Resources resources, int i, int i2) {
        int i3;
        if (i >= i2) {
            i3 = R.string.social_create_vr_invite_destination_availability_all;
        } else {
            if (i != 1) {
                return resources.getString(R.string.social_create_vr_invite_destination_availability_some, AnonymousClass001.A1b(Integer.valueOf(i), i2));
            }
            i3 = R.string.social_create_vr_invite_destination_availability_only_you;
        }
        return resources.getString(i3);
    }

    public static String getApplicationSubtitle(Resources resources, int i, int i2, int i3) {
        return String.format("%s  %s  %s", C1Gc.A0q(resources, String.valueOf(i), R.string.social_create_vr_invite_destination_subtitle), resources.getString(R.string.social_create_vr_invite_destination_concat_symbol), getApplicationSubtitleAvailability(resources, i2, i3));
    }
}
