package com.oculus.identitymanagement.capabilities.contentprovider;

/* loaded from: classes2.dex */
public class CapabilitiesProviderHelper {
    public static final String PARENTAL_SUPERVISION_FEATURE_SOCIAL_BLOCK_ENABLED_DC = "vr_youth_platform:feature_social_block_enabled";
    public static final String PARENTAL_SUPERVISION_PRODUCT_ENABLED_DC = "vr_youth_platform:product_enabled";
    public static final String SOCIAL_PARENTAL_CONTROL_DC = "oculus_shared_social:oculus_social_parental_control";
    public static final String TAG = "CapabilitiesProviderHelper";

    /* renamed from: com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability;

        static {
            int[] iArr = new int[SystemCapability.values().length];
            $SwitchMap$com$oculus$identitymanagement$capabilities$contentprovider$SystemCapability = iArr;
            try {
                iArr[SystemCapability.SIDELOADED_APP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SystemCapability.OCULUS_LINK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SystemCapability.SOCIAL_ALL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
