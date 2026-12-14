package com.facebook.optic.surfacemanager;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TimestampNormalizer {
    public long mLastInputTimestampNs = -1;
    public long mLastOutputTimestampNs = -1;
    public final boolean mIsConsistentForSameInput = false;
}
