package com.oculus.autoupdates;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.oculus.time.Clock;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_com_oculus_time_Clock_ULSEP_BINDING_ID", "_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class AutoUpdateTimeTracker {
    public static final String AUTO_UPDATE_PREFERENCES = "autoupdate_preferences";
    public static final String LAST_UPDATE_TIME = "LAST_UPDATE_TIME";
    public final Clock mClock;
    public final SharedPreferences mSharedPreferences;

    @Inject
    public AutoUpdateTimeTracker(Context context, @ForAppContext Clock clock) {
        this.mClock = clock;
        this.mSharedPreferences = context.getSharedPreferences(AUTO_UPDATE_PREFERENCES, 0);
    }
}
