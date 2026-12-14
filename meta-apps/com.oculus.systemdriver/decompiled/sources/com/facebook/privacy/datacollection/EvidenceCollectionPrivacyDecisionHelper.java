package com.facebook.privacy.datacollection;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;
import java.util.List;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class EvidenceCollectionPrivacyDecisionHelper {
    public static Optional<Collection<DataCollectionMitigation>> getPrivacyMitigations(String privacyDecisionNumber) {
        Optional<DataCollectionPrivacyDecision> pdOpt = EvidenceCollectionPrivacyDecisionService.getPrivacyDecision(privacyDecisionNumber);
        if (pdOpt.isPresent()) {
            return Optional.of(pdOpt.get().getMitigations());
        }
        return Optional.empty();
    }

    public static Optional<DataCollectionMitigation> getPrivacyMitigation(String mitigationNumber) {
        return EvidenceCollectionPrivacyDecisionService.getPrivacyMitigation(mitigationNumber);
    }

    public static void addPrivacyDecision(String privacyDecisionNumber, List<DataCollectionMitigation> privacyMitigations) {
        DataCollectionPrivacyDecision pd = new DataCollectionPrivacyDecision(privacyDecisionNumber, privacyMitigations);
        EvidenceCollectionPrivacyDecisionService.addPrivacyDecision(pd.getNumber(), pd);
    }

    public static PrivacyDecisionMatchResult isAccessAllowed(String privacyDecisionNumber, PrivacyConcepts requestParams) {
        Optional<Collection<DataCollectionMitigation>> optionalMitigations = getPrivacyMitigations(privacyDecisionNumber);
        if (!optionalMitigations.isPresent()) {
            return new PrivacyDecisionMatchResult(false, "Error: Privacy Decision doesn't exist!");
        }
        for (DataCollectionMitigation mitigation : optionalMitigations.get()) {
            if (mitigation.getPrivacyConcepts().getSemanticType() == requestParams.getSemanticType()) {
                return mitigation.getPrivacyConcepts().matches(requestParams);
            }
        }
        return new PrivacyDecisionMatchResult(false, "Error: No mitigation has the same Semantic type as the request");
    }
}
