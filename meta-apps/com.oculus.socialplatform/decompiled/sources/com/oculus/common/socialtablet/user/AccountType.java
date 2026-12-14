package com.oculus.common.socialtablet.user;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum AccountType {
    SIMILE(true),
    UNIFIED(true),
    LEGACY(false),
    UNKNOWN(false);

    public final boolean isSupportedBySocialPlatform;

    AccountType(boolean z) {
        this.isSupportedBySocialPlatform = z;
    }
}
