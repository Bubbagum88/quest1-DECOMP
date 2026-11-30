package com.facebook.video.heroplayer.common;

import android.graphics.SurfaceTexture;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class WarmupPlayerInfo {
    private final boolean mIsBroadcast;
    public final String mKey;
    private final String mPlayOrigin;
    private final String mPlaySubOrigin;
    private final boolean mPlaybackIsLiveStreaming;
    private final String mPlayerFormat;
    public final long mPlayerId;
    private boolean mSkipForegroundPlayerCleanup;
    private final int mStartPositionMs;
    private final HeroSurfaceTexture mSurfaceTexture;
    public SurfaceTextureHolder mSurfaceTextureHolder;
    private final String mVideoId;

    public WarmupPlayerInfo(long j, HeroSurfaceTexture heroSurfaceTexture, String str, String str2, String str3, String str4, String str5, boolean z, boolean z2, boolean z3, int i) {
        this.mPlayerId = j;
        this.mSurfaceTexture = heroSurfaceTexture;
        this.mKey = str;
        this.mVideoId = str2;
        this.mPlayOrigin = str3;
        this.mPlaySubOrigin = str4;
        this.mPlayerFormat = str5;
        this.mIsBroadcast = z;
        this.mPlaybackIsLiveStreaming = z2;
        this.mSkipForegroundPlayerCleanup = z3;
        this.mStartPositionMs = i;
    }

    public final Surface getSurface() {
        HeroSurfaceTexture heroSurfaceTexture = this.mSurfaceTexture;
        if (heroSurfaceTexture == null) {
            SurfaceTextureHolder surfaceTextureHolder = this.mSurfaceTextureHolder;
            if (surfaceTextureHolder != null) {
                return surfaceTextureHolder.mSurface;
            }
            return null;
        }
        return heroSurfaceTexture.mSurface;
    }

    public final void releaseSurfaceTexture() {
        HeroSurfaceTexture heroSurfaceTexture = this.mSurfaceTexture;
        if (heroSurfaceTexture != null) {
            heroSurfaceTexture.release();
        }
        SurfaceTextureHolder surfaceTextureHolder = this.mSurfaceTextureHolder;
        if (surfaceTextureHolder != null) {
            surfaceTextureHolder.mSurface.release();
            surfaceTextureHolder.mSurfaceTexture.release();
        }
    }

    public static class SurfaceTextureHolder {
        final Surface mSurface;
        final SurfaceTexture mSurfaceTexture;

        public SurfaceTextureHolder(SurfaceTexture surfaceTexture, Surface surface) {
            this.mSurfaceTexture = surfaceTexture;
            this.mSurface = surface;
        }
    }
}
