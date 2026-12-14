package com.facebook.privacy.datacollection;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class EvidenceCollectionPrivacyDecisionService {
    private static final ArrayList<DataCollectionMitigation> HARDCODED_MITIGATIONS = new ArrayList<>(Arrays.asList(new DataCollectionMitigation("M136519", "L328757PRV", new PrivacyConcepts(false, SemanticType.LOCATION_COUNTRY, false)), new DataCollectionMitigation("M147073", "L22184PRV5", new PrivacyConcepts(true, SemanticType.LOCATION_COUNTRY, true)), new DataCollectionMitigation("M148412", "L26395PRV", new PrivacyConcepts(true, SemanticType.LOCATION_PRECISE, false))));
    private static final Map<String, DataCollectionPrivacyDecision> mPdNumbersToPrivacyDecisions = Collections.synchronizedMap(initPrivacyDecisionMap());
    private static final Map<String, String> mMitigationToPrivacyDecisionNumbers = Collections.synchronizedMap(initMitigationToPrivacyDecisionNumberMap());

    public static Optional<DataCollectionPrivacyDecision> getPrivacyDecision(String privacyDecisionNumber) {
        return Optional.ofNullable(mPdNumbersToPrivacyDecisions.get(privacyDecisionNumber));
    }

    public static void addPrivacyDecision(String privacyDecisionNumber, DataCollectionPrivacyDecision privacyDecision) {
        mPdNumbersToPrivacyDecisions.put(privacyDecisionNumber, privacyDecision);
        for (DataCollectionMitigation mitigation : privacyDecision.getMitigations()) {
            mMitigationToPrivacyDecisionNumbers.put(mitigation.getNumber(), privacyDecision.getNumber());
        }
    }

    public static Optional<DataCollectionMitigation> getPrivacyMitigation(String privacyMitigationNumber) {
        String pdNumber = mMitigationToPrivacyDecisionNumbers.get(privacyMitigationNumber);
        if (pdNumber == null) {
            return Optional.empty();
        }
        DataCollectionPrivacyDecision privacyDecision = mPdNumbersToPrivacyDecisions.get(pdNumber);
        if (privacyDecision == null) {
            return Optional.empty();
        }
        return privacyDecision.getMitigation(privacyMitigationNumber);
    }

    private static Map<String, DataCollectionPrivacyDecision> initPrivacyDecisionMap() {
        Map<String, DataCollectionPrivacyDecision> initialHardcodedPrivacyDecisionMap = new HashMap<>();
        Iterator<DataCollectionMitigation> it = HARDCODED_MITIGATIONS.iterator();
        while (it.hasNext()) {
            DataCollectionMitigation mitigation = it.next();
            DataCollectionPrivacyDecision pd = initialHardcodedPrivacyDecisionMap.get(mitigation.getPrivacyDecisionNumber());
            if (pd == null) {
                DataCollectionPrivacyDecision pd2 = new DataCollectionPrivacyDecision(mitigation.getPrivacyDecisionNumber(), Arrays.asList(mitigation));
                initialHardcodedPrivacyDecisionMap.put(pd2.getNumber(), pd2);
            } else {
                pd.addMitigation(mitigation);
            }
        }
        return initialHardcodedPrivacyDecisionMap;
    }

    private static Map<String, String> initMitigationToPrivacyDecisionNumberMap() {
        Map<String, String> initialHardcodedMitigationToPdNumberMap = new HashMap<>();
        Iterator<DataCollectionMitigation> it = HARDCODED_MITIGATIONS.iterator();
        while (it.hasNext()) {
            DataCollectionMitigation mitigation = it.next();
            initialHardcodedMitigationToPdNumberMap.put(mitigation.getNumber(), mitigation.getPrivacyDecisionNumber());
        }
        return initialHardcodedMitigationToPdNumberMap;
    }
}
