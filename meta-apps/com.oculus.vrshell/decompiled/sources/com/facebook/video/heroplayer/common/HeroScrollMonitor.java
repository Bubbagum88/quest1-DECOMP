package com.facebook.video.heroplayer.common;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.CopyOnWriteArraySet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroScrollMonitor {
    public static boolean mIsScrolling = false;
    private final CopyOnWriteArraySet<Object> mScrollStateChangeListeners = new CopyOnWriteArraySet<>();
}
