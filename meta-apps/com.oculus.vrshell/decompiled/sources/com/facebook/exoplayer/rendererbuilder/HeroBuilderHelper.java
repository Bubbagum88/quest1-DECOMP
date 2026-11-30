package com.facebook.exoplayer.rendererbuilder;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.VideoSource;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroBuilderHelper {
    public static int getDashLiveEdgeLatencyMs(HeroPlayerSetting heroPlayerSetting, VideoSource videoSource) {
        long jMax = heroPlayerSetting.liveDashEdgeLatencyMs;
        if (videoSource != null && videoSource.mLiveLatency > 0) {
            jMax = Math.max(videoSource.mLiveLatency, jMax);
        }
        return (int) jMax;
    }

    public static boolean isLocalFileOrContent(Uri uri) {
        if (uri == null || TextUtils.isEmpty(uri.toString())) {
            return false;
        }
        return TextUtils.isEmpty(uri.getScheme()) || "file".equals(uri.getScheme()) || "content".equals(uri.getScheme());
    }
}
