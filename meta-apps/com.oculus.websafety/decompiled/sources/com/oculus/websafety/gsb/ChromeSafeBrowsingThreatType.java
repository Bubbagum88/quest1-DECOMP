package com.oculus.websafety.gsb;

import com.oculus.websafety.gsb.api.ThreatType;

/* loaded from: classes.dex */
public enum ChromeSafeBrowsingThreatType {
    UNWANTED_SOFTWARE(3),
    POTENTIALLY_HARMFUL_APPLICATION(4),
    SOCIAL_ENGINEERING(5),
    SUBRESOURCE_FILTER(13),
    BILLING(15),
    CSD_ALLOWLIST(16),
    HIGH_CONFIDENCE_ALLOWLIST(17),
    MAX_VALUE(18);

    private final int threatTypeId;

    ChromeSafeBrowsingThreatType(int i) {
        this.threatTypeId = i;
    }

    public int getValue() {
        return this.threatTypeId;
    }

    /* renamed from: com.oculus.websafety.gsb.ChromeSafeBrowsingThreatType$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$websafety$gsb$api$ThreatType = new int[ThreatType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$websafety$gsb$api$ThreatType[ThreatType.THREAT_TYPE_UNSPECIFIED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$websafety$gsb$api$ThreatType[ThreatType.MALWARE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$websafety$gsb$api$ThreatType[ThreatType.SOCIAL_ENGINEERING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$websafety$gsb$api$ThreatType[ThreatType.UNWANTED_SOFTWARE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$websafety$gsb$api$ThreatType[ThreatType.POTENTIALLY_HARMFUL_APPLICATION.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    public static ChromeSafeBrowsingThreatType fromThreatType(ThreatType threatType) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$websafety$gsb$api$ThreatType[threatType.ordinal()];
        if (i == 1) {
            return UNWANTED_SOFTWARE;
        }
        if (i == 2) {
            return POTENTIALLY_HARMFUL_APPLICATION;
        }
        if (i == 3) {
            return SOCIAL_ENGINEERING;
        }
        if (i == 4) {
            return UNWANTED_SOFTWARE;
        }
        if (i == 5) {
            return POTENTIALLY_HARMFUL_APPLICATION;
        }
        return UNWANTED_SOFTWARE;
    }
}
