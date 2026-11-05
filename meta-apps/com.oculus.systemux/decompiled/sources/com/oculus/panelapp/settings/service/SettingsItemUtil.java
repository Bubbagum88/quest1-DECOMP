package com.oculus.panelapp.settings.service;

import android.content.Context;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.sections.tracking.TrackingUtils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsItemUtil {
    public static boolean isTrackingItemVisible(Context context, PreferencesManager preferencesManager, String str) {
        Pair pair = preferencesManager.getBoolean(str);
        return TrackingUtils.isGuideBookAvailable(context) && ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }
}
