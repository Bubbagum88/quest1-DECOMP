package com.facebook.privacy.datacollection;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DataCollectionMitigation {
    private final String mNumber;
    private final PrivacyConcepts mPrivacyConcepts;
    private final String mPrivacyDecisionNumber;

    public DataCollectionMitigation(String mitigationNumber, String pdNumber, PrivacyConcepts privacyConcepts) {
        this.mNumber = mitigationNumber.toUpperCase(Locale.US);
        this.mPrivacyDecisionNumber = pdNumber;
        this.mPrivacyConcepts = privacyConcepts;
    }

    public String getNumber() {
        return this.mNumber;
    }

    public String getPrivacyDecisionNumber() {
        return this.mPrivacyDecisionNumber;
    }

    public PrivacyConcepts getPrivacyConcepts() {
        return this.mPrivacyConcepts;
    }
}
