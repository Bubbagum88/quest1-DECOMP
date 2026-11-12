package com.oculus.library.utils.app;

import android.database.MatrixCursor;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class AppsCursor extends MatrixCursor {
    public static final String[] COLUMNS = {LibraryDBContract.Columns.ITEM_ID.name, LibraryDBContract.Columns.NAME.name, LibraryDBContract.Columns.APPLICATION_GROUPING_ID.name, LibraryDBContract.Columns.APPLICATION_ORGANIZATION_ID.name, LibraryDBContract.Columns.IMAGE_SOURCE_SQUARE.name, LibraryDBContract.Columns.IMAGE_SOURCE_MAIN.name, LibraryDBContract.Columns.IMAGE_SOURCE_TINY.name, LibraryDBContract.Columns.SMALL_LANDSCAPE_IMAGE.name, LibraryDBContract.Columns.MEDIUM_LANDSCAPE_IMAGE.name, LibraryDBContract.Columns.HERO_IMAGE.name, LibraryDBContract.Columns.IMAGE_LOGO_TRANSPARENT.name, LibraryDBContract.Columns.PACKAGE_NAME.name, LibraryDBContract.Columns.LATEST_VERSION_CODE.name, LibraryDBContract.Columns.LATEST_VERSION_NAME.name, LibraryDBContract.Columns.LATEST_SDK_TARGET_VERSION.name, LibraryDBContract.Columns.MINIMAL_CONTENT_DOWNLOAD_SIZE.name, LibraryDBContract.Columns.INSTALLATION_SIZE.name, LibraryDBContract.Columns.DOWNLOADED_SIZE.name, LibraryDBContract.Columns.PERMISSIONS.name, LibraryDBContract.Columns.INSTALLABLE_ON_EXTERNAL_STORAGE.name, LibraryDBContract.Columns.USER_QUALITY_RATING.name, LibraryDBContract.Columns.STATUS.name, LibraryDBContract.Columns.CLOUD_STORAGE_STATUS.name, LibraryDBContract.Columns.SUPPORTED_INPUT_DEVICES.name, LibraryDBContract.Columns.ENTITLEMENT_HASH.name, LibraryDBContract.Columns.APP_SCOPED_USER_ID.name, LibraryDBContract.Columns.RECENT_ACTIVITY.name, LibraryDBContract.Columns.COMFORT_RATING.name, LibraryDBContract.Columns.FAVORITE.name, LibraryDBContract.Columns.UNSEEN.name, LibraryDBContract.Columns.LIVESTREAMING_STATUS.name, LibraryDBContract.Columns.LIVESTREAMING_STATUS_AUDIO_HOOKING_ENABLED.name, LibraryDBContract.Columns.CHROMECAST_AUDIO_ENABLED.name, LibraryDBContract.Columns.MIN_RECOMMENDED_VERSION_CODE.name, LibraryDBContract.Columns.MIN_REQUIRED_VERSION_CODE.name, LibraryDBContract.Columns.MICROPHONE_USAGE.name, LibraryDBContract.Columns.TOTAL_ACTIVITY.name, LibraryDBContract.Columns.PATCH_DOWNLOAD_SIZE.name, LibraryDBContract.Columns.APK_FULL_SIZE.name, LibraryDBContract.Columns.OBB_FULL_SIZE.name, LibraryDBContract.Columns.IS_DEMO_OF.name, LibraryDBContract.Columns.SUPPORTED_PLATFORM.name, LibraryDBContract.Columns.APP_MEDIA_CAPABILITIES.name, LibraryDBContract.Columns.PLAY_MODES.name, LibraryDBContract.Columns.CATEGORY.name, LibraryDBContract.Columns.HEAD_TRACKING.name, LibraryDBContract.Columns.GRANT_REASON.name, LibraryDBContract.Columns.GRANT_TIME.name, LibraryDBContract.Columns.GRANT_EXPIRATION.name, LibraryDBContract.Columns.CURRENT_LANGUAGE_PACK.name, LibraryDBContract.Columns.PERMISSIONS_V2.name, LibraryDBContract.Columns.INTERNET_CONNECTION.name, LibraryDBContract.Columns.TRUSTED_BINARY_STATUS.name, LibraryDBContract.Columns.IS_CONCEPT.name, LibraryDBContract.Columns.IS_PWA.name, LibraryDBContract.Columns.IS_TV_APP.name, LibraryDBContract.Columns.IS_TEST.name, LibraryDBContract.Columns.SYSTEM_UI_AS_OVERLAY_MODE.name, LibraryDBContract.Columns.AUTO_UPDATE_ENABLED.name, LibraryDBContract.Columns.DUC_NON_COMPLIANT.name, LibraryDBContract.Columns.ACCESS_FEATURE_KEYS.name, LibraryDBContract.Columns.ENVIRONMENT_SOURCE_ID.name, LibraryDBContract.Columns.ENVIRONMENT_SOURCE_DISPLAY_NAME.name, LibraryDBContract.Columns.APP_2D_MODE.name, LibraryDBContract.Columns.USER_INTERACTION_MODES.name, LibraryDBContract.Columns.IS_LAUNCH_RESTRICTED.name, LibraryDBContract.Columns.MAX_GROUP_LAUNCH_CAPACITY.name, LibraryDBContract.Columns.ENTITLEMENT_ORIGIN.name, LibraryDBContract.Columns.ALLOWED_PLAY_TIME_SECS.name, LibraryDBContract.Columns.TRIAL_STARTED.name, LibraryDBContract.Columns.IARC_AGE_RATING_ID.name, LibraryDBContract.Columns.IS_ROLLBACK_ENABLED.name, LibraryDBContract.Columns.REPORT_METHOD.name, LibraryDBContract.Columns.INSTALL_STATUS.name, LibraryDBContract.Columns.IS_APP_LEVEL_AGE_CHECK_ENABLED.name, LibraryDBContract.Columns.IS_CLOUD_BACKUP_ENABLED.name, LibraryDBContract.Columns.IS_CLOUD_BACKUP_IN_PROGRESS.name};

    public AppsCursor(int i) {
        super(COLUMNS, i);
    }

    public static String A00(App app, Image.ImageName imageName) {
        Image image = app.images.get(imageName);
        return image == null ? "" : image.uri;
    }

    public final void A01(Collection<App> collection) {
        Iterator<App> it = collection.iterator();
        while (it.hasNext()) {
            App appA0S = C04790l0.A0S(it);
            Object[] objArr = new Object[77];
            objArr[0] = appA0S.id;
            objArr[1] = appA0S.displayName;
            objArr[2] = appA0S.applicationGroupingId;
            objArr[3] = appA0S.applicationOrganizationId;
            objArr[4] = A00(appA0S, Image.ImageName.SOURCE_SQUARE);
            objArr[5] = A00(appA0S, Image.ImageName.SOURCE_MAIN);
            objArr[6] = A00(appA0S, Image.ImageName.SOURCE_TINY);
            objArr[7] = A00(appA0S, Image.ImageName.LANDSCAPE_SMALL);
            objArr[8] = A00(appA0S, Image.ImageName.LANDSCAPE_MEDIUM);
            objArr[9] = A00(appA0S, Image.ImageName.HERO);
            objArr[10] = A00(appA0S, Image.ImageName.LOGO_TRANSPARENT);
            objArr[11] = appA0S.packageName;
            AnonymousClass000.A17(objArr, 12, appA0S.latestVersionCode);
            objArr[13] = appA0S.latestVersionName;
            AnonymousClass000.A16(objArr, appA0S.latestTargetSdkVersion, 14);
            AnonymousClass000.A17(objArr, 15, appA0S.minimalContentDownloadSize);
            AnonymousClass000.A17(objArr, 16, appA0S.downloadSizeBytes);
            AnonymousClass000.A17(objArr, 17, appA0S.downloadedSizeBytes);
            objArr[18] = "";
            AnonymousClass000.A16(objArr, appA0S.installableOnExternalStorage ? 1 : 0, 19);
            objArr[20] = 0;
            objArr[21] = appA0S.status;
            objArr[22] = appA0S.cloudStorageStatus;
            objArr[23] = AppConverter.A05(appA0S.supportedInputDevices);
            objArr[24] = appA0S.entitlementHash;
            objArr[25] = appA0S.appScopedUserId;
            AnonymousClass000.A17(objArr, 26, appA0S.recentActivityMs);
            objArr[27] = appA0S.comfortRating.name();
            objArr[28] = 0;
            AnonymousClass000.A16(objArr, appA0S.isUnseen ? 1 : 0, 29);
            objArr[30] = "UNKNOWN";
            objArr[31] = 0;
            objArr[32] = 0;
            AnonymousClass000.A17(objArr, 33, appA0S.minRecommendedVersionCode);
            AnonymousClass000.A17(objArr, 34, appA0S.minRequiredVersionCode);
            objArr[35] = appA0S.microphoneUsage.name();
            AnonymousClass000.A17(objArr, 36, appA0S.totalActivitySecs);
            objArr[37] = 0;
            AnonymousClass000.A17(objArr, 38, appA0S.apkFullSizeBytes);
            objArr[39] = 0;
            objArr[40] = appA0S.isDemoOf;
            objArr[41] = appA0S.platform.name();
            objArr[42] = AppConverter.A02(appA0S.appMediaCapabilities);
            objArr[43] = AppConverter.A04(appA0S.playModes);
            objArr[44] = appA0S.category.name();
            objArr[45] = appA0S.headTracking.name();
            objArr[46] = appA0S.grantReason.name();
            AnonymousClass000.A17(objArr, 47, appA0S.grantTimeMs);
            AnonymousClass000.A17(objArr, 48, appA0S.grantExpirationMs);
            objArr[49] = appA0S.currentLanguagePack;
            objArr[50] = AppConverter.A03(appA0S.latestPermissions);
            objArr[51] = appA0S.internetConnection;
            objArr[52] = appA0S.trustedBinaryStatus;
            AnonymousClass000.A16(objArr, appA0S.isConcept ? 1 : 0, 53);
            AnonymousClass000.A16(objArr, appA0S.isPWA ? 1 : 0, 54);
            AnonymousClass000.A16(objArr, appA0S.isTVApp ? 1 : 0, 55);
            AnonymousClass000.A16(objArr, appA0S.isTest ? 1 : 0, 56);
            objArr[57] = appA0S.systemUiAsOverlayMode;
            AnonymousClass000.A16(objArr, appA0S.autoUpdateEnabled ? 1 : 0, 58);
            AnonymousClass000.A16(objArr, appA0S.ducNonCompliant ? 1 : 0, 59);
            List<String> list = appA0S.accessFeatureKeys;
            StringBuffer stringBuffer = new StringBuffer();
            for (int i = 0; i < list.size(); i++) {
                if (i > 0) {
                    stringBuffer.append(";");
                }
                stringBuffer.append(C04790l0.A0q(list, i));
            }
            objArr[60] = stringBuffer.toString();
            objArr[61] = appA0S.environmentSourceId;
            objArr[62] = appA0S.environmentSourceDisplayName;
            objArr[63] = appA0S.app2DMode;
            objArr[64] = AppConverter.A06(appA0S.userInteractionModes);
            AnonymousClass000.A16(objArr, appA0S.isMvanLaunchRestricted ? 1 : 0, 65);
            AnonymousClass000.A16(objArr, appA0S.maxGroupLaunchCapacity, 66);
            AnonymousClass000.A16(objArr, appA0S.mEntitlementOrigin.origin, 67);
            AnonymousClass000.A17(objArr, 68, appA0S.allowedPlayTimeSecs);
            AnonymousClass000.A16(objArr, appA0S.trialStarted ? 1 : 0, 69);
            objArr[70] = appA0S.iarcAgeRatingId;
            AnonymousClass000.A16(objArr, appA0S.isRollbackEnabled ? 1 : 0, 71);
            objArr[72] = appA0S.reportMethod.name();
            objArr[73] = appA0S.installStatus;
            AnonymousClass000.A16(objArr, appA0S.isAppLevelAgeCheckEnabled ? 1 : 0, 74);
            AnonymousClass000.A16(objArr, appA0S.isCloudBackupEnabled ? 1 : 0, 75);
            AnonymousClass000.A16(objArr, appA0S.isCloudBackupInProgress ? 1 : 0, 76);
            addRow(objArr);
        }
    }
}
