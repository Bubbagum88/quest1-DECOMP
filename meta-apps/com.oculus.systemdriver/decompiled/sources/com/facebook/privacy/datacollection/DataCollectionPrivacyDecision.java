package com.facebook.privacy.datacollection;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DataCollectionPrivacyDecision {
    private final Map<String, DataCollectionMitigation> mMitigations = new LinkedHashMap();
    private final String mPdNumber;

    public DataCollectionPrivacyDecision(String decisionNumberString, List<DataCollectionMitigation> privacyMitigations) {
        this.mPdNumber = decisionNumberString.toUpperCase(Locale.US);
        for (DataCollectionMitigation mitigation : privacyMitigations) {
            this.mMitigations.put(mitigation.getNumber(), mitigation);
        }
    }

    public Optional<DataCollectionMitigation> getMitigation(String mitigationNumber) {
        return Optional.ofNullable(this.mMitigations.get(mitigationNumber));
    }

    public Collection<DataCollectionMitigation> getMitigations() {
        return this.mMitigations.values();
    }

    public void addMitigation(DataCollectionMitigation mitigation) {
        this.mMitigations.put(mitigation.getNumber(), mitigation);
    }

    public String getNumber() {
        return this.mPdNumber;
    }
}
