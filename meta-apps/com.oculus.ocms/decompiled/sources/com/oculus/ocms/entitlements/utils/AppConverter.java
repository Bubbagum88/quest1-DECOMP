package com.oculus.ocms.entitlements.utils;

import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageStatus;
import com.oculus.graphql.oculus.enums.GraphQLApp2DMode;
import com.oculus.graphql.oculus.enums.GraphQLApplicationCategoryEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationInteractionModeEnum;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLComfortRatingEnum;
import com.oculus.graphql.oculus.enums.GraphQLEntitlementGrantReasonEnum;
import com.oculus.graphql.oculus.enums.GraphQLHeadTrackingMode;
import com.oculus.graphql.oculus.enums.GraphQLMicrophoneUsageEnum;
import com.oculus.graphql.oculus.enums.GraphQLOCApplicationShareCapability;
import com.oculus.graphql.oculus.enums.GraphQLSupportedPlayerModeEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCAppReportMethod;
import com.oculus.library.model.AppStatus;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import com.oculus.ocms.entitlements.data.localapp.LocalAppState;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.C0Z0;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0098\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0014\u0010\u0003\u001a\u00020\u00042\n\u0010\u0005\u001a\u00060\u0006j\u0002`\u0007H\u0007J\u0010\u0010\b\u001a\u00020\t2\b\u0010\n\u001a\u0004\u0018\u00010\u000bJ\u0018\u0010\f\u001a\u00020\r2\u000e\u0010\u000e\u001a\n\u0018\u00010\u000fj\u0004\u0018\u0001`\u0010H\u0007J\u0018\u0010\u0011\u001a\u00020\u00122\u000e\u0010\u0013\u001a\n\u0018\u00010\u0014j\u0004\u0018\u0001`\u0015H\u0007J\u0010\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u0019H\u0007J\u0018\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u0018\u001a\u00020\u001c2\b\u0010\n\u001a\u0004\u0018\u00010\u000bJ\u0018\u0010\u001d\u001a\u00020\u001e2\u000e\u0010\u001f\u001a\n\u0018\u00010 j\u0004\u0018\u0001`!H\u0007J\u0018\u0010\"\u001a\u00020#2\u000e\u0010$\u001a\n\u0018\u00010%j\u0004\u0018\u0001`&H\u0007J\u001c\u0010'\u001a\b\u0012\u0004\u0012\u00020)0(2\f\u0010*\u001a\b\u0012\u0004\u0012\u00020+0(H\u0007J\u000e\u0010,\u001a\u00020\t2\u0006\u0010-\u001a\u00020.J\u001e\u0010/\u001a\u0010\u0012\u0004\u0012\u000201\u0012\u0004\u0012\u000202\u0018\u0001002\u0006\u0010\u0018\u001a\u00020\u0019H\u0007J\u0018\u00103\u001a\u0002042\u000e\u00105\u001a\n\u0018\u000106j\u0004\u0018\u0001`7H\u0007J\u0010\u00108\u001a\u0002092\u0006\u0010:\u001a\u00020;H\u0002J\u000e\u0010<\u001a\u00020=2\u0006\u0010>\u001a\u00020\tJ\u0018\u0010?\u001a\u00020@2\u000e\u0010A\u001a\n\u0018\u00010Bj\u0004\u0018\u0001`CH\u0007J\"\u0010D\u001a\b\u0012\u0004\u0012\u00020E0(2\u0012\u0010F\u001a\u000e\u0012\b\u0012\u00060Gj\u0002`H\u0018\u00010(H\u0007J\u0014\u0010I\u001a\u00020J2\n\u0010K\u001a\u00060Lj\u0002`MH\u0007J\"\u0010N\u001a\b\u0012\u0004\u0012\u00020O0(2\u0012\u0010P\u001a\u000e\u0012\b\u0012\u00060Qj\u0002`R\u0018\u00010(H\u0007J \u0010S\u001a\b\u0012\u0004\u0012\u00020T0(2\u0010\u0010U\u001a\f\u0012\b\u0012\u00060Vj\u0002`W0(H\u0007¨\u0006X"}, d2 = {"Lcom/oculus/ocms/entitlements/utils/AppConverter;", "", "()V", "app2dModeToOld", "Lcom/oculus/library/model/App2DMode;", "app2DMode", "Lcom/oculus/graphql/oculus/enums/GraphQLApp2DMode;", "Lcom/oculus/ocms/entitlements/data/entitlement/App2DMode;", "appStateToOld", "Lcom/oculus/library/model/AppStatus;", "localAppData", "Lcom/oculus/ocms/entitlements/data/entitlement/LocalAppData;", "categoryToOld", "Lcom/oculus/library/model/Category;", NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY, "Lcom/oculus/graphql/oculus/enums/GraphQLApplicationCategoryEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/Category;", "comfortRatingToOld", "Lcom/oculus/library/model/ComfortRating;", "comfortRating", "Lcom/oculus/graphql/oculus/enums/GraphQLComfortRatingEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/ComfortRating;", "convertEntitlementToAppBuilder", "Lcom/oculus/library/model/App$Builder;", "entitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "convertToApp", "Lcom/oculus/library/model/App;", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "grantReasonToOld", "Lcom/oculus/library/model/GrantReason;", "grantReason", "Lcom/oculus/graphql/oculus/enums/GraphQLEntitlementGrantReasonEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/GrantReason;", "headTrackingToOld", "Lcom/oculus/library/model/HeadTracking;", "headTracking", "Lcom/oculus/graphql/oculus/enums/GraphQLHeadTrackingMode;", "Lcom/oculus/ocms/entitlements/data/entitlement/HeadTracking;", "inputDevicesToOld", "", "Lcom/oculus/library/model/InputDevice;", "inputDevices", "Lcom/oculus/ocms/entitlements/data/entitlement/InputDevice;", "libraryPackageStatusToOldAppStatus", "libraryPackageStatus", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageStatus;", "makeImageMap", "", "Lcom/oculus/library/model/Image$ImageName;", "Lcom/oculus/library/model/Image;", "microphoneUsageToOld", "Lcom/oculus/library/model/MicrophoneUsage;", "microphoneUsage", "Lcom/oculus/graphql/oculus/enums/GraphQLMicrophoneUsageEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/MicrophoneUsage;", "newEntitlementOriginToOld", "Lcom/oculus/library/model/EntitlementOrigin;", "entitlementOrigin", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "oldAppStateToNew", "Lcom/oculus/ocms/entitlements/data/localapp/LocalAppState;", LibrarySyncMutationParams.PARAM_APP_STATUS, "platformToOld", "Lcom/oculus/library/model/SupportedPlatform;", "platform", "Lcom/oculus/graphql/oculus/enums/GraphQLApplicationPlatformEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/Platform;", "playerModesToOld", "Lcom/oculus/library/model/PlayMode;", "playerModes", "Lcom/oculus/graphql/oculus/enums/GraphQLSupportedPlayerModeEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/PlayerMode;", "reportMethodToOld", "Lcom/oculus/library/model/ReportMethod;", "reportMethod", "Lcom/oculus/graphql/oculus/enums/GraphQLXOCOCAppReportMethod;", "Lcom/oculus/ocms/entitlements/data/entitlement/ReportMethod;", "shareCapabilitiesToOld", "Lcom/oculus/library/model/AppMediaCapability;", "shareCapabilities", "Lcom/oculus/graphql/oculus/enums/GraphQLOCApplicationShareCapability;", "Lcom/oculus/ocms/entitlements/data/entitlement/ShareCapability;", "userInteractionModesToOld", "Lcom/oculus/library/model/UserInteractionMode;", "userInteractionModes", "Lcom/oculus/graphql/oculus/enums/GraphQLApplicationInteractionModeEnum;", "Lcom/oculus/ocms/entitlements/data/entitlement/UserInteractionMode;", "fbandroid.java.com.oculus.ocms.entitlements.utils.utils"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AppConverter {

    @NotNull
    public static final AppConverter INSTANCE = new AppConverter();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;
        public static final /* synthetic */ int[] $EnumSwitchMapping$10;
        public static final /* synthetic */ int[] $EnumSwitchMapping$11;
        public static final /* synthetic */ int[] $EnumSwitchMapping$12;
        public static final /* synthetic */ int[] $EnumSwitchMapping$13;
        public static final /* synthetic */ int[] $EnumSwitchMapping$14;
        public static final /* synthetic */ int[] $EnumSwitchMapping$2;
        public static final /* synthetic */ int[] $EnumSwitchMapping$3;
        public static final /* synthetic */ int[] $EnumSwitchMapping$4;
        public static final /* synthetic */ int[] $EnumSwitchMapping$5;
        public static final /* synthetic */ int[] $EnumSwitchMapping$6;
        public static final /* synthetic */ int[] $EnumSwitchMapping$7;
        public static final /* synthetic */ int[] $EnumSwitchMapping$8;
        public static final /* synthetic */ int[] $EnumSwitchMapping$9;

        static {
            int[] iArr = new int[AppStatus.values().length];
            try {
                iArr[AppStatus.ENTITLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AppStatus.INSTALLING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[AppStatus.INSTALLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[AppStatus.INSTALL_AVAILABLE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[AppStatus.DOWNLOAD_QUEUED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[AppStatus.DOWNLOADING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[AppStatus.UNINSTALLING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[LocalAppState.values().length];
            try {
                iArr2[LocalAppState.UNKNOWN.ordinal()] = 1;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr2[LocalAppState.UNINSTALLING.ordinal()] = 2;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr2[LocalAppState.ENTITLED.ordinal()] = 3;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr2[LocalAppState.UNINSTALLED.ordinal()] = 4;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr2[LocalAppState.INSTALLING.ordinal()] = 5;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr2[LocalAppState.INSTALLED.ordinal()] = 6;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr2[LocalAppState.INSTALL_AVAILABLE.ordinal()] = 7;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr2[LocalAppState.DOWNLOAD_QUEUED.ordinal()] = 8;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr2[LocalAppState.DOWNLOADING.ordinal()] = 9;
            } catch (NoSuchFieldError unused16) {
            }
            $EnumSwitchMapping$1 = iArr2;
            int[] iArr3 = new int[EntitlementOrigin.values().length];
            try {
                iArr3[EntitlementOrigin.Q4B_REMOTE_CONFIG.ordinal()] = 1;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                iArr3[EntitlementOrigin.Q4B_BUSINESS.ordinal()] = 2;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                iArr3[EntitlementOrigin.OCULUS_STORE.ordinal()] = 3;
            } catch (NoSuchFieldError unused19) {
            }
            $EnumSwitchMapping$2 = iArr3;
            int[] iArr4 = new int[LibraryPackageStatus.values().length];
            try {
                iArr4[LibraryPackageStatus.ENTITLED.ordinal()] = 1;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                iArr4[LibraryPackageStatus.INCOMPATIBLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                iArr4[LibraryPackageStatus.DOWNLOAD_QUEUED.ordinal()] = 3;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                iArr4[LibraryPackageStatus.DOWNLOADING.ordinal()] = 4;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                iArr4[LibraryPackageStatus.INSTALLING.ordinal()] = 5;
            } catch (NoSuchFieldError unused24) {
            }
            try {
                iArr4[LibraryPackageStatus.INSTALLED.ordinal()] = 6;
            } catch (NoSuchFieldError unused25) {
            }
            try {
                iArr4[LibraryPackageStatus.UNINSTALLING.ordinal()] = 7;
            } catch (NoSuchFieldError unused26) {
            }
            try {
                iArr4[LibraryPackageStatus.INSTALL_AVAILABLE.ordinal()] = 8;
            } catch (NoSuchFieldError unused27) {
            }
            $EnumSwitchMapping$3 = iArr4;
            int[] iArr5 = new int[GraphQLComfortRatingEnum.values().length];
            try {
                iArr5[GraphQLComfortRatingEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused28) {
            }
            try {
                iArr5[GraphQLComfortRatingEnum.COMFORTABLE_FOR_ALL.ordinal()] = 2;
            } catch (NoSuchFieldError unused29) {
            }
            try {
                iArr5[GraphQLComfortRatingEnum.COMFORTABLE_FOR_MOST.ordinal()] = 3;
            } catch (NoSuchFieldError unused30) {
            }
            try {
                iArr5[GraphQLComfortRatingEnum.COMFORTABLE_FOR_SOME.ordinal()] = 4;
            } catch (NoSuchFieldError unused31) {
            }
            try {
                iArr5[GraphQLComfortRatingEnum.COMFORTABLE_FOR_FEW.ordinal()] = 5;
            } catch (NoSuchFieldError unused32) {
            }
            try {
                iArr5[GraphQLComfortRatingEnum.NOT_RATED.ordinal()] = 6;
            } catch (NoSuchFieldError unused33) {
            }
            $EnumSwitchMapping$4 = iArr5;
            int[] iArr6 = new int[GraphQLMicrophoneUsageEnum.values().length];
            try {
                iArr6[GraphQLMicrophoneUsageEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused34) {
            }
            try {
                iArr6[GraphQLMicrophoneUsageEnum.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused35) {
            }
            try {
                iArr6[GraphQLMicrophoneUsageEnum.EXCLUSIVE.ordinal()] = 3;
            } catch (NoSuchFieldError unused36) {
            }
            $EnumSwitchMapping$5 = iArr6;
            int[] iArr7 = new int[GraphQLApplicationPlatformEnum.values().length];
            try {
                iArr7[GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused37) {
            }
            try {
                iArr7[GraphQLApplicationPlatformEnum.PC.ordinal()] = 2;
            } catch (NoSuchFieldError unused38) {
            }
            try {
                iArr7[GraphQLApplicationPlatformEnum.NON_EXECUTABLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused39) {
            }
            try {
                iArr7[GraphQLApplicationPlatformEnum.ANDROID.ordinal()] = 4;
            } catch (NoSuchFieldError unused40) {
            }
            try {
                iArr7[GraphQLApplicationPlatformEnum.ANDROID_6DOF.ordinal()] = 5;
            } catch (NoSuchFieldError unused41) {
            }
            try {
                iArr7[GraphQLApplicationPlatformEnum.ANDROID_XROS.ordinal()] = 6;
            } catch (NoSuchFieldError unused42) {
            }
            $EnumSwitchMapping$6 = iArr7;
            int[] iArr8 = new int[GraphQLOCApplicationShareCapability.values().length];
            try {
                iArr8[GraphQLOCApplicationShareCapability.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused43) {
            }
            try {
                iArr8[GraphQLOCApplicationShareCapability.VRCASTING.ordinal()] = 2;
            } catch (NoSuchFieldError unused44) {
            }
            try {
                iArr8[GraphQLOCApplicationShareCapability.SCREENRECORDING.ordinal()] = 3;
            } catch (NoSuchFieldError unused45) {
            }
            try {
                iArr8[GraphQLOCApplicationShareCapability.LIVESTREAMING.ordinal()] = 4;
            } catch (NoSuchFieldError unused46) {
            }
            $EnumSwitchMapping$7 = iArr8;
            int[] iArr9 = new int[GraphQLSupportedPlayerModeEnum.values().length];
            try {
                iArr9[GraphQLSupportedPlayerModeEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused47) {
            }
            try {
                iArr9[GraphQLSupportedPlayerModeEnum.SITTING.ordinal()] = 2;
            } catch (NoSuchFieldError unused48) {
            }
            try {
                iArr9[GraphQLSupportedPlayerModeEnum.STANDING.ordinal()] = 3;
            } catch (NoSuchFieldError unused49) {
            }
            try {
                iArr9[GraphQLSupportedPlayerModeEnum.ROOM_SCALE.ordinal()] = 4;
            } catch (NoSuchFieldError unused50) {
            }
            $EnumSwitchMapping$8 = iArr9;
            int[] iArr10 = new int[GraphQLApplicationCategoryEnum.values().length];
            try {
                iArr10[GraphQLApplicationCategoryEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused51) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.APPS.ordinal()] = 2;
            } catch (NoSuchFieldError unused52) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.CONCEPTS.ordinal()] = 3;
            } catch (NoSuchFieldError unused53) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.EARLY_ACCESS.ordinal()] = 4;
            } catch (NoSuchFieldError unused54) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.ENTERTAINMENT.ordinal()] = 5;
            } catch (NoSuchFieldError unused55) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.ENVIRONMENTS.ordinal()] = 6;
            } catch (NoSuchFieldError unused56) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.ENVIRONMENT_CUSTOMIZATION.ordinal()] = 7;
            } catch (NoSuchFieldError unused57) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.GALLERY.ordinal()] = 8;
            } catch (NoSuchFieldError unused58) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.GAMES.ordinal()] = 9;
            } catch (NoSuchFieldError unused59) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.INTERNAL.ordinal()] = 10;
            } catch (NoSuchFieldError unused60) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.SYSTEM.ordinal()] = 11;
            } catch (NoSuchFieldError unused61) {
            }
            try {
                iArr10[GraphQLApplicationCategoryEnum.TRACKED_KEYBOARD.ordinal()] = 12;
            } catch (NoSuchFieldError unused62) {
            }
            $EnumSwitchMapping$9 = iArr10;
            int[] iArr11 = new int[GraphQLHeadTrackingMode.values().length];
            try {
                iArr11[GraphQLHeadTrackingMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused63) {
            }
            try {
                iArr11[GraphQLHeadTrackingMode.REQUIRE_3DOF.ordinal()] = 2;
            } catch (NoSuchFieldError unused64) {
            }
            try {
                iArr11[GraphQLHeadTrackingMode.ALLOW_6DOF.ordinal()] = 3;
            } catch (NoSuchFieldError unused65) {
            }
            try {
                iArr11[GraphQLHeadTrackingMode.REQUIRE_6DOF.ordinal()] = 4;
            } catch (NoSuchFieldError unused66) {
            }
            $EnumSwitchMapping$10 = iArr11;
            int[] iArr12 = new int[GraphQLEntitlementGrantReasonEnum.values().length];
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused67) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.ADDITIONAL_ENTITLEMENT_GRANT.ordinal()] = 2;
            } catch (NoSuchFieldError unused68) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.ADMIN_OFFER.ordinal()] = 3;
            } catch (NoSuchFieldError unused69) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.BUNDLE_OFFER.ordinal()] = 4;
            } catch (NoSuchFieldError unused70) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.CSR.ordinal()] = 5;
            } catch (NoSuchFieldError unused71) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.DEVELOPER.ordinal()] = 6;
            } catch (NoSuchFieldError unused72) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.ENTERPRISE.ordinal()] = 7;
            } catch (NoSuchFieldError unused73) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.EXTENSION_CONSUMED.ordinal()] = 8;
            } catch (NoSuchFieldError unused74) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.F2P_IAP_MIGRATION.ordinal()] = 9;
            } catch (NoSuchFieldError unused75) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.GIFT.ordinal()] = 10;
            } catch (NoSuchFieldError unused76) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.INTERN.ordinal()] = 11;
            } catch (NoSuchFieldError unused77) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.NUX.ordinal()] = 12;
            } catch (NoSuchFieldError unused78) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.NUX_BUNDLE.ordinal()] = 13;
            } catch (NoSuchFieldError unused79) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.OCULUS_EMPLOYEE_OFFER.ordinal()] = 14;
            } catch (NoSuchFieldError unused80) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.OCULUS_KEYS.ordinal()] = 15;
            } catch (NoSuchFieldError unused81) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.PAID_OFFER.ordinal()] = 16;
            } catch (NoSuchFieldError unused82) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.FREE_OFFER.ordinal()] = 17;
            } catch (NoSuchFieldError unused83) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.PREORDER.ordinal()] = 18;
            } catch (NoSuchFieldError unused84) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.PRESS_OFFER.ordinal()] = 19;
            } catch (NoSuchFieldError unused85) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_OFFER.ordinal()] = 20;
            } catch (NoSuchFieldError unused86) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.RELEASE_CHANNEL_PERMANENT.ordinal()] = 21;
            } catch (NoSuchFieldError unused87) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.RETAIL_DEMO.ordinal()] = 22;
            } catch (NoSuchFieldError unused88) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.SAMSUNG_IMEI_PROMOTION.ordinal()] = 23;
            } catch (NoSuchFieldError unused89) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.SHARED_ON_DEVICE.ordinal()] = 24;
            } catch (NoSuchFieldError unused90) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.STORE_WIDE_OFFER.ordinal()] = 25;
            } catch (NoSuchFieldError unused91) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.TEST_USER.ordinal()] = 26;
            } catch (NoSuchFieldError unused92) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.THREE_DOF_UPGRADE.ordinal()] = 27;
            } catch (NoSuchFieldError unused93) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.TRIAL_OFFER.ordinal()] = 28;
            } catch (NoSuchFieldError unused94) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.UNKNOWN.ordinal()] = 29;
            } catch (NoSuchFieldError unused95) {
            }
            try {
                iArr12[GraphQLEntitlementGrantReasonEnum.XBUY.ordinal()] = 30;
            } catch (NoSuchFieldError unused96) {
            }
            $EnumSwitchMapping$11 = iArr12;
            int[] iArr13 = new int[GraphQLApp2DMode.values().length];
            try {
                iArr13[GraphQLApp2DMode.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused97) {
            }
            try {
                iArr13[GraphQLApp2DMode.NONE.ordinal()] = 2;
            } catch (NoSuchFieldError unused98) {
            }
            try {
                iArr13[GraphQLApp2DMode.ANDROID_2D.ordinal()] = 3;
            } catch (NoSuchFieldError unused99) {
            }
            try {
                iArr13[GraphQLApp2DMode.OCULUS_TV.ordinal()] = 4;
            } catch (NoSuchFieldError unused100) {
            }
            try {
                iArr13[GraphQLApp2DMode.PWA.ordinal()] = 5;
            } catch (NoSuchFieldError unused101) {
            }
            try {
                iArr13[GraphQLApp2DMode.PWA_OCULUS_TV.ordinal()] = 6;
            } catch (NoSuchFieldError unused102) {
            }
            try {
                iArr13[GraphQLApp2DMode.PANEL_APP.ordinal()] = 7;
            } catch (NoSuchFieldError unused103) {
            }
            $EnumSwitchMapping$12 = iArr13;
            int[] iArr14 = new int[GraphQLApplicationInteractionModeEnum.values().length];
            try {
                iArr14[GraphQLApplicationInteractionModeEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused104) {
            }
            try {
                iArr14[GraphQLApplicationInteractionModeEnum.SINGLE_USER.ordinal()] = 2;
            } catch (NoSuchFieldError unused105) {
            }
            try {
                iArr14[GraphQLApplicationInteractionModeEnum.MULTI_USER.ordinal()] = 3;
            } catch (NoSuchFieldError unused106) {
            }
            try {
                iArr14[GraphQLApplicationInteractionModeEnum.CO_OP.ordinal()] = 4;
            } catch (NoSuchFieldError unused107) {
            }
            try {
                iArr14[GraphQLApplicationInteractionModeEnum.CO_EX.ordinal()] = 5;
            } catch (NoSuchFieldError unused108) {
            }
            $EnumSwitchMapping$13 = iArr14;
            int[] iArr15 = new int[GraphQLXOCOCAppReportMethod.values().length];
            try {
                iArr15[GraphQLXOCOCAppReportMethod.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 1;
            } catch (NoSuchFieldError unused109) {
            }
            try {
                iArr15[GraphQLXOCOCAppReportMethod.PLATFORM.ordinal()] = 2;
            } catch (NoSuchFieldError unused110) {
            }
            try {
                iArr15[GraphQLXOCOCAppReportMethod.CALLBACK.ordinal()] = 3;
            } catch (NoSuchFieldError unused111) {
            }
            try {
                iArr15[GraphQLXOCOCAppReportMethod.E2E.ordinal()] = 4;
            } catch (NoSuchFieldError unused112) {
            }
            $EnumSwitchMapping$14 = iArr15;
        }
    }

    @NotNull
    public static final LocalAppState A01(@NotNull AppStatus appStatus) {
        C0Z0.A06(appStatus, 0);
        switch (appStatus.ordinal()) {
            case 1:
                return LocalAppState.UNINSTALLED;
            case 2:
            default:
                return LocalAppState.UNKNOWN;
            case 3:
                return LocalAppState.DOWNLOAD_QUEUED;
            case 4:
                return LocalAppState.DOWNLOADING;
            case 5:
                return LocalAppState.INSTALLING;
            case 6:
                return LocalAppState.INSTALLED;
            case 7:
                return LocalAppState.UNINSTALLING;
            case 8:
                return LocalAppState.INSTALL_AVAILABLE;
        }
    }

    @NotNull
    public static final AppStatus A00(@Nullable LocalAppData localAppData) {
        LocalAppState localAppState;
        if (localAppData != null && (localAppState = localAppData.localAppState) != null) {
            switch (localAppState) {
                case ENTITLED:
                case UNINSTALLED:
                    break;
                case DOWNLOAD_QUEUED:
                    return AppStatus.DOWNLOAD_QUEUED;
                case DOWNLOADING:
                    return AppStatus.DOWNLOADING;
                case UNKNOWN:
                    return AppStatus.UNKNOWN;
                case INSTALLING:
                    return AppStatus.INSTALLING;
                case INSTALLED:
                    return AppStatus.INSTALLED;
                case INSTALL_AVAILABLE:
                    return AppStatus.INSTALL_AVAILABLE;
                case UNINSTALLING:
                    return AppStatus.UNINSTALLING;
                default:
                    throw new NoWhenBranchMatchedException();
            }
        }
        return AppStatus.ENTITLED;
    }

    /* JADX WARN: Removed duplicated region for block: B:121:0x0224  */
    /* JADX WARN: Removed duplicated region for block: B:130:0x023d  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x029b  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0146  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0184  */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.oculus.library.model.App A02(@org.jetbrains.annotations.NotNull com.oculus.ocms.entitlements.data.entitlement.Entitlement r107, @org.jetbrains.annotations.Nullable com.oculus.ocms.entitlements.data.entitlement.LocalAppData r108) {
        /*
            Method dump skipped, instructions count: 1262
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.entitlements.utils.AppConverter.A02(com.oculus.ocms.entitlements.data.entitlement.Entitlement, com.oculus.ocms.entitlements.data.entitlement.LocalAppData):com.oculus.library.model.App");
    }
}
