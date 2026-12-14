package com.oculus.fitnesstracker.provider;

import android.net.Uri;

/* loaded from: classes.dex */
public class FitnessDataContract {
    public static final String AUTHORITY = "com.oculus.fitnesstracker.fitnessdata";
    public static final int INVALID_ERROR_CODE = -1;
    public static final String MATCHER_PATH_ACHIEVEMENTS = "achievements";
    public static final String MATCHER_PATH_DAILY_SUMMARY_STATS = "daily-summary-stats";
    public static final String MATCHER_PATH_EFFORT = "effort";
    public static final String MATCHER_PATH_INTENSITY = "intensity";
    public static final String PACKAGE_NAME = "com.oculus.fitnesstracker";
    public static final String PATH_ACHIEVEMENTS = "achievements";
    public static final String PATH_DAILY_SUMMARY_STATS = "daily-summary-stats";
    public static final String PATH_EFFORT = "effort";
    public static final String PATH_INTENSITY = "intensity";
    private static final String PATH_SHUTDOWN = "shutdown";
    private static final String PATH_SLEEP = "sleep";
    private static final String SCHEME_NAME = "content";
    public static final int USER_ID_SELF = -1;

    public static Uri providerUri() {
        return new Uri.Builder().scheme(SCHEME_NAME).encodedAuthority(AUTHORITY).build();
    }

    public static Uri uriForDailySummaryStats() {
        return new Uri.Builder().scheme(SCHEME_NAME).encodedAuthority(AUTHORITY).path("daily-summary-stats").build();
    }

    public static Uri uriForAchievements() {
        return new Uri.Builder().scheme(SCHEME_NAME).encodedAuthority(AUTHORITY).path("achievements").build();
    }

    public static Uri uriForIntensity() {
        return new Uri.Builder().scheme(SCHEME_NAME).encodedAuthority(AUTHORITY).path("intensity").build();
    }

    private static Uri.Builder getBuilderWithUserId(int i) {
        Uri.Builder builder = new Uri.Builder();
        builder.scheme(SCHEME_NAME);
        if (i > 0) {
            return builder.encodedAuthority(String.valueOf(i) + "@com.oculus.fitnesstracker.fitnessdata");
        }
        return builder.encodedAuthority(AUTHORITY);
    }

    public static Uri uriForEffort() {
        return uriForEffort(-1);
    }

    public static Uri uriForSleep() {
        return uriForSleep(-1);
    }

    public static Uri uriForShutdown() {
        return uriForShutdown(-1);
    }

    public static Uri uriForEffort(int i) {
        return getBuilderWithUserId(i).path("effort").build();
    }

    public static Uri uriForSleep(int i) {
        return getBuilderWithUserId(i).path(PATH_SLEEP).build();
    }

    public static Uri uriForShutdown(int i) {
        return getBuilderWithUserId(i).path(PATH_SHUTDOWN).build();
    }
}
