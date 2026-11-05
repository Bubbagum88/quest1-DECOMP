package com.oculus.remotewipe;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum Source {
    UNKNOWN,
    PUSH_NOTIFICATION,
    ENTERPRISE_PUSH_NOTIFICATION,
    COLD_START
}
