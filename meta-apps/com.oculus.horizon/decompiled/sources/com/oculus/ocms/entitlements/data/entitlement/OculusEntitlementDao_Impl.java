package com.oculus.ocms.entitlements.data.entitlement;

import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.enums.GraphQLApp2DMode;
import com.oculus.graphql.oculus.enums.GraphQLApplicationCategoryEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLComfortRatingEnum;
import com.oculus.graphql.oculus.enums.GraphQLEntitlementGrantReasonEnum;
import com.oculus.graphql.oculus.enums.GraphQLHeadTrackingMode;
import com.oculus.graphql.oculus.enums.GraphQLInternetConnectionEnum;
import com.oculus.graphql.oculus.enums.GraphQLMicrophoneUsageEnum;
import com.oculus.graphql.oculus.enums.GraphQLReleaseChannelAutomaticUpdatesMode;
import com.oculus.graphql.oculus.enums.GraphQLSystemUIAsOverlayMode;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCAppReportMethod;
import com.oculus.library.utils.AppAutoUpdateConverter;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.platform.UserAgentBuilder;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass253;
import kotlin.AnonymousClass295;
import kotlin.C08520qb;
import kotlin.C23o;
import kotlin.C2Ej;

/* loaded from: classes2.dex */
public final class OculusEntitlementDao_Impl implements OculusEntitlementDao {
    public final AnonymousClass295 __db;
    public final C23o<OculusEntitlement> __insertionAdapterOfOculusEntitlement;
    public final AnonymousClass253 __preparedStmtOfDeleteAll;
    public final OculusEntitlementDataConverter __oculusEntitlementDataConverter = new OculusEntitlementDataConverter();
    public final EntitlementDataConverter __entitlementDataConverter = new EntitlementDataConverter();

    /* renamed from: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApp2DMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationCategoryEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationPlatformEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLComfortRatingEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLEntitlementGrantReasonEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLHeadTrackingMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLInternetConnectionEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLMicrophoneUsageEnum;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLReleaseChannelAutomaticUpdatesMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLSystemUIAsOverlayMode;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCOCAppReportMethod;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$entitlements$data$entitlement$AppManagementOperation;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$entitlements$policies$EntitlementOrigin;

        static {
            int[] iArr = new int[AppManagementOperation.values().length];
            $SwitchMap$com$oculus$ocms$entitlements$data$entitlement$AppManagementOperation = iArr;
            try {
                iArr[AppManagementOperation.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AppManagementOperation.INSTALL.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[AppManagementOperation.UNINSTALL.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[EntitlementOrigin.values().length];
            $SwitchMap$com$oculus$ocms$entitlements$policies$EntitlementOrigin = iArr2;
            try {
                iArr2[EntitlementOrigin.UNKNOWN.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[EntitlementOrigin.OCULUS_STORE.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[EntitlementOrigin.Q4B_REMOTE_CONFIG.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[EntitlementOrigin.Q4B_BUSINESS.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            int[] iArr3 = new int[GraphQLXOCOCAppReportMethod.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLXOCOCAppReportMethod = iArr3;
            try {
                iArr3[GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr3[GraphQLXOCOCAppReportMethod.CALLBACK.ordinal()] = 2;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr3[GraphQLXOCOCAppReportMethod.E2E.ordinal()] = 3;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr3[GraphQLXOCOCAppReportMethod.PLATFORM.ordinal()] = 4;
            } catch (NoSuchFieldError unused11) {
            }
            int[] iArr4 = new int[GraphQLApp2DMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApp2DMode = iArr4;
            try {
                iArr4[GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr4[GraphQLApp2DMode.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr4[GraphQLApp2DMode.ANDROID_2D.ordinal()] = 3;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr4[GraphQLApp2DMode.OCULUS_TV.ordinal()] = 4;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr4[GraphQLApp2DMode.PWA.ordinal()] = 5;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr4[GraphQLApp2DMode.PWA_OCULUS_TV.ordinal()] = 6;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                iArr4[GraphQLApp2DMode.PANEL_APP.ordinal()] = 7;
            } catch (NoSuchFieldError unused18) {
            }
            int[] iArr5 = new int[GraphQLReleaseChannelAutomaticUpdatesMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLReleaseChannelAutomaticUpdatesMode = iArr5;
            try {
                iArr5[GraphQLReleaseChannelAutomaticUpdatesMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                iArr5[GraphQLReleaseChannelAutomaticUpdatesMode.DISABLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                iArr5[GraphQLReleaseChannelAutomaticUpdatesMode.ENABLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused21) {
            }
            int[] iArr6 = new int[GraphQLSystemUIAsOverlayMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLSystemUIAsOverlayMode = iArr6;
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.ENABLED.ordinal()] = 2;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.DISABLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.FORCE_ENABLED.ordinal()] = 4;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                iArr6[GraphQLSystemUIAsOverlayMode.FORCE_DISABLED.ordinal()] = 5;
            } catch (NoSuchFieldError unused26) {
            }
            int[] iArr7 = new int[GraphQLInternetConnectionEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLInternetConnectionEnum = iArr7;
            try {
                iArr7[GraphQLInternetConnectionEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused27) {
            }
            try {
                iArr7[GraphQLInternetConnectionEnum.REQUIRED.ordinal()] = 2;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                iArr7[GraphQLInternetConnectionEnum.NOT_REQUIRED.ordinal()] = 3;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                iArr7[GraphQLInternetConnectionEnum.REQUIRED_FOR_DOWNLOAD.ordinal()] = 4;
            } catch (NoSuchFieldError unused30) {
            }
            int[] iArr8 = new int[GraphQLApplicationPlatformEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationPlatformEnum = iArr8;
            try {
                iArr8[GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.ANDROID.ordinal()] = 2;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.PC.ordinal()] = 3;
            } catch (NoSuchFieldError unused33) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.ANDROID_6DOF.ordinal()] = 4;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.NON_EXECUTABLE.ordinal()] = 5;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                iArr8[GraphQLApplicationPlatformEnum.ANDROID_XROS.ordinal()] = 6;
            } catch (NoSuchFieldError unused36) {
            }
            int[] iArr9 = new int[GraphQLMicrophoneUsageEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLMicrophoneUsageEnum = iArr9;
            try {
                iArr9[GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused37) {
            }
            try {
                iArr9[GraphQLMicrophoneUsageEnum.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused38) {
            }
            try {
                iArr9[GraphQLMicrophoneUsageEnum.EXCLUSIVE.ordinal()] = 3;
            } catch (NoSuchFieldError unused39) {
            }
            int[] iArr10 = new int[GraphQLHeadTrackingMode.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLHeadTrackingMode = iArr10;
            try {
                iArr10[GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused40) {
            }
            try {
                iArr10[GraphQLHeadTrackingMode.REQUIRE_3DOF.ordinal()] = 2;
            } catch (NoSuchFieldError unused41) {
            }
            try {
                iArr10[GraphQLHeadTrackingMode.ALLOW_6DOF.ordinal()] = 3;
            } catch (NoSuchFieldError unused42) {
            }
            try {
                iArr10[GraphQLHeadTrackingMode.REQUIRE_6DOF.ordinal()] = 4;
            } catch (NoSuchFieldError unused43) {
            }
            int[] iArr11 = new int[GraphQLApplicationCategoryEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLApplicationCategoryEnum = iArr11;
            try {
                iArr11[GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused44) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.APPS.ordinal()] = 2;
            } catch (NoSuchFieldError unused45) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.CONCEPTS.ordinal()] = 3;
            } catch (NoSuchFieldError unused46) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.EARLY_ACCESS.ordinal()] = 4;
            } catch (NoSuchFieldError unused47) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.ENTERTAINMENT.ordinal()] = 5;
            } catch (NoSuchFieldError unused48) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.ENVIRONMENTS.ordinal()] = 6;
            } catch (NoSuchFieldError unused49) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.ENVIRONMENT_CUSTOMIZATION.ordinal()] = 7;
            } catch (NoSuchFieldError unused50) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.GALLERY.ordinal()] = 8;
            } catch (NoSuchFieldError unused51) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.GAMES.ordinal()] = 9;
            } catch (NoSuchFieldError unused52) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.INTERNAL.ordinal()] = 10;
            } catch (NoSuchFieldError unused53) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.SYSTEM.ordinal()] = 11;
            } catch (NoSuchFieldError unused54) {
            }
            try {
                iArr11[GraphQLApplicationCategoryEnum.TRACKED_KEYBOARD.ordinal()] = 12;
            } catch (NoSuchFieldError unused55) {
            }
            int[] iArr12 = new int[GraphQLComfortRatingEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLComfortRatingEnum = iArr12;
            try {
                iArr12[GraphQLComfortRatingEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused56) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_ALL.ordinal()] = 2;
            } catch (NoSuchFieldError unused57) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_MOST.ordinal()] = 3;
            } catch (NoSuchFieldError unused58) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_SOME.ordinal()] = 4;
            } catch (NoSuchFieldError unused59) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.COMFORTABLE_FOR_FEW.ordinal()] = 5;
            } catch (NoSuchFieldError unused60) {
            }
            try {
                iArr12[GraphQLComfortRatingEnum.NOT_RATED.ordinal()] = 6;
            } catch (NoSuchFieldError unused61) {
            }
            int[] iArr13 = new int[GraphQLEntitlementGrantReasonEnum.values().length];
            $SwitchMap$com$oculus$graphql$oculus$enums$GraphQLEntitlementGrantReasonEnum = iArr13;
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused62) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.ADDITIONAL_ENTITLEMENT_GRANT.ordinal()] = 2;
            } catch (NoSuchFieldError unused63) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.ADMIN_OFFER.ordinal()] = 3;
            } catch (NoSuchFieldError unused64) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.BUNDLE_OFFER.ordinal()] = 4;
            } catch (NoSuchFieldError unused65) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.CSR.ordinal()] = 5;
            } catch (NoSuchFieldError unused66) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.DEVELOPER.ordinal()] = 6;
            } catch (NoSuchFieldError unused67) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.ENTERPRISE.ordinal()] = 7;
            } catch (NoSuchFieldError unused68) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.EXTENSION_CONSUMED.ordinal()] = 8;
            } catch (NoSuchFieldError unused69) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.F2P_IAP_MIGRATION.ordinal()] = 9;
            } catch (NoSuchFieldError unused70) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.GIFT.ordinal()] = 10;
            } catch (NoSuchFieldError unused71) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.INTERN.ordinal()] = 11;
            } catch (NoSuchFieldError unused72) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.NUX.ordinal()] = 12;
            } catch (NoSuchFieldError unused73) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.NUX_BUNDLE.ordinal()] = 13;
            } catch (NoSuchFieldError unused74) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.OCULUS_EMPLOYEE_OFFER.ordinal()] = 14;
            } catch (NoSuchFieldError unused75) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.OCULUS_KEYS.ordinal()] = 15;
            } catch (NoSuchFieldError unused76) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.PAID_OFFER.ordinal()] = 16;
            } catch (NoSuchFieldError unused77) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.FREE_OFFER.ordinal()] = 17;
            } catch (NoSuchFieldError unused78) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.PREORDER.ordinal()] = 18;
            } catch (NoSuchFieldError unused79) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.PRESS_OFFER.ordinal()] = 19;
            } catch (NoSuchFieldError unused80) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_OFFER.ordinal()] = 20;
            } catch (NoSuchFieldError unused81) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_PERMANENT.ordinal()] = 21;
            } catch (NoSuchFieldError unused82) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.RETAIL_DEMO.ordinal()] = 22;
            } catch (NoSuchFieldError unused83) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.SAMSUNG_IMEI_PROMOTION.ordinal()] = 23;
            } catch (NoSuchFieldError unused84) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.SHARED_ON_DEVICE.ordinal()] = 24;
            } catch (NoSuchFieldError unused85) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.STORE_WIDE_OFFER.ordinal()] = 25;
            } catch (NoSuchFieldError unused86) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.TEST_USER.ordinal()] = 26;
            } catch (NoSuchFieldError unused87) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.THREE_DOF_UPGRADE.ordinal()] = 27;
            } catch (NoSuchFieldError unused88) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.TRIAL_OFFER.ordinal()] = 28;
            } catch (NoSuchFieldError unused89) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.UNKNOWN.ordinal()] = 29;
            } catch (NoSuchFieldError unused90) {
            }
            try {
                iArr13[GraphQLEntitlementGrantReasonEnum.XBUY.ordinal()] = 30;
            } catch (NoSuchFieldError unused91) {
            }
        }
    }

    public OculusEntitlementDao_Impl(AnonymousClass295 anonymousClass295) {
        this.__db = anonymousClass295;
        this.__insertionAdapterOfOculusEntitlement = new C23o<OculusEntitlement>(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl.1
            @Override // kotlin.C23o
            public final /* bridge */ /* synthetic */ void A0C(C2Ej c2Ej, OculusEntitlement oculusEntitlement) {
                String str;
                String str2;
                String str3;
                String str4;
                String str5;
                String str6;
                String str7;
                String str8;
                String str9;
                String str10;
                String str11;
                String str12;
                String str13;
                OculusEntitlement oculusEntitlement2 = oculusEntitlement;
                C08520qb.A12(c2Ej, oculusEntitlement2.entitlementHash, 1);
                c2Ej.A1K(2, C23o.A00(oculusEntitlement2.supportedInputDevices));
                GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum = oculusEntitlement2.grantReason;
                if (graphQLEntitlementGrantReasonEnum == null) {
                    c2Ej.A1J(3);
                } else {
                    switch (graphQLEntitlementGrantReasonEnum.ordinal()) {
                        case 0:
                            str = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str = "ADDITIONAL_ENTITLEMENT_GRANT";
                            break;
                        case 2:
                            str = "ADMIN_OFFER";
                            break;
                        case 3:
                            str = "BUNDLE_OFFER";
                            break;
                        case 4:
                            str = "CSR";
                            break;
                        case 5:
                            str = "DEVELOPER";
                            break;
                        case 6:
                            str = "ENTERPRISE";
                            break;
                        case 7:
                            str = "EXTENSION_CONSUMED";
                            break;
                        case 8:
                            str = "F2P_IAP_MIGRATION";
                            break;
                        case 9:
                            str = "GIFT";
                            break;
                        case 10:
                            str = "INTERN";
                            break;
                        case 11:
                            str = "NUX";
                            break;
                        case 12:
                            str = "NUX_BUNDLE";
                            break;
                        case 13:
                            str = "OCULUS_EMPLOYEE_OFFER";
                            break;
                        case 14:
                            str = "OCULUS_KEYS";
                            break;
                        case 15:
                            str = "PAID_OFFER";
                            break;
                        case 16:
                            str = "FREE_OFFER";
                            break;
                        case 17:
                            str = "PREORDER";
                            break;
                        case 18:
                            str = "PRESS_OFFER";
                            break;
                        case 19:
                            str = "RELEASE_CHANNEL_OFFER";
                            break;
                        case 20:
                            str = "RELEASE_CHANNEL_PERMANENT";
                            break;
                        case 21:
                            str = "RETAIL_DEMO";
                            break;
                        case 22:
                            str = "SAMSUNG_IMEI_PROMOTION";
                            break;
                        case 23:
                            str = "SHARED_ON_DEVICE";
                            break;
                        case 24:
                            str = "STORE_WIDE_OFFER";
                            break;
                        case 25:
                            str = "TEST_USER";
                            break;
                        case 26:
                            str = "THREE_DOF_UPGRADE";
                            break;
                        case 27:
                            str = "TRIAL_OFFER";
                            break;
                        case 28:
                            str = "UNKNOWN";
                            break;
                        case 29:
                            str = "XBUY";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLEntitlementGrantReasonEnum));
                    }
                    c2Ej.A1K(3, str);
                }
                C23o.A02(c2Ej, oculusEntitlement2.grantTimeMs, 4);
                C23o.A02(c2Ej, oculusEntitlement2.grantExpirationMs, 5);
                GraphQLComfortRatingEnum graphQLComfortRatingEnum = oculusEntitlement2.comfortRating;
                if (graphQLComfortRatingEnum == null) {
                    c2Ej.A1J(6);
                } else {
                    switch (graphQLComfortRatingEnum.ordinal()) {
                        case 0:
                            str2 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str2 = "COMFORTABLE_FOR_ALL";
                            break;
                        case 2:
                            str2 = "COMFORTABLE_FOR_MOST";
                            break;
                        case 3:
                            str2 = "COMFORTABLE_FOR_SOME";
                            break;
                        case 4:
                            str2 = "COMFORTABLE_FOR_FEW";
                            break;
                        case 5:
                            str2 = "NOT_RATED";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLComfortRatingEnum));
                    }
                    c2Ej.A1K(6, str2);
                }
                GraphQLApplicationCategoryEnum graphQLApplicationCategoryEnum = oculusEntitlement2.category;
                if (graphQLApplicationCategoryEnum == null) {
                    c2Ej.A1J(7);
                } else {
                    switch (graphQLApplicationCategoryEnum.ordinal()) {
                        case 0:
                            str3 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str3 = "APPS";
                            break;
                        case 2:
                            str3 = "CONCEPTS";
                            break;
                        case 3:
                            str3 = "EARLY_ACCESS";
                            break;
                        case 4:
                            str3 = "ENTERTAINMENT";
                            break;
                        case 5:
                            str3 = "ENVIRONMENTS";
                            break;
                        case 6:
                            str3 = "ENVIRONMENT_CUSTOMIZATION";
                            break;
                        case 7:
                            str3 = "GALLERY";
                            break;
                        case 8:
                            str3 = "GAMES";
                            break;
                        case 9:
                            str3 = "INTERNAL";
                            break;
                        case 10:
                            str3 = "SYSTEM";
                            break;
                        case 11:
                            str3 = "TRACKED_KEYBOARD";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLApplicationCategoryEnum));
                    }
                    c2Ej.A1K(7, str3);
                }
                c2Ej.A1I(8, oculusEntitlement2.recentActivitySecs);
                c2Ej.A1I(9, oculusEntitlement2.totalActivitySecs);
                C08520qb.A12(c2Ej, oculusEntitlement2.applicationGroupingId, 10);
                C08520qb.A12(c2Ej, oculusEntitlement2.applicationOrganizationId, 11);
                c2Ej.A1I(12, oculusEntitlement2.isCloudStorageEnabled ? 1L : 0L);
                C08520qb.A12(c2Ej, oculusEntitlement2.coverSquareImageUri, 13);
                C08520qb.A12(c2Ej, oculusEntitlement2.coverLandscapeImageUri, 14);
                C08520qb.A12(c2Ej, oculusEntitlement2.smallLandscapeImageUri, 15);
                C08520qb.A12(c2Ej, oculusEntitlement2.mediumLandscapeImageUri, 16);
                C08520qb.A12(c2Ej, oculusEntitlement2.thumbnailUri, 17);
                C08520qb.A12(c2Ej, oculusEntitlement2.heroImageUri, 18);
                C08520qb.A12(c2Ej, oculusEntitlement2.logoTransparentImageUri, 19);
                GraphQLHeadTrackingMode graphQLHeadTrackingMode = oculusEntitlement2.headTracking;
                if (graphQLHeadTrackingMode == null) {
                    c2Ej.A1J(20);
                } else {
                    switch (graphQLHeadTrackingMode.ordinal()) {
                        case 0:
                            str4 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str4 = "REQUIRE_3DOF";
                            break;
                        case 2:
                            str4 = "ALLOW_6DOF";
                            break;
                        case 3:
                            str4 = "REQUIRE_6DOF";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLHeadTrackingMode));
                    }
                    c2Ej.A1K(20, str4);
                }
                C08520qb.A12(c2Ej, oculusEntitlement2.appScopedUserId, 21);
                GraphQLMicrophoneUsageEnum graphQLMicrophoneUsageEnum = oculusEntitlement2.microphoneUsage;
                if (graphQLMicrophoneUsageEnum == null) {
                    c2Ej.A1J(22);
                } else {
                    switch (graphQLMicrophoneUsageEnum.ordinal()) {
                        case 0:
                            str5 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str5 = JoinableVideoChatsVisibilityMode.NONE;
                            break;
                        case 2:
                            str5 = "EXCLUSIVE";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLMicrophoneUsageEnum));
                    }
                    c2Ej.A1K(22, str5);
                }
                C23o.A01(c2Ej, oculusEntitlement2.minRecommendedVersionCode, 23);
                C23o.A01(c2Ej, oculusEntitlement2.minRequiredVersionCode, 24);
                C08520qb.A12(c2Ej, oculusEntitlement2.isDemoOf, 25);
                GraphQLApplicationPlatformEnum graphQLApplicationPlatformEnum = oculusEntitlement2.platform;
                if (graphQLApplicationPlatformEnum == null) {
                    c2Ej.A1J(26);
                } else {
                    switch (graphQLApplicationPlatformEnum.ordinal()) {
                        case 0:
                            str6 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str6 = "ANDROID";
                            break;
                        case 2:
                            str6 = "PC";
                            break;
                        case 3:
                            str6 = "ANDROID_6DOF";
                            break;
                        case 4:
                            str6 = "NON_EXECUTABLE";
                            break;
                        case 5:
                            str6 = "ANDROID_XROS";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLApplicationPlatformEnum));
                    }
                    c2Ej.A1K(26, str6);
                }
                c2Ej.A1K(27, C23o.A00(oculusEntitlement2.shareCapabilities));
                c2Ej.A1K(28, C23o.A00(oculusEntitlement2.supportedPlayerModes));
                GraphQLInternetConnectionEnum graphQLInternetConnectionEnum = oculusEntitlement2.internetConnection;
                if (graphQLInternetConnectionEnum == null) {
                    c2Ej.A1J(29);
                } else {
                    switch (graphQLInternetConnectionEnum.ordinal()) {
                        case 0:
                            str7 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str7 = "REQUIRED";
                            break;
                        case 2:
                            str7 = "NOT_REQUIRED";
                            break;
                        case 3:
                            str7 = "REQUIRED_FOR_DOWNLOAD";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLInternetConnectionEnum));
                    }
                    c2Ej.A1K(29, str7);
                }
                c2Ej.A1I(30, oculusEntitlement2.isConcept ? 1L : 0L);
                c2Ej.A1I(31, oculusEntitlement2.isPwa ? 1L : 0L);
                c2Ej.A1I(32, oculusEntitlement2.isTvApp ? 1L : 0L);
                c2Ej.A1I(33, oculusEntitlement2.isTest ? 1L : 0L);
                GraphQLSystemUIAsOverlayMode graphQLSystemUIAsOverlayMode = oculusEntitlement2.systemUiAsOverlayMode;
                if (graphQLSystemUIAsOverlayMode == null) {
                    c2Ej.A1J(34);
                } else {
                    switch (graphQLSystemUIAsOverlayMode.ordinal()) {
                        case 0:
                            str8 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str8 = AppAutoUpdateConverter.ENABLED;
                            break;
                        case 2:
                            str8 = "DISABLED";
                            break;
                        case 3:
                            str8 = "FORCE_ENABLED";
                            break;
                        case 4:
                            str8 = "FORCE_DISABLED";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLSystemUIAsOverlayMode));
                    }
                    c2Ej.A1K(34, str8);
                }
                GraphQLReleaseChannelAutomaticUpdatesMode graphQLReleaseChannelAutomaticUpdatesMode = oculusEntitlement2.autoUpdateMode;
                if (graphQLReleaseChannelAutomaticUpdatesMode == null) {
                    c2Ej.A1J(35);
                } else {
                    switch (graphQLReleaseChannelAutomaticUpdatesMode.ordinal()) {
                        case 0:
                            str9 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str9 = "DISABLED";
                            break;
                        case 2:
                            str9 = AppAutoUpdateConverter.ENABLED;
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLReleaseChannelAutomaticUpdatesMode));
                    }
                    c2Ej.A1K(35, str9);
                }
                c2Ej.A1I(36, oculusEntitlement2.isDucNonCompliant ? 1L : 0L);
                c2Ej.A1K(37, C23o.A00(oculusEntitlement2.canAccessFeatureKeys));
                C08520qb.A12(c2Ej, oculusEntitlement2.environmentSourceId, 38);
                C08520qb.A12(c2Ej, oculusEntitlement2.environmentSourceDisplayName, 39);
                GraphQLApp2DMode graphQLApp2DMode = oculusEntitlement2.app2dMode;
                if (graphQLApp2DMode == null) {
                    c2Ej.A1J(40);
                } else {
                    switch (graphQLApp2DMode.ordinal()) {
                        case 0:
                            str10 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str10 = JoinableVideoChatsVisibilityMode.NONE;
                            break;
                        case 2:
                            str10 = "ANDROID_2D";
                            break;
                        case 3:
                            str10 = "OCULUS_TV";
                            break;
                        case 4:
                            str10 = "PWA";
                            break;
                        case 5:
                            str10 = "PWA_OCULUS_TV";
                            break;
                        case 6:
                            str10 = "PANEL_APP";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLApp2DMode));
                    }
                    c2Ej.A1K(40, str10);
                }
                c2Ej.A1K(41, C23o.A00(oculusEntitlement2.userInteractionModes));
                c2Ej.A1I(42, oculusEntitlement2.isMvanLaunchRestricted ? 1L : 0L);
                C23o.A01(c2Ej, oculusEntitlement2.maxGroupLaunchCapacity, 43);
                c2Ej.A1I(44, oculusEntitlement2.apkSizeBytes);
                c2Ej.A1I(45, oculusEntitlement2.totalDownloadSizeBytes);
                GraphQLXOCOCAppReportMethod graphQLXOCOCAppReportMethod = oculusEntitlement2.reportMethod;
                if (graphQLXOCOCAppReportMethod == null) {
                    c2Ej.A1J(46);
                } else {
                    switch (graphQLXOCOCAppReportMethod.ordinal()) {
                        case 0:
                            str11 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                            break;
                        case 1:
                            str11 = "CALLBACK";
                            break;
                        case 2:
                            str11 = "E2E";
                            break;
                        case 3:
                            str11 = UserAgentBuilder.FB_PLATFORM;
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", graphQLXOCOCAppReportMethod));
                    }
                    c2Ej.A1K(46, str11);
                }
                c2Ej.A1I(47, oculusEntitlement2.lastUpdateTime);
                c2Ej.A1I(48, oculusEntitlement2.appBinaryLastUpdateTime);
                c2Ej.A1I(49, oculusEntitlement2.cloudBackupEnabled ? 1L : 0L);
                c2Ej.A1I(50, oculusEntitlement2.recordId);
                C08520qb.A12(c2Ej, oculusEntitlement2.userId, 51);
                C08520qb.A12(c2Ej, oculusEntitlement2.entitlementId, 52);
                C08520qb.A12(c2Ej, oculusEntitlement2.packageName, 53);
                EntitlementOrigin entitlementOrigin = oculusEntitlement2.entitlementOrigin;
                if (entitlementOrigin == null) {
                    c2Ej.A1J(54);
                } else {
                    switch (entitlementOrigin.ordinal()) {
                        case 0:
                            str12 = "UNKNOWN";
                            break;
                        case 1:
                            str12 = "OCULUS_STORE";
                            break;
                        case 2:
                            str12 = "Q4B_REMOTE_CONFIG";
                            break;
                        case 3:
                            str12 = "Q4B_BUSINESS";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", entitlementOrigin));
                    }
                    c2Ej.A1K(54, str12);
                }
                C08520qb.A12(c2Ej, oculusEntitlement2.displayName, 55);
                c2Ej.A1I(56, oculusEntitlement2.latestVersionCode);
                C08520qb.A12(c2Ej, oculusEntitlement2.latestVersionName, 57);
                c2Ej.A1I(58, oculusEntitlement2.latestTargetSdkVersion);
                c2Ej.A1K(59, C23o.A00(oculusEntitlement2.latestPermissions));
                c2Ej.A1I(60, oculusEntitlement2.isInstallableOnExternalStorage ? 1L : 0L);
                AppManagementOperation appManagementOperation = oculusEntitlement2.appManagementOperation;
                if (appManagementOperation == null) {
                    c2Ej.A1J(61);
                } else {
                    switch (appManagementOperation.ordinal()) {
                        case 0:
                            str13 = JoinableVideoChatsVisibilityMode.NONE;
                            break;
                        case 1:
                            str13 = "INSTALL";
                            break;
                        case 2:
                            str13 = "UNINSTALL";
                            break;
                        default:
                            throw AnonymousClass000.A0H(AnonymousClass000.A0T("Can't convert enum to string, unknown enum value: ", appManagementOperation));
                    }
                    c2Ej.A1K(61, str13);
                }
                EntitlementUpdateInfo entitlementUpdateInfo = oculusEntitlement2.latestUpdateInfo;
                if (entitlementUpdateInfo != null) {
                    C08520qb.A12(c2Ej, entitlementUpdateInfo.latestBinaryId, 62);
                    C08520qb.A12(c2Ej, entitlementUpdateInfo.latestBinaryUri, 63);
                    C08520qb.A12(c2Ej, entitlementUpdateInfo.latestBinaryPackageName, 64);
                    C08520qb.A12(c2Ej, entitlementUpdateInfo.latestBinaryFileName, 65);
                    C08520qb.A12(c2Ej, entitlementUpdateInfo.latestBinaryApkCertSignature, 66);
                    String str14 = entitlementUpdateInfo.latestBinaryChecksumHash;
                    if (str14 != null) {
                        c2Ej.A1K(67, str14);
                        return;
                    }
                } else {
                    c2Ej.A1J(62);
                    c2Ej.A1J(63);
                    c2Ej.A1J(64);
                    c2Ej.A1J(65);
                    c2Ej.A1J(66);
                }
                c2Ej.A1J(67);
            }
        };
        this.__preparedStmtOfDeleteAll = new AnonymousClass253(anonymousClass295) { // from class: com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDao_Impl.2
        };
    }
}
