package com.oculus.library.utils.app;

import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.secure.trustedapp.AppIdentity$$ExternalSyntheticBackport0;
import com.oculus.common.build.BuildConfig;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import com.oculus.library.model.App2DMode;
import com.oculus.library.model.AppMediaCapability;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.model.Image;
import com.oculus.library.model.InputDevice;
import com.oculus.library.model.PlayMode;
import com.oculus.library.model.UserInteractionMode;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AppConverter {
    public static final String COL_ACCESS_FEATURE_KEYS;
    private static final String COL_ALLOWED_PLAY_TIME_SECS;

    @Deprecated
    public static final String COL_APK_SIZE;
    private static final String COL_APPLICATION_GROUPING_ID;
    private static final String COL_APPLICATION_ORGANIZATION_ID;
    public static final String COL_APP_2D_MODE;
    public static final String COL_APP_MEDIA_CAPABILITIES;
    private static final String COL_APP_SCOPED_USER_ID;
    public static final String COL_AUTO_UPDATE_ENABLED;
    public static final String COL_CATEGORY;
    private static final String COL_CLOUD_STORAGE_STATUS;
    private static final String COL_COMFORT_RATING;
    public static final String COL_CURRENT_LANGUAGE_PACK;
    private static final String COL_DOWNLOADED_SIZE;
    public static final String COL_DUC_NON_COMPLIANT;
    private static final String COL_ENTITLEMENT_HASH;
    public static final String COL_ENTITLEMENT_ORIGIN;
    public static final String COL_ENVIRONMENT_SOURCE_DISPLAY_NAME;
    public static final String COL_ENVIRONMENT_SOURCE_ID;
    public static final String COL_GRANT_EXPIRATION;
    public static final String COL_GRANT_REASON;
    public static final String COL_GRANT_TIME;
    public static final String COL_HEAD_TRACKING;
    private static final String COL_HERO_IMAGE;
    public static final String COL_IARC_AGE_RATING_ID;
    private static final String COL_IMAGE_SOURCE_MAIN;
    private static final String COL_IMAGE_SOURCE_SQUARE;
    private static final String COL_IMAGE_SOURCE_TINY;
    private static final String COL_INSTALLABLE_ON_EXTERNAL_STORAGE;
    private static final String COL_INSTALLATION_SIZE;
    public static final String COL_INSTALL_STATUS;
    public static final String COL_INTERNET_CONNECTION;
    public static final String COL_IS_APP_LEVEL_AGE_CHECK_ENABLED;
    public static final String COL_IS_CLOUD_BACKUP_ENABLED;
    public static final String COL_IS_CLOUD_BACKUP_IN_PROGRESS;
    public static final String COL_IS_CONCEPT;
    public static final String COL_IS_DEMO_OF;
    public static final String COL_IS_LAUNCH_RESTRICTED;
    public static final String COL_IS_PWA;
    public static final String COL_IS_ROLLBACK_ENABLED;
    public static final String COL_IS_TEST;
    public static final String COL_IS_TV_APP;
    private static final String COL_ITEM_ID;
    private static final String COL_LATEST_SDK_TARGET_VERSION;
    private static final String COL_LATEST_VERSION_CODE;
    private static final String COL_LATEST_VERSION_NAME;
    public static final String COL_MAX_GROUP_LAUNCH_CAPACITY;
    private static final String COL_MEDIUM_LANDSCAPE_IMAGE;
    private static final String COL_MICROPHONE_USAGE;
    private static final String COL_MINIMAL_CONTENT_SIZE;
    private static final String COL_MIN_RECOMMENDED_VERSION_CODE;
    private static final String COL_MIN_REQUIRED_VERSION_CODE;
    private static final String COL_NAME;
    private static final String COL_PACKAGE_NAME;
    public static final String COL_PERMISSIONS;
    public static final String COL_PLAY_MODES;
    private static final String COL_RECENT_ACTIVITY;
    public static final String COL_REPORT_METHOD;
    private static final String COL_SMALL_LANDSCAPE_IMAGE;
    private static final String COL_STATUS;
    private static final String COL_SUPPORTED_INPUT_DEVICES;
    public static final String COL_SUPPORTED_PLATFORM;
    public static final String COL_SYSTEM_UI_OVERLAY_MODE;
    private static final String COL_TOTAL_ACTIVITY;
    private static final String COL_TRANSPARENT_LOGO_IMAGE;
    private static final String COL_TRIAL_STARTED;
    public static final String COL_TRUSTED_BINARY_STATUS;
    private static final String COL_UNSEEN;
    private static final String COL_USER_ID;
    public static final String COL_USER_INTERACTION_MODES;
    private static final String CONTENT_VALUE_VERSION = "ovrlibrary_cv_version";
    public static final int CV_VERSION_1 = 1;
    public static final int CV_VERSION_2 = 2;
    private static final int LOWEST_VALID_GRANT_EXPIRATION = -2;
    private static final int LOWEST_VALID_GRANT_TIME = -1;
    private static final String[] OPTIONAL_COLUMNS;
    private static final String[] REQUIRED_COLUMNS;
    private static final String TAG = "AppConverter";
    private final PackageManager mPackageManager;

    static {
        String str = LibraryDBContract.Columns.USER_ID.name;
        COL_USER_ID = str;
        String str2 = LibraryDBContract.Columns.ITEM_ID.name;
        COL_ITEM_ID = str2;
        String str3 = LibraryDBContract.Columns.NAME.name;
        COL_NAME = str3;
        String str4 = LibraryDBContract.Columns.APPLICATION_GROUPING_ID.name;
        COL_APPLICATION_GROUPING_ID = str4;
        String str5 = LibraryDBContract.Columns.APPLICATION_ORGANIZATION_ID.name;
        COL_APPLICATION_ORGANIZATION_ID = str5;
        String str6 = LibraryDBContract.Columns.IMAGE_SOURCE_SQUARE.name;
        COL_IMAGE_SOURCE_SQUARE = str6;
        String str7 = LibraryDBContract.Columns.IMAGE_SOURCE_MAIN.name;
        COL_IMAGE_SOURCE_MAIN = str7;
        String str8 = LibraryDBContract.Columns.IMAGE_SOURCE_TINY.name;
        COL_IMAGE_SOURCE_TINY = str8;
        String str9 = LibraryDBContract.Columns.PACKAGE_NAME.name;
        COL_PACKAGE_NAME = str9;
        String str10 = LibraryDBContract.Columns.LATEST_VERSION_CODE.name;
        COL_LATEST_VERSION_CODE = str10;
        String str11 = LibraryDBContract.Columns.LATEST_VERSION_NAME.name;
        COL_LATEST_VERSION_NAME = str11;
        String str12 = LibraryDBContract.Columns.LATEST_SDK_TARGET_VERSION.name;
        COL_LATEST_SDK_TARGET_VERSION = str12;
        String str13 = LibraryDBContract.Columns.MINIMAL_CONTENT_DOWNLOAD_SIZE.name;
        COL_MINIMAL_CONTENT_SIZE = str13;
        String str14 = LibraryDBContract.Columns.INSTALLATION_SIZE.name;
        COL_INSTALLATION_SIZE = str14;
        String str15 = LibraryDBContract.Columns.DOWNLOADED_SIZE.name;
        COL_DOWNLOADED_SIZE = str15;
        String str16 = LibraryDBContract.Columns.INSTALLABLE_ON_EXTERNAL_STORAGE.name;
        COL_INSTALLABLE_ON_EXTERNAL_STORAGE = str16;
        String str17 = LibraryDBContract.Columns.STATUS.name;
        COL_STATUS = str17;
        String str18 = LibraryDBContract.Columns.CLOUD_STORAGE_STATUS.name;
        COL_CLOUD_STORAGE_STATUS = str18;
        String str19 = LibraryDBContract.Columns.SUPPORTED_INPUT_DEVICES.name;
        COL_SUPPORTED_INPUT_DEVICES = str19;
        String str20 = LibraryDBContract.Columns.ENTITLEMENT_HASH.name;
        COL_ENTITLEMENT_HASH = str20;
        String str21 = LibraryDBContract.Columns.APP_SCOPED_USER_ID.name;
        COL_APP_SCOPED_USER_ID = str21;
        String str22 = LibraryDBContract.Columns.RECENT_ACTIVITY.name;
        COL_RECENT_ACTIVITY = str22;
        String str23 = LibraryDBContract.Columns.COMFORT_RATING.name;
        COL_COMFORT_RATING = str23;
        String str24 = LibraryDBContract.Columns.SMALL_LANDSCAPE_IMAGE.name;
        COL_SMALL_LANDSCAPE_IMAGE = str24;
        String str25 = LibraryDBContract.Columns.MEDIUM_LANDSCAPE_IMAGE.name;
        COL_MEDIUM_LANDSCAPE_IMAGE = str25;
        String str26 = LibraryDBContract.Columns.HERO_IMAGE.name;
        COL_HERO_IMAGE = str26;
        String str27 = LibraryDBContract.Columns.IMAGE_LOGO_TRANSPARENT.name;
        COL_TRANSPARENT_LOGO_IMAGE = str27;
        String str28 = LibraryDBContract.Columns.UNSEEN.name;
        COL_UNSEEN = str28;
        String str29 = LibraryDBContract.Columns.MIN_RECOMMENDED_VERSION_CODE.name;
        COL_MIN_RECOMMENDED_VERSION_CODE = str29;
        String str30 = LibraryDBContract.Columns.MIN_REQUIRED_VERSION_CODE.name;
        COL_MIN_REQUIRED_VERSION_CODE = str30;
        String str31 = LibraryDBContract.Columns.MICROPHONE_USAGE.name;
        COL_MICROPHONE_USAGE = str31;
        String str32 = LibraryDBContract.Columns.TOTAL_ACTIVITY.name;
        COL_TOTAL_ACTIVITY = str32;
        String str33 = LibraryDBContract.Columns.IS_DEMO_OF.name;
        COL_IS_DEMO_OF = str33;
        String str34 = LibraryDBContract.Columns.SUPPORTED_PLATFORM.name;
        COL_SUPPORTED_PLATFORM = str34;
        String str35 = LibraryDBContract.Columns.APP_MEDIA_CAPABILITIES.name;
        COL_APP_MEDIA_CAPABILITIES = str35;
        String str36 = LibraryDBContract.Columns.HEAD_TRACKING.name;
        COL_HEAD_TRACKING = str36;
        String str37 = LibraryDBContract.Columns.PLAY_MODES.name;
        COL_PLAY_MODES = str37;
        String str38 = LibraryDBContract.Columns.CATEGORY.name;
        COL_CATEGORY = str38;
        String str39 = LibraryDBContract.Columns.GRANT_REASON.name;
        COL_GRANT_REASON = str39;
        String str40 = LibraryDBContract.Columns.GRANT_TIME.name;
        COL_GRANT_TIME = str40;
        String str41 = LibraryDBContract.Columns.GRANT_EXPIRATION.name;
        COL_GRANT_EXPIRATION = str41;
        String str42 = LibraryDBContract.Columns.CURRENT_LANGUAGE_PACK.name;
        COL_CURRENT_LANGUAGE_PACK = str42;
        String str43 = LibraryDBContract.Columns.PERMISSIONS_V2.name;
        COL_PERMISSIONS = str43;
        String str44 = LibraryDBContract.Columns.INTERNET_CONNECTION.name;
        COL_INTERNET_CONNECTION = str44;
        String str45 = LibraryDBContract.Columns.TRUSTED_BINARY_STATUS.name;
        COL_TRUSTED_BINARY_STATUS = str45;
        String str46 = LibraryDBContract.Columns.IS_CONCEPT.name;
        COL_IS_CONCEPT = str46;
        String str47 = LibraryDBContract.Columns.IS_PWA.name;
        COL_IS_PWA = str47;
        String str48 = LibraryDBContract.Columns.IS_TV_APP.name;
        COL_IS_TV_APP = str48;
        String str49 = LibraryDBContract.Columns.IS_TEST.name;
        COL_IS_TEST = str49;
        String str50 = LibraryDBContract.Columns.SYSTEM_UI_AS_OVERLAY_MODE.name;
        COL_SYSTEM_UI_OVERLAY_MODE = str50;
        String str51 = LibraryDBContract.Columns.AUTO_UPDATE_ENABLED.name;
        COL_AUTO_UPDATE_ENABLED = str51;
        String str52 = LibraryDBContract.Columns.DUC_NON_COMPLIANT.name;
        COL_DUC_NON_COMPLIANT = str52;
        String str53 = LibraryDBContract.Columns.ACCESS_FEATURE_KEYS.name;
        COL_ACCESS_FEATURE_KEYS = str53;
        String str54 = LibraryDBContract.Columns.ENVIRONMENT_SOURCE_ID.name;
        COL_ENVIRONMENT_SOURCE_ID = str54;
        String str55 = LibraryDBContract.Columns.ENVIRONMENT_SOURCE_DISPLAY_NAME.name;
        COL_ENVIRONMENT_SOURCE_DISPLAY_NAME = str55;
        String str56 = LibraryDBContract.Columns.APP_2D_MODE.name;
        COL_APP_2D_MODE = str56;
        String str57 = LibraryDBContract.Columns.USER_INTERACTION_MODES.name;
        COL_USER_INTERACTION_MODES = str57;
        String str58 = LibraryDBContract.Columns.IS_LAUNCH_RESTRICTED.name;
        COL_IS_LAUNCH_RESTRICTED = str58;
        String str59 = LibraryDBContract.Columns.MAX_GROUP_LAUNCH_CAPACITY.name;
        COL_MAX_GROUP_LAUNCH_CAPACITY = str59;
        String str60 = LibraryDBContract.Columns.ENTITLEMENT_ORIGIN.name;
        COL_ENTITLEMENT_ORIGIN = str60;
        String str61 = LibraryDBContract.Columns.ALLOWED_PLAY_TIME_SECS.name;
        COL_ALLOWED_PLAY_TIME_SECS = str61;
        String str62 = LibraryDBContract.Columns.TRIAL_STARTED.name;
        COL_TRIAL_STARTED = str62;
        String str63 = LibraryDBContract.Columns.IARC_AGE_RATING_ID.name;
        COL_IARC_AGE_RATING_ID = str63;
        String str64 = LibraryDBContract.Columns.IS_ROLLBACK_ENABLED.name;
        COL_IS_ROLLBACK_ENABLED = str64;
        String str65 = LibraryDBContract.Columns.REPORT_METHOD.name;
        COL_REPORT_METHOD = str65;
        String str66 = LibraryDBContract.Columns.INSTALL_STATUS.name;
        COL_INSTALL_STATUS = str66;
        String str67 = LibraryDBContract.Columns.IS_APP_LEVEL_AGE_CHECK_ENABLED.name;
        COL_IS_APP_LEVEL_AGE_CHECK_ENABLED = str67;
        String str68 = LibraryDBContract.Columns.IS_CLOUD_BACKUP_ENABLED.name;
        COL_IS_CLOUD_BACKUP_ENABLED = str68;
        String str69 = LibraryDBContract.Columns.IS_CLOUD_BACKUP_IN_PROGRESS.name;
        COL_IS_CLOUD_BACKUP_IN_PROGRESS = str69;
        String str70 = LibraryDBContract.Columns.APK_FULL_SIZE.name;
        COL_APK_SIZE = str70;
        OPTIONAL_COLUMNS = new String[]{str33, str34, str35, str37, str38, str36, str39, str40, str41, str42, str44, str45, str46, str47, str48, str49, str50, str25, str26, str27, str51, str5, str52, str53, str54, str55, str13, str56, str57, str58, str59, str60, str61, str62, str63, str64, str65, str66, str67, str68, str69};
        REQUIRED_COLUMNS = new String[]{str, str2, str3, str23, str4, str6, str7, str8, str24, str9, str10, str11, str12, str14, str15, str43, str16, str17, str18, str19, str20, str21, str22, str28, str29, str30, str31, str32, str70};
    }

    public AppConverter(PackageManager packageManager) {
        this.mPackageManager = packageManager;
    }

    public static String[] getOptionalColumns() {
        return OPTIONAL_COLUMNS;
    }

    public static String[] getRequiredColumns() {
        return REQUIRED_COLUMNS;
    }

    public void addContentValuePackingVersion(ContentValues contentValues, int i) {
        contentValues.put(CONTENT_VALUE_VERSION, Integer.valueOf(i));
    }

    public int getAndRemoveContentValuePackingVersion(ContentValues contentValues) {
        if (!contentValues.containsKey(CONTENT_VALUE_VERSION)) {
            return 1;
        }
        int intValue = contentValues.getAsInteger(CONTENT_VALUE_VERSION).intValue();
        contentValues.remove(CONTENT_VALUE_VERSION);
        return intValue;
    }

    public App[] extractAllFromCursor(Cursor cursor) {
        if (cursor == null) {
            Log.w(TAG, "Cannot load database due to null cursor");
            return new App[0];
        }
        if (!cursor.moveToFirst()) {
            Log.w(TAG, "Unable to move cursor to the first position");
            cursor.close();
            return new App[0];
        }
        HashMap hashMap = new HashMap();
        for (PackageInfo packageInfo : this.mPackageManager.getInstalledPackages(0)) {
            if (!hashMap.containsKey(packageInfo.packageName)) {
                hashMap.put(packageInfo.packageName, packageInfo);
            }
        }
        ArrayList arrayList = new ArrayList();
        do {
            App extractNextAppFromCursor = extractNextAppFromCursor(cursor, hashMap);
            if (extractNextAppFromCursor != null) {
                arrayList.add(extractNextAppFromCursor);
            } else {
                Log.w(TAG, "Got unexpected null from cursor app extraction");
            }
        } while (cursor.moveToNext());
        return (App[]) arrayList.toArray(new App[0]);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:175:0x06a0  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x06b0  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x06b7  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x06ba  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x06b2  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.library.model.App extractNextAppFromCursor(android.database.Cursor r94, @javax.annotation.Nullable java.util.Map<java.lang.String, android.content.pm.PackageInfo> r95) {
        /*
            Method dump skipped, instructions count: 1825
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.utils.app.AppConverter.extractNextAppFromCursor(android.database.Cursor, java.util.Map):com.oculus.library.model.App");
    }

    @SuppressLint({"NewApi"})
    public ContentValues toContentValues(App.Editor editor) {
        if (TextUtils.isEmpty(editor.packageName)) {
            Log.e(TAG, "Invalid app editor received, returning a null content values pack");
            return new ContentValues();
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put(COL_PACKAGE_NAME, editor.packageName);
        if (editor.status.isPresent()) {
            contentValues.put(COL_STATUS, editor.status.get().name());
        }
        if (editor.cloudStorageStatus.isPresent()) {
            contentValues.put(COL_CLOUD_STORAGE_STATUS, editor.cloudStorageStatus.get().name());
        }
        if (editor.downloadedSizeBytes.isPresent()) {
            contentValues.put(COL_DOWNLOADED_SIZE, editor.downloadedSizeBytes.get());
        }
        if (editor.minimalContentDownloadSizeBytes.isPresent()) {
            contentValues.put(COL_MINIMAL_CONTENT_SIZE, editor.minimalContentDownloadSizeBytes.get());
        }
        if (editor.downloadSizeBytes.isPresent()) {
            contentValues.put(COL_INSTALLATION_SIZE, editor.downloadSizeBytes.get());
        }
        if (editor.appScopedUserId.isPresent()) {
            contentValues.put(COL_APP_SCOPED_USER_ID, editor.appScopedUserId.get());
        }
        if (editor.isUnseen.isPresent()) {
            contentValues.put(COL_UNSEEN, Integer.valueOf(editor.isUnseen.get().booleanValue() ? 1 : 0));
        }
        if (editor.recentActivityMs.isPresent()) {
            contentValues.put(COL_RECENT_ACTIVITY, editor.recentActivityMs.get());
        }
        if (editor.totalActivitySecs.isPresent()) {
            contentValues.put(COL_TOTAL_ACTIVITY, editor.totalActivitySecs.get());
        }
        if (editor.languagePack.isPresent()) {
            contentValues.put(COL_CURRENT_LANGUAGE_PACK, editor.languagePack.get());
        }
        if (editor.trustedBinaryStatus.isPresent()) {
            contentValues.put(COL_TRUSTED_BINARY_STATUS, editor.trustedBinaryStatus.get());
        }
        if (editor.trialStarted.isPresent()) {
            contentValues.put(COL_TRIAL_STARTED, Integer.valueOf(editor.trialStarted.get().booleanValue() ? 1 : 0));
        }
        if (editor.installStatus.isPresent()) {
            contentValues.put(COL_INSTALL_STATUS, editor.installStatus.get());
        }
        if (editor.isCloudBackupInProgress.isPresent()) {
            contentValues.put(COL_IS_CLOUD_BACKUP_IN_PROGRESS, Integer.valueOf(editor.isCloudBackupInProgress.get().booleanValue() ? 1 : 0));
        }
        return contentValues;
    }

    public App fromContentValuesUpdate(App app, ContentValues contentValues) {
        if (app == null || !app.packageName.equals(contentValues.getAsString(COL_PACKAGE_NAME))) {
            throw new IllegalArgumentException("invalid args, must be non-null and contain package name");
        }
        App.Builder builder = new App.Builder(app);
        String str = COL_STATUS;
        if (contentValues.containsKey(str)) {
            builder.withStatus(AppStatus.valueOf(contentValues.getAsString(str)));
        }
        String str2 = COL_CLOUD_STORAGE_STATUS;
        if (contentValues.containsKey(str2)) {
            builder.withCloudStorageStatus(CloudStorageStatus.valueOf(contentValues.getAsString(str2)));
        }
        String str3 = COL_MINIMAL_CONTENT_SIZE;
        if (contentValues.containsKey(str3)) {
            builder.withMinimalContentDownloadSizeBytes(contentValues.getAsLong(str3).longValue());
        }
        String str4 = COL_DOWNLOADED_SIZE;
        if (contentValues.containsKey(str4)) {
            builder.withDownloadedSizeBytes(contentValues.getAsLong(str4).longValue());
        }
        String str5 = COL_INSTALLATION_SIZE;
        if (contentValues.containsKey(str5)) {
            builder.withDownloadSizeBytes(contentValues.getAsLong(str5).longValue());
        }
        String str6 = COL_APP_SCOPED_USER_ID;
        if (contentValues.containsKey(str6)) {
            builder.withAppScopedUserId(contentValues.getAsString(str6));
        }
        String str7 = COL_UNSEEN;
        if (contentValues.containsKey(str7)) {
            builder.withIsUnseen(contentValues.getAsInteger(str7).intValue() == 1);
        }
        String str8 = COL_RECENT_ACTIVITY;
        if (contentValues.containsKey(str8)) {
            builder.withRecentActivityMs(contentValues.getAsLong(str8).longValue());
        }
        String str9 = COL_TOTAL_ACTIVITY;
        if (contentValues.containsKey(str9)) {
            builder.withTotalActivitySecs(contentValues.getAsLong(str9).longValue());
        }
        String str10 = COL_CURRENT_LANGUAGE_PACK;
        if (contentValues.containsKey(str10)) {
            builder.withCurrentLanguagePack(contentValues.getAsString(str10));
        }
        String str11 = COL_TRUSTED_BINARY_STATUS;
        if (contentValues.containsKey(str11)) {
            builder.withTrustedBinaryStatus(contentValues.getAsString(str11));
        }
        String str12 = COL_TRIAL_STARTED;
        if (contentValues.containsKey(str12)) {
            builder.withTrialStarted(contentValues.getAsInteger(str12).intValue() == 1);
        }
        String str13 = COL_INSTALL_STATUS;
        if (contentValues.containsKey(str13)) {
            String asString = contentValues.getAsString(str13);
            if (asString == null) {
                asString = BuildConfig.PROVIDER_SUFFIX;
            }
            builder.withInstallStatus(asString);
        }
        String str14 = COL_IS_CLOUD_BACKUP_IN_PROGRESS;
        if (contentValues.containsKey(str14)) {
            builder.withIsCloudBackupInProgress(contentValues.getAsInteger(str14).intValue() == 1);
        }
        return builder.build();
    }

    public ContentValues toContentValues(App app) {
        String convertPermissionListToString = convertPermissionListToString(app.latestPermissions);
        String convertSupportedInputDevicesListToString = convertSupportedInputDevicesListToString(app.supportedInputDevices);
        ContentValues contentValues = new ContentValues();
        contentValues.put(COL_ITEM_ID, app.id);
        contentValues.put(COL_NAME, app.displayName);
        contentValues.put(COL_APPLICATION_GROUPING_ID, app.applicationGroupingId);
        contentValues.put(COL_APPLICATION_ORGANIZATION_ID, app.applicationOrganizationId);
        contentValues.put(COL_IMAGE_SOURCE_SQUARE, getImageUri(app, Image.ImageName.SOURCE_SQUARE));
        contentValues.put(COL_IMAGE_SOURCE_MAIN, getImageUri(app, Image.ImageName.SOURCE_MAIN));
        contentValues.put(COL_IMAGE_SOURCE_TINY, getImageUri(app, Image.ImageName.SOURCE_TINY));
        contentValues.put(COL_SMALL_LANDSCAPE_IMAGE, getImageUri(app, Image.ImageName.LANDSCAPE_SMALL));
        contentValues.put(COL_MEDIUM_LANDSCAPE_IMAGE, getImageUri(app, Image.ImageName.LANDSCAPE_MEDIUM));
        contentValues.put(COL_HERO_IMAGE, getImageUri(app, Image.ImageName.HERO));
        contentValues.put(COL_TRANSPARENT_LOGO_IMAGE, getImageUri(app, Image.ImageName.LOGO_TRANSPARENT));
        contentValues.put(COL_PACKAGE_NAME, app.packageName);
        contentValues.put(COL_LATEST_VERSION_CODE, Long.valueOf(app.latestVersionCode));
        contentValues.put(COL_LATEST_VERSION_NAME, app.latestVersionName);
        contentValues.put(COL_LATEST_SDK_TARGET_VERSION, Integer.valueOf(app.latestTargetSdkVersion));
        contentValues.put(COL_MINIMAL_CONTENT_SIZE, Long.valueOf(app.minimalContentDownloadSize));
        contentValues.put(COL_INSTALLATION_SIZE, Long.valueOf(app.downloadSizeBytes));
        contentValues.put(COL_DOWNLOADED_SIZE, Long.valueOf(app.downloadedSizeBytes));
        contentValues.put(COL_PERMISSIONS, convertPermissionListToString);
        contentValues.put(COL_INSTALLABLE_ON_EXTERNAL_STORAGE, Integer.valueOf(app.installableOnExternalStorage ? 1 : 0));
        contentValues.put(COL_STATUS, app.status.name());
        contentValues.put(COL_CLOUD_STORAGE_STATUS, app.cloudStorageStatus.name());
        contentValues.put(COL_SUPPORTED_INPUT_DEVICES, convertSupportedInputDevicesListToString);
        contentValues.put(COL_ENTITLEMENT_HASH, app.entitlementHash);
        contentValues.put(COL_APP_SCOPED_USER_ID, app.appScopedUserId);
        contentValues.put(COL_RECENT_ACTIVITY, Long.valueOf(app.recentActivityMs));
        contentValues.put(COL_COMFORT_RATING, app.comfortRating.name());
        contentValues.put(COL_UNSEEN, Integer.valueOf(app.isUnseen ? 1 : 0));
        contentValues.put(COL_MIN_RECOMMENDED_VERSION_CODE, Long.valueOf(app.minRecommendedVersionCode));
        contentValues.put(COL_MIN_REQUIRED_VERSION_CODE, Long.valueOf(app.minRequiredVersionCode));
        contentValues.put(COL_MICROPHONE_USAGE, app.microphoneUsage.name());
        contentValues.put(COL_TOTAL_ACTIVITY, Long.valueOf(app.totalActivitySecs));
        contentValues.put(COL_IS_DEMO_OF, app.isDemoOf);
        contentValues.put(COL_SUPPORTED_PLATFORM, app.platform.name());
        contentValues.put(COL_APP_MEDIA_CAPABILITIES, convertAppMediaCapabilitiesToString(app.appMediaCapabilities));
        contentValues.put(COL_PLAY_MODES, convertPlayModesToString(app.playModes));
        contentValues.put(COL_CATEGORY, app.category.name());
        contentValues.put(COL_HEAD_TRACKING, app.headTracking.name());
        contentValues.put(COL_GRANT_REASON, app.grantReason.name());
        contentValues.put(COL_GRANT_TIME, Long.valueOf(app.grantTimeMs));
        contentValues.put(COL_GRANT_EXPIRATION, Long.valueOf(app.grantExpirationMs));
        contentValues.put(COL_APK_SIZE, Long.valueOf(app.apkFullSizeBytes));
        contentValues.put(COL_CURRENT_LANGUAGE_PACK, app.currentLanguagePack);
        contentValues.put(COL_INTERNET_CONNECTION, app.internetConnection);
        contentValues.put(COL_TRUSTED_BINARY_STATUS, app.trustedBinaryStatus);
        contentValues.put(COL_IS_CONCEPT, Boolean.valueOf(app.isConcept));
        contentValues.put(COL_IS_PWA, Boolean.valueOf(app.isPWA));
        contentValues.put(COL_IS_TV_APP, Boolean.valueOf(app.isTVApp));
        contentValues.put(COL_IS_TEST, Boolean.valueOf(app.isTest));
        contentValues.put(COL_SYSTEM_UI_OVERLAY_MODE, app.systemUiAsOverlayMode);
        contentValues.put(COL_AUTO_UPDATE_ENABLED, Boolean.valueOf(app.autoUpdateEnabled));
        contentValues.put(COL_DUC_NON_COMPLIANT, Boolean.valueOf(app.ducNonCompliant));
        contentValues.put(COL_ACCESS_FEATURE_KEYS, convertAccessFeatureKeysToString(app.accessFeatureKeys));
        contentValues.put(COL_ENVIRONMENT_SOURCE_ID, app.environmentSourceId);
        contentValues.put(COL_ENVIRONMENT_SOURCE_DISPLAY_NAME, app.environmentSourceDisplayName);
        contentValues.put(COL_APP_2D_MODE, convertApp2DModeToString(app.app2DMode));
        contentValues.put(COL_USER_INTERACTION_MODES, convertUserInteractionModesToString(app.userInteractionModes));
        contentValues.put(COL_IS_LAUNCH_RESTRICTED, Boolean.valueOf(app.isMvanLaunchRestricted));
        contentValues.put(COL_MAX_GROUP_LAUNCH_CAPACITY, Integer.valueOf(app.maxGroupLaunchCapacity));
        contentValues.put(COL_ENTITLEMENT_ORIGIN, Integer.valueOf(app.mEntitlementOrigin.origin));
        contentValues.put(COL_ALLOWED_PLAY_TIME_SECS, Long.valueOf(app.allowedPlayTimeSecs));
        contentValues.put(COL_TRIAL_STARTED, Integer.valueOf(app.trialStarted ? 1 : 0));
        contentValues.put(COL_IARC_AGE_RATING_ID, app.iarcAgeRatingId);
        contentValues.put(COL_IS_ROLLBACK_ENABLED, Boolean.valueOf(app.isRollbackEnabled));
        contentValues.put(COL_REPORT_METHOD, app.reportMethod.name());
        contentValues.put(COL_INSTALL_STATUS, app.installStatus);
        contentValues.put(COL_IS_APP_LEVEL_AGE_CHECK_ENABLED, Boolean.valueOf(app.isAppLevelAgeCheckEnabled));
        contentValues.put(COL_IS_CLOUD_BACKUP_ENABLED, Integer.valueOf(app.isCloudBackupEnabled ? 1 : 0));
        contentValues.put(COL_IS_CLOUD_BACKUP_IN_PROGRESS, Integer.valueOf(app.isCloudBackupInProgress ? 1 : 0));
        return contentValues;
    }

    /* JADX WARN: Removed duplicated region for block: B:102:0x03a3  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x03c4  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x03d9  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x03f1  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x040d  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0427  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x043d  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x0455  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0469  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x0485  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x049f  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x04b5  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x04cd  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x04e5  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x04fa  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x050d  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x051a  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x051d  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x0510  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x04ea  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x04d3  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x04bb  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x04a7  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x048b  */
    /* JADX WARN: Removed duplicated region for block: B:160:0x046f  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x045b  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0443  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x042b  */
    /* JADX WARN: Removed duplicated region for block: B:164:0x0411  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x03f7  */
    /* JADX WARN: Removed duplicated region for block: B:166:0x03df  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x03cd  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x03a7  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x038f  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x037b  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x0367  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0351  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x0335  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x0321  */
    /* JADX WARN: Removed duplicated region for block: B:175:0x0309  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x02f5  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x02e1  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x02cf  */
    /* JADX WARN: Removed duplicated region for block: B:179:0x02bc  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x02a4  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x028c  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x0274  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x025c  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0248  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0234  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x021c  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x0208  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x01f6  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x01e0  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x01c6  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x01ae  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:193:0x017a  */
    /* JADX WARN: Removed duplicated region for block: B:194:0x015e  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0158  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0170  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x018c  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x01a4  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x01c0  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x01da  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x01f0  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0202  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0216  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x022e  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0242  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0256  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x026e  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0286  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x029e  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x02b6  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x02ca  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x02db  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x02ef  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0303  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x031b  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x032f  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x034c  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0361  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0375  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0389  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.library.utils.app.ContentValueUnpack fromContentValues(android.content.ContentValues r93) {
        /*
            Method dump skipped, instructions count: 1423
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.utils.app.AppConverter.fromContentValues(android.content.ContentValues):com.oculus.library.utils.app.ContentValueUnpack");
    }

    private String getImageUri(App app, Image.ImageName imageName) {
        Image image = app.images.get(imageName);
        if (image == null) {
            return null;
        }
        return image.uri;
    }

    public AppStatus getDefaultStatus(App app, @Nullable String str) {
        if (app.packageName.equals(app.id)) {
            return AppStatus.INCOMPATIBLE;
        }
        try {
            this.mPackageManager.getPackageInfo(app.packageName, 0);
            return AppStatus.INSTALLED;
        } catch (PackageManager.NameNotFoundException unused) {
            Log.w(TAG, "Unable to find package info, try with actual package name: " + str);
            if (!TextUtils.equals(app.packageName, str)) {
                try {
                    this.mPackageManager.getPackageInfo(str, 0);
                    return AppStatus.INSTALLED;
                } catch (PackageManager.NameNotFoundException unused2) {
                    Log.e(TAG, "Unable to find package info with actual package name: " + str);
                    return AppStatus.ENTITLED;
                }
            }
            return AppStatus.ENTITLED;
        }
    }

    static String convertPermissionListToString(List<String> list) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) {
                stringBuffer.append(",");
            }
            stringBuffer.append(list.get(i));
        }
        return stringBuffer.toString();
    }

    private static List<String> convertPermissionStringToList(String str) {
        return new ArrayList(Arrays.asList(str.split(",")));
    }

    static String convertSupportedInputDevicesListToString(List<InputDevice> list) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) {
                stringBuffer.append(",");
            }
            stringBuffer.append(list.get(i).generateDeviceString());
        }
        return stringBuffer.toString();
    }

    private List<InputDevice> convertSupportedInputDevicesStringToList(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        for (String str2 : str.split(",")) {
            InputDevice generateFromDeviceString = InputDevice.generateFromDeviceString(str2);
            if (generateFromDeviceString != null) {
                arrayList.add(generateFromDeviceString);
            }
        }
        return arrayList;
    }

    static List<PlayMode> convertStringToPlayModes(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        for (String str2 : str.split(",")) {
            if (!TextUtils.isEmpty(str2)) {
                try {
                    arrayList.add(PlayMode.valueOf(str2));
                } catch (IllegalArgumentException unused) {
                    Log.e(TAG, "Unrecognized play mode: " + str2);
                    arrayList.add(PlayMode.UNKNOWN);
                }
            }
        }
        return arrayList;
    }

    static List<UserInteractionMode> convertStringToUserInteractionModes(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        for (String str2 : str.split(",")) {
            if (!TextUtils.isEmpty(str2)) {
                try {
                    arrayList.add(UserInteractionMode.valueOf(str2));
                } catch (IllegalArgumentException e) {
                    Log.e(TAG, "Unrecognized user interaction mode: " + str2, e);
                    arrayList.add(UserInteractionMode.UNKNOWN);
                }
            }
        }
        return arrayList;
    }

    static String convertUserInteractionModesToString(List<UserInteractionMode> list) {
        if (list == null) {
            return BuildConfig.PROVIDER_SUFFIX;
        }
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) {
                stringBuffer.append(",");
            }
            stringBuffer.append(list.get(i));
        }
        return stringBuffer.toString();
    }

    static List<AppMediaCapability> convertStringToAppMediaCapabilities(String str) {
        HashSet hashSet = new HashSet();
        if (str == null) {
            return new ArrayList(hashSet);
        }
        for (String str2 : str.split(";")) {
            if (!TextUtils.isEmpty(str2)) {
                hashSet.add(AppMediaCapability.fromString(str2));
            }
        }
        return new ArrayList(hashSet);
    }

    static String convertPlayModesToString(List<PlayMode> list) {
        StringBuilder sb = new StringBuilder();
        Iterator<PlayMode> it = list.iterator();
        while (it.hasNext()) {
            sb.append(it.next().name());
            if (it.hasNext()) {
                sb.append(",");
            }
        }
        return sb.toString();
    }

    static String convertAppMediaCapabilitiesToString(List<AppMediaCapability> list) {
        StringBuilder sb = new StringBuilder();
        Iterator<AppMediaCapability> it = list.iterator();
        while (it.hasNext()) {
            sb.append(it.next().name());
            if (it.hasNext()) {
                sb.append(";");
            }
        }
        return sb.toString();
    }

    static String convertAccessFeatureKeysToString(List<String> list) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) {
                stringBuffer.append(";");
            }
            stringBuffer.append(list.get(i));
        }
        return stringBuffer.toString();
    }

    static List<String> convertStringToAccessFeatureKeys(String str) {
        return new ArrayList(Arrays.asList(str.split(";")));
    }

    static String convertApp2DModeToString(App2DMode app2DMode) {
        return app2DMode.name();
    }

    public static List<String> validate(App app, boolean z) {
        ArrayList arrayList = new ArrayList();
        if (TextUtils.isEmpty(app.id)) {
            arrayList.add("Invalid id: " + app.id);
        }
        if (TextUtils.isEmpty(app.packageName)) {
            arrayList.add("packageName empty/null");
        }
        if (app.status == null) {
            arrayList.add("status null");
        }
        if (app.cloudStorageStatus == null) {
            arrayList.add("cloud storage status null");
        }
        if (TextUtils.isEmpty(app.displayName)) {
            arrayList.add("display name empty/null");
        }
        if (app.comfortRating == null) {
            arrayList.add("comfort rating null");
        }
        if (app.images == null) {
            arrayList.add("images null");
        }
        if (app.minimalContentDownloadSize < 0) {
            arrayList.add("minimal content download size: " + app.minimalContentDownloadSize);
        }
        if (app.downloadSizeBytes < 0) {
            arrayList.add("download size: " + app.downloadedSizeBytes);
        }
        if (app.downloadedSizeBytes < 0) {
            arrayList.add("downloaded size: " + app.downloadedSizeBytes);
        }
        if (app.latestTargetSdkVersion < 0) {
            arrayList.add("latest target sdk: " + app.latestTargetSdkVersion);
        }
        if (app.latestPermissions == null) {
            arrayList.add("latest permissions null");
        }
        if (app.supportedInputDevices == null) {
            arrayList.add("supported input devices null");
        }
        if (TextUtils.isEmpty(app.entitlementHash)) {
            arrayList.add("entitlement hash empty/null");
        }
        if (!z && TextUtils.isEmpty(app.appScopedUserId)) {
            arrayList.add("app scoped id is empty/null");
        }
        if (TextUtils.isEmpty(app.applicationGroupingId)) {
            arrayList.add("application grouping empty/null");
        }
        if (app.microphoneUsage == null) {
            arrayList.add("microphone usage null");
        }
        if (app.recentActivityMs < 0) {
            arrayList.add("recent activity: " + app.recentActivityMs);
        }
        if (app.totalActivitySecs < 0) {
            arrayList.add("total activity (s): " + app.totalActivitySecs);
        }
        if (app.appMediaCapabilities == null) {
            arrayList.add("app media capabilities null");
        }
        if (app.playModes == null) {
            arrayList.add("play modes null");
        }
        if (app.category == null) {
            arrayList.add("category null");
        }
        if (app.headTracking == null) {
            arrayList.add("headtracking null");
        }
        if (app.grantReason == null) {
            arrayList.add("grant reason null");
        }
        if (app.grantTimeMs < -1) {
            arrayList.add("grant time: " + app.grantTimeMs);
        }
        if (app.grantExpirationMs < -2) {
            arrayList.add("grant expiration: " + app.grantExpirationMs);
        }
        if (TextUtils.isEmpty(app.systemUiAsOverlayMode)) {
            arrayList.add("system ui as overlay mode empty/null");
        }
        if (app.accessFeatureKeys == null) {
            arrayList.add("access feature keys null");
        }
        return arrayList;
    }

    public static boolean isValid(App app, boolean z) {
        if (TextUtils.isEmpty(app.id) || TextUtils.isEmpty(app.packageName) || app.status == null || app.cloudStorageStatus == null || TextUtils.isEmpty(app.displayName) || app.comfortRating == null || app.images == null || app.minimalContentDownloadSize < 0 || app.downloadSizeBytes < 0 || app.downloadedSizeBytes < 0 || app.latestTargetSdkVersion < 0 || app.latestPermissions == null || app.supportedInputDevices == null || TextUtils.isEmpty(app.entitlementHash)) {
            return false;
        }
        return ((!z && TextUtils.isEmpty(app.appScopedUserId)) || TextUtils.isEmpty(app.applicationGroupingId) || app.microphoneUsage == null || app.recentActivityMs < 0 || app.totalActivitySecs < 0 || app.appMediaCapabilities == null || app.playModes == null || app.category == null || app.headTracking == null || app.grantReason == null || app.grantTimeMs < -1 || app.grantExpirationMs < -2 || TextUtils.isEmpty(app.systemUiAsOverlayMode) || app.accessFeatureKeys == null) ? false : true;
    }

    public boolean isNotificationWorthy(App app, App app2) {
        return !isEqual(app2, new App.Builder(app).withEntitlementHash(app2.entitlementHash).build());
    }

    public boolean isEqual(App app, App app2) {
        if (app == null && app2 == null) {
            return true;
        }
        if (app != null && app2 != null) {
            try {
                if (AppIdentity$$ExternalSyntheticBackport0.m(app.id, app2.id) && AppIdentity$$ExternalSyntheticBackport0.m(app.packageName, app2.packageName) && app.status == app2.status && app.cloudStorageStatus == app2.cloudStorageStatus && AppIdentity$$ExternalSyntheticBackport0.m(app.displayName, app2.displayName) && app.comfortRating == app2.comfortRating && app.downloadSizeBytes == app2.downloadSizeBytes && app.minimalContentDownloadSize == app2.minimalContentDownloadSize && app.downloadedSizeBytes == app2.downloadedSizeBytes && app.versionCode == app2.versionCode && AppIdentity$$ExternalSyntheticBackport0.m(app.versionName, app2.versionName) && app.latestVersionCode == app2.latestVersionCode && AppIdentity$$ExternalSyntheticBackport0.m(app.latestVersionName, app2.latestVersionName) && app.latestTargetSdkVersion == app2.latestTargetSdkVersion && app.installableOnExternalStorage == app2.installableOnExternalStorage && AppIdentity$$ExternalSyntheticBackport0.m(app.entitlementHash, app2.entitlementHash) && AppIdentity$$ExternalSyntheticBackport0.m(app.appScopedUserId, app2.appScopedUserId) && AppIdentity$$ExternalSyntheticBackport0.m(app.applicationGroupingId, app2.applicationGroupingId) && AppIdentity$$ExternalSyntheticBackport0.m(app.applicationOrganizationId, app2.applicationOrganizationId) && app.microphoneUsage == app2.microphoneUsage && app.minRecommendedVersionCode == app2.minRecommendedVersionCode && app.minRequiredVersionCode == app2.minRequiredVersionCode && app.isUnseen == app2.isUnseen && app.recentActivityMs == app2.recentActivityMs && app.totalActivitySecs == app2.totalActivitySecs && AppIdentity$$ExternalSyntheticBackport0.m(app.isDemoOf, app2.isDemoOf) && app.platform == app2.platform && app.category == app2.category && app.headTracking == app2.headTracking && app.grantReason == app2.grantReason && app.grantTimeMs == app2.grantTimeMs && app.grantExpirationMs == app2.grantExpirationMs && app.apkFullSizeBytes == app2.apkFullSizeBytes && AppIdentity$$ExternalSyntheticBackport0.m(app.currentLanguagePack, app2.currentLanguagePack) && AppIdentity$$ExternalSyntheticBackport0.m(app.internetConnection, app2.internetConnection) && AppIdentity$$ExternalSyntheticBackport0.m(app.trustedBinaryStatus, app2.trustedBinaryStatus) && app.isConcept == app2.isConcept && app.isPWA == app2.isPWA && app.isTVApp == app2.isTVApp && app.isTest == app2.isTest && AppIdentity$$ExternalSyntheticBackport0.m(app.systemUiAsOverlayMode, app2.systemUiAsOverlayMode) && app.autoUpdateEnabled == app2.autoUpdateEnabled && app.ducNonCompliant == app2.ducNonCompliant && AppIdentity$$ExternalSyntheticBackport0.m(app.environmentSourceId, app2.environmentSourceId) && AppIdentity$$ExternalSyntheticBackport0.m(app.environmentSourceDisplayName, app2.environmentSourceDisplayName) && app.app2DMode == app2.app2DMode && app.isMvanLaunchRestricted == app2.isMvanLaunchRestricted && app.maxGroupLaunchCapacity == app2.maxGroupLaunchCapacity && app.mEntitlementOrigin == app2.mEntitlementOrigin && app.allowedPlayTimeSecs == app2.allowedPlayTimeSecs && app.trialStarted == app2.trialStarted && app.iarcAgeRatingId == app2.iarcAgeRatingId && app.isRollbackEnabled == app2.isRollbackEnabled && app.reportMethod == app2.reportMethod && app.installStatus == app2.installStatus && app.isAppLevelAgeCheckEnabled == app2.isAppLevelAgeCheckEnabled && app.isCloudBackupEnabled == app2.isCloudBackupEnabled && app.isCloudBackupInProgress == app2.isCloudBackupInProgress) {
                    HashSet hashSet = new HashSet(app.appMediaCapabilities);
                    HashSet hashSet2 = new HashSet(app2.appMediaCapabilities);
                    if (hashSet.size() == hashSet2.size() && hashSet.containsAll(hashSet2)) {
                        HashSet hashSet3 = new HashSet(app.playModes);
                        HashSet hashSet4 = new HashSet(app2.playModes);
                        if (hashSet3.size() == hashSet4.size() && hashSet3.containsAll(hashSet4)) {
                            HashSet hashSet5 = new HashSet(app.userInteractionModes);
                            HashSet hashSet6 = new HashSet(app2.userInteractionModes);
                            if (hashSet5.size() == hashSet6.size() && hashSet5.containsAll(hashSet6)) {
                                for (Image.ImageName imageName : Image.ImageName.values()) {
                                    String imageUri = getImageUri(app, imageName);
                                    String imageUri2 = getImageUri(app2, imageName);
                                    if (imageUri == null || imageUri2 == null) {
                                        if (imageUri == null && imageUri2 == null) {
                                        }
                                        return false;
                                    }
                                    if (!imageUri.equals(imageUri2)) {
                                        return false;
                                    }
                                }
                                if (!convertPermissionListToString(app.latestPermissions).equals(convertPermissionListToString(app2.latestPermissions)) || !convertSupportedInputDevicesListToString(app.supportedInputDevices).equals(convertSupportedInputDevicesListToString(app2.supportedInputDevices))) {
                                    return false;
                                }
                                HashSet hashSet7 = new HashSet(app.accessFeatureKeys);
                                HashSet hashSet8 = new HashSet(app2.accessFeatureKeys);
                                if (hashSet7.size() == hashSet8.size()) {
                                    if (hashSet7.containsAll(hashSet8)) {
                                        return true;
                                    }
                                }
                            }
                        }
                    }
                }
            } catch (NullPointerException unused) {
            }
        }
        return false;
    }
}
