package com.oculus.library.utils.app;

import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class AppConverter {
    public static final String COL_ACCESS_FEATURE_KEYS;
    public static final String COL_ALLOWED_PLAY_TIME_SECS;

    @Deprecated
    public static final String COL_APK_SIZE;
    public static final String COL_APPLICATION_GROUPING_ID;
    public static final String COL_APPLICATION_ORGANIZATION_ID;
    public static final String COL_APP_2D_MODE;
    public static final String COL_APP_MEDIA_CAPABILITIES;
    public static final String COL_APP_SCOPED_USER_ID;
    public static final String COL_AUTO_UPDATE_ENABLED;
    public static final String COL_CATEGORY;
    public static final String COL_CLOUD_STORAGE_STATUS;
    public static final String COL_COMFORT_RATING;
    public static final String COL_CURRENT_LANGUAGE_PACK;
    public static final String COL_DOWNLOADED_SIZE;
    public static final String COL_DUC_NON_COMPLIANT;
    public static final String COL_ENTITLEMENT_HASH;
    public static final String COL_ENTITLEMENT_ORIGIN;
    public static final String COL_ENVIRONMENT_SOURCE_DISPLAY_NAME;
    public static final String COL_ENVIRONMENT_SOURCE_ID;
    public static final String COL_GRANT_EXPIRATION;
    public static final String COL_GRANT_REASON;
    public static final String COL_GRANT_TIME;
    public static final String COL_HEAD_TRACKING;
    public static final String COL_HERO_IMAGE;
    public static final String COL_IARC_AGE_RATING_ID;
    public static final String COL_IMAGE_SOURCE_MAIN;
    public static final String COL_IMAGE_SOURCE_SQUARE;
    public static final String COL_IMAGE_SOURCE_TINY;
    public static final String COL_INSTALLABLE_ON_EXTERNAL_STORAGE;
    public static final String COL_INSTALLATION_SIZE;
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
    public static final String COL_ITEM_ID;
    public static final String COL_LATEST_SDK_TARGET_VERSION;
    public static final String COL_LATEST_VERSION_CODE;
    public static final String COL_LATEST_VERSION_NAME;
    public static final String COL_MAX_GROUP_LAUNCH_CAPACITY;
    public static final String COL_MEDIUM_LANDSCAPE_IMAGE;
    public static final String COL_MICROPHONE_USAGE;
    public static final String COL_MINIMAL_CONTENT_SIZE;
    public static final String COL_MIN_RECOMMENDED_VERSION_CODE;
    public static final String COL_MIN_REQUIRED_VERSION_CODE;
    public static final String COL_NAME;
    public static final String COL_PACKAGE_NAME;
    public static final String COL_PERMISSIONS;
    public static final String COL_PLAY_MODES;
    public static final String COL_RECENT_ACTIVITY;
    public static final String COL_REPORT_METHOD;
    public static final String COL_SMALL_LANDSCAPE_IMAGE;
    public static final String COL_STATUS;
    public static final String COL_SUPPORTED_INPUT_DEVICES;
    public static final String COL_SUPPORTED_PLATFORM;
    public static final String COL_SYSTEM_UI_OVERLAY_MODE;
    public static final String COL_TOTAL_ACTIVITY;
    public static final String COL_TRANSPARENT_LOGO_IMAGE;
    public static final String COL_TRIAL_STARTED;
    public static final String COL_TRUSTED_BINARY_STATUS;
    public static final String COL_UNSEEN;
    public static final String COL_USER_ID;
    public static final String COL_USER_INTERACTION_MODES;
    public static final String CONTENT_VALUE_VERSION = "ovrlibrary_cv_version";
    public static final int CV_VERSION_1 = 1;
    public static final int CV_VERSION_2 = 2;
    public static final int LOWEST_VALID_GRANT_EXPIRATION = -2;
    public static final int LOWEST_VALID_GRANT_TIME = -1;
    public static final String[] OPTIONAL_COLUMNS;
    public static final String[] REQUIRED_COLUMNS;
    public static final String TAG = "AppConverter";
    public final PackageManager mPackageManager;

    /* JADX WARN: Removed duplicated region for block: B:103:0x039a  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x03b7  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x04cd  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x0500  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x0513  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x052a  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0534  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x0544  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x0554  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0564  */
    /* JADX WARN: Removed duplicated region for block: B:194:0x0574  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x0580  */
    /* JADX WARN: Removed duplicated region for block: B:198:0x0592  */
    /* JADX WARN: Removed duplicated region for block: B:201:0x05a8  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x05e7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.oculus.library.model.App[] A01(android.database.Cursor r111) {
        /*
            Method dump skipped, instructions count: 1514
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.utils.app.AppConverter.A01(android.database.Cursor):com.oculus.library.model.App[]");
    }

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
        String[] strArr = new String[41];
        boolean zA1X = C08540qd.A1X(str33, str34, strArr);
        strArr[2] = str35;
        strArr[3] = str37;
        strArr[4] = str38;
        strArr[5] = str36;
        strArr[6] = str39;
        strArr[7] = str40;
        strArr[8] = str41;
        strArr[9] = str42;
        strArr[10] = str44;
        strArr[11] = str45;
        strArr[12] = str46;
        strArr[13] = str47;
        strArr[14] = str48;
        strArr[15] = str49;
        strArr[16] = str50;
        C08520qb.A1J(str25, str26, str27, str51, strArr);
        C08520qb.A1W(strArr, str5, str52);
        AnonymousClass000.A11(str53, str54, str55, str13, strArr);
        C08520qb.A1K(str56, str57, str58, str59, strArr);
        C08520qb.A1L(str60, str61, str62, str63, strArr);
        C08530qc.A1R(strArr, str64, str65);
        AnonymousClass000.A14(str66, str67, str68, str69, strArr);
        OPTIONAL_COLUMNS = strArr;
        String[] strArr2 = new String[29];
        strArr2[0] = str;
        strArr2[zA1X ? 1 : 0] = str2;
        strArr2[2] = str3;
        strArr2[3] = str23;
        strArr2[4] = str4;
        strArr2[5] = str6;
        strArr2[6] = str7;
        strArr2[7] = str8;
        strArr2[8] = str24;
        strArr2[9] = str9;
        strArr2[10] = str10;
        strArr2[11] = str11;
        strArr2[12] = str12;
        strArr2[13] = str14;
        strArr2[14] = str15;
        strArr2[15] = str43;
        strArr2[16] = str16;
        C08520qb.A1J(str17, str18, str19, str20, strArr2);
        C08520qb.A1W(strArr2, str21, str22);
        AnonymousClass000.A11(str28, str29, str30, str31, strArr2);
        strArr2[27] = str32;
        strArr2[28] = str70;
        REQUIRED_COLUMNS = strArr2;
    }

    @SuppressLint({"NewApi"})
    public static final ContentValues A00(App.Editor editor) {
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
            contentValues.put(COL_UNSEEN, Integer.valueOf(AnonymousClass000.A1X(editor.isUnseen.get()) ? 1 : 0));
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
            contentValues.put(COL_TRIAL_STARTED, Integer.valueOf(AnonymousClass000.A1X(editor.trialStarted.get()) ? 1 : 0));
        }
        if (editor.installStatus.isPresent()) {
            contentValues.put(COL_INSTALL_STATUS, editor.installStatus.get());
        }
        if (editor.isCloudBackupInProgress.isPresent()) {
            contentValues.put(COL_IS_CLOUD_BACKUP_IN_PROGRESS, Integer.valueOf(AnonymousClass000.A1X(editor.isCloudBackupInProgress.get()) ? 1 : 0));
        }
        if (!editor.isRollbackEnabled.isPresent()) {
            return contentValues;
        }
        contentValues.put(COL_IS_ROLLBACK_ENABLED, Integer.valueOf(AnonymousClass000.A1X(editor.isRollbackEnabled.get()) ? 1 : 0));
        return contentValues;
    }

    public AppConverter(PackageManager packageManager) {
        this.mPackageManager = packageManager;
    }
}
