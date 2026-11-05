package com.oculus.common.socialtablet.user;

import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableSet;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.logutilities.LoggingUtil;
import java.lang.reflect.InvocationTargetException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OverrideUtil {
    private static final String TAG = LoggingUtil.tag(OverrideUtil.class);
    private static final ImmutableSet<String> ACCOUNT_TYPES = ImmutableSet.of("SIMILE", "UNIFIED", "LEGACY", "UNKNOWN");

    public static boolean forceFBUnlink() throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        boolean systemPropertyBoolean = AndroidSystemProperties.getSystemPropertyBoolean("debug.socialtablet.force_fb_unlinked", false);
        if (systemPropertyBoolean) {
            BLog.w(TAG, "Forcing FB Unlinked");
        }
        return systemPropertyBoolean;
    }

    public static boolean forceSimileAccountType() {
        return "SIMILE".equals(forceAccountType());
    }

    @Nullable
    public static String forceAccountType() {
        String systemPropertyString = AndroidSystemProperties.getSystemPropertyString("debug.socialtablet.force_account_type", null);
        if (systemPropertyString == null || !ACCOUNT_TYPES.contains(systemPropertyString)) {
            return null;
        }
        BLog.w(TAG, "Forcing account type: %s", systemPropertyString);
        return systemPropertyString;
    }
}
