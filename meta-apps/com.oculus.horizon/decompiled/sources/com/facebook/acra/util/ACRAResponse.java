package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ACRAResponse {
    public int mStatus;

    public void setStatusCode(int i) {
        this.mStatus = i;
    }

    public int getStatusCode() {
        return this.mStatus;
    }
}
