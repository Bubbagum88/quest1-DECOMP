package com.oculus.common.socialtablet.user;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableSet;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OverrideUtil {
    public static final String TAG = LoggingUtil.tag(OverrideUtil.class);
    public static final ImmutableSet<String> ACCOUNT_TYPES = ImmutableSet.A04(new Object[]{"SIMILE", "UNIFIED", "LEGACY", "UNKNOWN"}, 4);

    @Nullable
    public static String forceAccountType() {
        String systemPropertyString = AndroidSystemProperties.getSystemPropertyString("debug.socialtablet.force_account_type", null);
        if (systemPropertyString == null || !ACCOUNT_TYPES.contains(systemPropertyString)) {
            return null;
        }
        C0P1.A0B(TAG, "Forcing account type: %s", systemPropertyString);
        return systemPropertyString;
    }

    public static boolean forceFBUnlink() {
        boolean systemPropertyBoolean = AndroidSystemProperties.getSystemPropertyBoolean("debug.socialtablet.force_fb_unlinked", false);
        if (systemPropertyBoolean) {
            C0P1.A02(TAG, "Forcing FB Unlinked");
        }
        return systemPropertyBoolean;
    }

    public static boolean forceSimileAccountType() {
        return "SIMILE".equals(forceAccountType());
    }
}
