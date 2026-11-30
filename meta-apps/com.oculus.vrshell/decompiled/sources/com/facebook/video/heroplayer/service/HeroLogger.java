package com.facebook.video.heroplayer.service;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroLogger {
    public static final String TAG = HeroService.class.getSimpleName();
    public static boolean DEBUG_LOG_ENABLED = true;

    public static void verboseDebug(String str, Object... objArr) {
        if (DEBUG_LOG_ENABLED) {
            Util.logDebug(TAG, str, objArr);
        }
    }

    public static void verboseDebug(HeroServicePlayer heroServicePlayer, String str, Object... objArr) {
        verboseDebug(TAG, heroServicePlayer, str, objArr);
    }

    public static void verboseDebug(String str, HeroServicePlayer heroServicePlayer, String str2, Object... objArr) {
        if (DEBUG_LOG_ENABLED) {
            Util.logDebug(str, "playerId[" + heroServicePlayer.mId + "]: " + str2, objArr);
        }
    }

    public static void verboseError(HeroServicePlayerInterface heroServicePlayerInterface, Throwable th, String str, Object... objArr) {
        Util.logError(TAG, th, "playerId[" + heroServicePlayerInterface.getId() + "]: " + str, objArr);
    }
}
