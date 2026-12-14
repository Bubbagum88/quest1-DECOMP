package com.facebook.videolite.base.clock;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ClockImpl implements Clock {
    @Override // com.facebook.videolite.base.clock.Clock
    public final long currentTimeMillis() {
        return System.currentTimeMillis();
    }
}
