package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrefetchFilter {
    final Map<String, Long> mRequestTimestamps = new HashMap();

    public final synchronized void remove(String str) {
        this.mRequestTimestamps.remove(str);
    }
}
