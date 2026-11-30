package com.facebook.video.heroplayer.setting;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AudioLazyLoadSetting implements Serializable {
    public final boolean allowJoiningOnSetVolume;
    public final long allowJoiningTimeMs;
    public final boolean fixClockSwitchJump;
    public final boolean fixClockSwitchJumpEnableFbEnded;
    public final int maxLoadTimeBeforeStallMs;

    public static class Builder {
        boolean mAllowJoiningOnSetVolume;
        long mAllowJoiningTimeMs;
        boolean mFixClockSwitchJump;
        boolean mFixClockSwitchJumpEnableFbEnded;
        int mMaxLoadTimeBeforeStallMs = 1000;
    }

    /* synthetic */ AudioLazyLoadSetting(Builder builder, byte b) {
        this(builder);
    }

    private AudioLazyLoadSetting(Builder builder) {
        this.maxLoadTimeBeforeStallMs = builder.mMaxLoadTimeBeforeStallMs;
        this.allowJoiningTimeMs = builder.mAllowJoiningTimeMs;
        this.allowJoiningOnSetVolume = builder.mAllowJoiningOnSetVolume;
        this.fixClockSwitchJump = builder.mFixClockSwitchJump;
        this.fixClockSwitchJumpEnableFbEnded = builder.mFixClockSwitchJumpEnableFbEnded;
    }
}
