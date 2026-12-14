package com.oculus.fitnesstracker.provider;

import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import android.net.Uri;

/* loaded from: classes2.dex */
public class FitnessDataContract {
    public static final String AUTHORITY = "com.oculus.fitnesstracker.fitnessdata";
    public static final int INVALID_ERROR_CODE = -1;
    public static final String MATCHER_PATH_ACHIEVEMENTS = "achievements";
    public static final String MATCHER_PATH_BLUETOOTH = "bluetooth";
    public static final String MATCHER_PATH_DAILY_SUMMARY_STATS = "daily-summary-stats";
    public static final String MATCHER_PATH_EFFORT = "effort";
    public static final String MATCHER_PATH_INTENSITY = "intensity";
    public static final String PACKAGE_NAME = "com.oculus.fitnesstracker";
    public static final String PATH_ACHIEVEMENTS = "achievements";
    public static final String PATH_BLUETOOTH = "bluetooth";
    public static final String PATH_DAILY_SUMMARY_STATS = "daily-summary-stats";
    public static final String PATH_EFFORT = "effort";
    public static final String PATH_INTENSITY = "intensity";
    public static final String PATH_SHUTDOWN = "shutdown";
    public static final String PATH_SLEEP = "sleep";
    public static final String SCHEME_NAME = "content";
    public static final int USER_ID_SELF = -1;

    public static Uri.Builder getBuilderWithUserId(int i) {
        Uri.Builder builder = new Uri.Builder();
        builder.scheme(SCHEME_NAME);
        return i > 0 ? builder.encodedAuthority(C000200j.A0H(String.valueOf(i), "@", AUTHORITY)) : builder.encodedAuthority(AUTHORITY);
    }

    public static Uri providerUri() {
        return C06910gm.A0O().build();
    }

    public static Uri uriForAchievements() {
        return C06920gn.A0F(C06910gm.A0O(), "achievements");
    }

    public static Uri uriForBluetooth() {
        return C06920gn.A0F(C06910gm.A0O(), "bluetooth");
    }

    public static Uri uriForDailySummaryStats() {
        return C06920gn.A0F(C06910gm.A0O(), "daily-summary-stats");
    }

    public static Uri uriForEffort(int i) {
        return C06920gn.A0F(getBuilderWithUserId(i), "effort");
    }

    public static Uri uriForIntensity() {
        return C06920gn.A0F(C06910gm.A0O(), "intensity");
    }

    public static Uri uriForShutdown(int i) {
        return C06920gn.A0F(getBuilderWithUserId(i), PATH_SHUTDOWN);
    }

    public static Uri uriForSleep(int i) {
        return C06920gn.A0F(getBuilderWithUserId(i), PATH_SLEEP);
    }

    public static Uri uriForEffort() {
        return uriForEffort(-1);
    }

    public static Uri uriForShutdown() {
        return uriForShutdown(-1);
    }

    public static Uri uriForSleep() {
        return uriForSleep(-1);
    }
}
