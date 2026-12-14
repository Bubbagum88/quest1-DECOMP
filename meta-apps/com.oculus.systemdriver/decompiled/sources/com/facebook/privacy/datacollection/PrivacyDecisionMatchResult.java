package com.facebook.privacy.datacollection;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrivacyDecisionMatchResult {
    public final String message;
    public final boolean status;

    public PrivacyDecisionMatchResult(boolean isMatched, String errorMessage) {
        this.status = isMatched;
        this.message = errorMessage;
    }
}
