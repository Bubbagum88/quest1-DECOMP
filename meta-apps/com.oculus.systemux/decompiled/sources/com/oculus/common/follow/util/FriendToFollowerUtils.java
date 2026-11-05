package com.oculus.common.follow.util;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.user.SimileAccountUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FriendToFollowerUtils {
    public static boolean isFollowModelEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED) || SimileAccountUtil.isSimileAccount(context);
    }

    public static boolean isFollowSearchEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.SIMILE_VR_FOLLOW_SEARCH);
    }

    public static boolean isFollowBackOnRequestsEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.VR_ALLOW_FOLLOW_REQUESTS_TO_FOLLOW_BACK);
    }

    public static boolean shouldPerformOptimisticUpdates(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.VR_FOLLOWER_PERFORM_OPTIMISTIC_UPDATES);
    }

    public static boolean isMutualContextInFollowRequestListEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.VR_PROFILE_MUTUAL_CONTEXT_FOLLOW_REQUEST);
    }
}
