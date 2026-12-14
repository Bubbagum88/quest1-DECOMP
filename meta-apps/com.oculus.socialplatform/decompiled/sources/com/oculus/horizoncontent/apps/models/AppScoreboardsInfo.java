package com.oculus.horizoncontent.apps.models;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AppScoreboardsInfo {
    public final String mAppId;
    public final boolean mHasAchievements;
    public final boolean mHasLeaderboards;

    public String getAppId() {
        return this.mAppId;
    }

    public boolean getHasAchievements() {
        return this.mHasAchievements;
    }

    public boolean getHasLeaderboards() {
        return this.mHasLeaderboards;
    }

    public AppScoreboardsInfo(String str, boolean z, boolean z2) {
        this.mAppId = str;
        this.mHasAchievements = z;
        this.mHasLeaderboards = z2;
    }
}
