package com.facebook.videolite.transcoder.base;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.util.Util;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoTranscodeProfileLevelParams {
    public final int level;
    public final MediaCodecType mMediaCodecType;
    public final int profile;
    public final boolean useBframe;

    public static boolean isBaselineProfile(int i) {
        return 1 == i;
    }

    public String toString() {
        HashMap hashMap = new HashMap();
        hashMap.put("codec", this.mMediaCodecType);
        hashMap.put("profile", Integer.valueOf(this.profile));
        hashMap.put("level", Integer.valueOf(this.level));
        hashMap.put("useBframe", Boolean.valueOf(this.useBframe));
        return Util.toString(VideoTranscodeProfileLevelParams.class, hashMap, false);
    }
}
