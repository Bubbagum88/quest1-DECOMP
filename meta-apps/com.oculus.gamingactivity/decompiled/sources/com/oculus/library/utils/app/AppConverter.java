package com.oculus.library.utils.app;

import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.text.TextUtils;
import android.util.Log;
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
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Objects;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AppConverter {
    private static final String CONTENT_VALUE_VERSION = "ovrlibrary_cv_version";
    public static final int CV_VERSION_1 = 1;
    public static final int CV_VERSION_2 = 2;
    private static final int LOWEST_VALID_GRANT_EXPIRATION = -2;
    private static final int LOWEST_VALID_GRANT_TIME = -1;
    private static final String TAG = "AppConverter";
    private final PackageManager mPackageManager;
    private static final String COL_USER_ID = LibraryDBContract.Columns.USER_ID.name;
    private static final String COL_ITEM_ID = LibraryDBContract.Columns.ITEM_ID.name;
    private static final String COL_NAME = LibraryDBContract.Columns.NAME.name;
    private static final String COL_APPLICATION_GROUPING_ID = LibraryDBContract.Columns.APPLICATION_GROUPING_ID.name;
    private static final String COL_APPLICATION_ORGANIZATION_ID = LibraryDBContract.Columns.APPLICATION_ORGANIZATION_ID.name;
    private static final String COL_IMAGE_SOURCE_SQUARE = LibraryDBContract.Columns.IMAGE_SOURCE_SQUARE.name;
    private static final String COL_IMAGE_SOURCE_MAIN = LibraryDBContract.Columns.IMAGE_SOURCE_MAIN.name;
    private static final String COL_IMAGE_SOURCE_TINY = LibraryDBContract.Columns.IMAGE_SOURCE_TINY.name;
    private static final String COL_PACKAGE_NAME = LibraryDBContract.Columns.PACKAGE_NAME.name;
    private static final String COL_LATEST_VERSION_CODE = LibraryDBContract.Columns.LATEST_VERSION_CODE.name;
    private static final String COL_LATEST_VERSION_NAME = LibraryDBContract.Columns.LATEST_VERSION_NAME.name;
    private static final String COL_LATEST_SDK_TARGET_VERSION = LibraryDBContract.Columns.LATEST_SDK_TARGET_VERSION.name;
    private static final String COL_MINIMAL_CONTENT_SIZE = LibraryDBContract.Columns.MINIMAL_CONTENT_DOWNLOAD_SIZE.name;
    private static final String COL_INSTALLATION_SIZE = LibraryDBContract.Columns.INSTALLATION_SIZE.name;
    private static final String COL_DOWNLOADED_SIZE = LibraryDBContract.Columns.DOWNLOADED_SIZE.name;
    private static final String COL_INSTALLABLE_ON_EXTERNAL_STORAGE = LibraryDBContract.Columns.INSTALLABLE_ON_EXTERNAL_STORAGE.name;
    private static final String COL_STATUS = LibraryDBContract.Columns.STATUS.name;
    private static final String COL_CLOUD_STORAGE_STATUS = LibraryDBContract.Columns.CLOUD_STORAGE_STATUS.name;
    private static final String COL_SUPPORTED_INPUT_DEVICES = LibraryDBContract.Columns.SUPPORTED_INPUT_DEVICES.name;
    private static final String COL_ENTITLEMENT_HASH = LibraryDBContract.Columns.ENTITLEMENT_HASH.name;
    private static final String COL_APP_SCOPED_USER_ID = LibraryDBContract.Columns.APP_SCOPED_USER_ID.name;
    private static final String COL_RECENT_ACTIVITY = LibraryDBContract.Columns.RECENT_ACTIVITY.name;
    private static final String COL_COMFORT_RATING = LibraryDBContract.Columns.COMFORT_RATING.name;
    private static final String COL_SMALL_LANDSCAPE_IMAGE = LibraryDBContract.Columns.SMALL_LANDSCAPE_IMAGE.name;
    private static final String COL_MEDIUM_LANDSCAPE_IMAGE = LibraryDBContract.Columns.MEDIUM_LANDSCAPE_IMAGE.name;
    private static final String COL_HERO_IMAGE = LibraryDBContract.Columns.HERO_IMAGE.name;
    private static final String COL_TRANSPARENT_LOGO_IMAGE = LibraryDBContract.Columns.IMAGE_LOGO_TRANSPARENT.name;
    private static final String COL_UNSEEN = LibraryDBContract.Columns.UNSEEN.name;
    private static final String COL_MIN_RECOMMENDED_VERSION_CODE = LibraryDBContract.Columns.MIN_RECOMMENDED_VERSION_CODE.name;
    private static final String COL_MIN_REQUIRED_VERSION_CODE = LibraryDBContract.Columns.MIN_REQUIRED_VERSION_CODE.name;
    private static final String COL_MICROPHONE_USAGE = LibraryDBContract.Columns.MICROPHONE_USAGE.name;
    private static final String COL_TOTAL_ACTIVITY = LibraryDBContract.Columns.TOTAL_ACTIVITY.name;
    public static final String COL_IS_DEMO_OF = LibraryDBContract.Columns.IS_DEMO_OF.name;
    public static final String COL_SUPPORTED_PLATFORM = LibraryDBContract.Columns.SUPPORTED_PLATFORM.name;
    public static final String COL_APP_MEDIA_CAPABILITIES = LibraryDBContract.Columns.APP_MEDIA_CAPABILITIES.name;
    public static final String COL_HEAD_TRACKING = LibraryDBContract.Columns.HEAD_TRACKING.name;
    public static final String COL_PLAY_MODES = LibraryDBContract.Columns.PLAY_MODES.name;
    public static final String COL_CATEGORY = LibraryDBContract.Columns.CATEGORY.name;
    public static final String COL_GRANT_REASON = LibraryDBContract.Columns.GRANT_REASON.name;
    public static final String COL_GRANT_TIME = LibraryDBContract.Columns.GRANT_TIME.name;
    public static final String COL_GRANT_EXPIRATION = LibraryDBContract.Columns.GRANT_EXPIRATION.name;
    public static final String COL_CURRENT_LANGUAGE_PACK = LibraryDBContract.Columns.CURRENT_LANGUAGE_PACK.name;
    public static final String COL_PERMISSIONS = LibraryDBContract.Columns.PERMISSIONS_V2.name;
    public static final String COL_INTERNET_CONNECTION = LibraryDBContract.Columns.INTERNET_CONNECTION.name;
    public static final String COL_TRUSTED_BINARY_STATUS = LibraryDBContract.Columns.TRUSTED_BINARY_STATUS.name;
    public static final String COL_IS_CONCEPT = LibraryDBContract.Columns.IS_CONCEPT.name;
    public static final String COL_IS_PWA = LibraryDBContract.Columns.IS_PWA.name;
    public static final String COL_IS_TV_APP = LibraryDBContract.Columns.IS_TV_APP.name;
    public static final String COL_IS_TEST = LibraryDBContract.Columns.IS_TEST.name;
    public static final String COL_SYSTEM_UI_OVERLAY_MODE = LibraryDBContract.Columns.SYSTEM_UI_AS_OVERLAY_MODE.name;
    public static final String COL_AUTO_UPDATE_ENABLED = LibraryDBContract.Columns.AUTO_UPDATE_ENABLED.name;
    public static final String COL_DUC_NON_COMPLIANT = LibraryDBContract.Columns.DUC_NON_COMPLIANT.name;
    public static final String COL_ACCESS_FEATURE_KEYS = LibraryDBContract.Columns.ACCESS_FEATURE_KEYS.name;
    public static final String COL_ENVIRONMENT_SOURCE_ID = LibraryDBContract.Columns.ENVIRONMENT_SOURCE_ID.name;
    public static final String COL_ENVIRONMENT_SOURCE_DISPLAY_NAME = LibraryDBContract.Columns.ENVIRONMENT_SOURCE_DISPLAY_NAME.name;
    public static final String COL_APP_2D_MODE = LibraryDBContract.Columns.APP_2D_MODE.name;
    public static final String COL_USER_INTERACTION_MODES = LibraryDBContract.Columns.USER_INTERACTION_MODES.name;
    public static final String COL_IS_LAUNCH_RESTRICTED = LibraryDBContract.Columns.IS_LAUNCH_RESTRICTED.name;
    public static final String COL_MAX_GROUP_LAUNCH_CAPACITY = LibraryDBContract.Columns.MAX_GROUP_LAUNCH_CAPACITY.name;
    public static final String COL_ENTITLEMENT_ORIGIN = LibraryDBContract.Columns.ENTITLEMENT_ORIGIN.name;
    private static final String COL_ALLOWED_PLAY_TIME_SECS = LibraryDBContract.Columns.ALLOWED_PLAY_TIME_SECS.name;
    private static final String COL_TRIAL_STARTED = LibraryDBContract.Columns.TRIAL_STARTED.name;
    public static final String COL_IARC_AGE_RATING_ID = LibraryDBContract.Columns.IARC_AGE_RATING_ID.name;
    public static final String COL_IS_ROLLBACK_ENABLED = LibraryDBContract.Columns.IS_ROLLBACK_ENABLED.name;
    public static final String COL_REPORT_METHOD = LibraryDBContract.Columns.REPORT_METHOD.name;
    public static final String COL_INSTALL_STATUS = LibraryDBContract.Columns.INSTALL_STATUS.name;

    @Deprecated
    public static final String COL_APK_SIZE = LibraryDBContract.Columns.APK_FULL_SIZE.name;
    private static final String[] OPTIONAL_COLUMNS = {COL_IS_DEMO_OF, COL_SUPPORTED_PLATFORM, COL_APP_MEDIA_CAPABILITIES, COL_PLAY_MODES, COL_CATEGORY, COL_HEAD_TRACKING, COL_GRANT_REASON, COL_GRANT_TIME, COL_GRANT_EXPIRATION, COL_CURRENT_LANGUAGE_PACK, COL_INTERNET_CONNECTION, COL_TRUSTED_BINARY_STATUS, COL_IS_CONCEPT, COL_IS_PWA, COL_IS_TV_APP, COL_IS_TEST, COL_SYSTEM_UI_OVERLAY_MODE, COL_MEDIUM_LANDSCAPE_IMAGE, COL_HERO_IMAGE, COL_TRANSPARENT_LOGO_IMAGE, COL_AUTO_UPDATE_ENABLED, COL_APPLICATION_ORGANIZATION_ID, COL_DUC_NON_COMPLIANT, COL_ACCESS_FEATURE_KEYS, COL_ENVIRONMENT_SOURCE_ID, COL_ENVIRONMENT_SOURCE_DISPLAY_NAME, COL_MINIMAL_CONTENT_SIZE, COL_APP_2D_MODE, COL_USER_INTERACTION_MODES, COL_IS_LAUNCH_RESTRICTED, COL_MAX_GROUP_LAUNCH_CAPACITY, COL_ENTITLEMENT_ORIGIN, COL_ALLOWED_PLAY_TIME_SECS, COL_TRIAL_STARTED, COL_IARC_AGE_RATING_ID, COL_IS_ROLLBACK_ENABLED, COL_REPORT_METHOD, COL_INSTALL_STATUS};
    private static final String[] REQUIRED_COLUMNS = {COL_USER_ID, COL_ITEM_ID, COL_NAME, COL_COMFORT_RATING, COL_APPLICATION_GROUPING_ID, COL_IMAGE_SOURCE_SQUARE, COL_IMAGE_SOURCE_MAIN, COL_IMAGE_SOURCE_TINY, COL_SMALL_LANDSCAPE_IMAGE, COL_PACKAGE_NAME, COL_LATEST_VERSION_CODE, COL_LATEST_VERSION_NAME, COL_LATEST_SDK_TARGET_VERSION, COL_INSTALLATION_SIZE, COL_DOWNLOADED_SIZE, COL_PERMISSIONS, COL_INSTALLABLE_ON_EXTERNAL_STORAGE, COL_STATUS, COL_CLOUD_STORAGE_STATUS, COL_SUPPORTED_INPUT_DEVICES, COL_ENTITLEMENT_HASH, COL_APP_SCOPED_USER_ID, COL_RECENT_ACTIVITY, COL_UNSEEN, COL_MIN_RECOMMENDED_VERSION_CODE, COL_MIN_REQUIRED_VERSION_CODE, COL_MICROPHONE_USAGE, COL_TOTAL_ACTIVITY, COL_APK_SIZE};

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
        ArrayList arrayList = new ArrayList();
        do {
            App extractNextAppFromCursor = extractNextAppFromCursor(cursor);
            if (extractNextAppFromCursor != null) {
                arrayList.add(extractNextAppFromCursor);
            } else {
                Log.w(TAG, "Got unexpected null from cursor app extraction");
            }
        } while (cursor.moveToNext());
        return (App[]) arrayList.toArray(new App[0]);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:102:0x0497  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x04cf  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x04e7  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x04fe  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0517  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x052c  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x054c  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x0582  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x059b  */
    /* JADX WARN: Removed duplicated region for block: B:139:0x05b6  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x05cd  */
    /* JADX WARN: Removed duplicated region for block: B:145:0x05df  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x061b  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0638  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0643  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0650  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x0659  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x065c  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0653  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x063d  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x0626  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x05ec  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x05bd  */
    /* JADX WARN: Removed duplicated region for block: B:179:0x05a6  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x0589  */
    /* JADX WARN: Removed duplicated region for block: B:182:0x0557  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x0537  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x051c  */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0505  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x04ee  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x049e  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x021f  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x046d  */
    /* JADX WARN: Removed duplicated region for block: B:191:0x0458  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0441  */
    /* JADX WARN: Removed duplicated region for block: B:193:0x042a  */
    /* JADX WARN: Removed duplicated region for block: B:195:0x0413  */
    /* JADX WARN: Removed duplicated region for block: B:197:0x03f7  */
    /* JADX WARN: Removed duplicated region for block: B:199:0x03db  */
    /* JADX WARN: Removed duplicated region for block: B:201:0x03bf  */
    /* JADX WARN: Removed duplicated region for block: B:202:0x03a0  */
    /* JADX WARN: Removed duplicated region for block: B:203:0x0389  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x0372  */
    /* JADX WARN: Removed duplicated region for block: B:205:0x0347  */
    /* JADX WARN: Removed duplicated region for block: B:206:0x0330  */
    /* JADX WARN: Removed duplicated region for block: B:207:0x0313  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x02f6  */
    /* JADX WARN: Removed duplicated region for block: B:209:0x02ca  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x02ad  */
    /* JADX WARN: Removed duplicated region for block: B:211:0x0281  */
    /* JADX WARN: Removed duplicated region for block: B:212:0x0265  */
    /* JADX WARN: Removed duplicated region for block: B:213:0x0224  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0239 A[LOOP:1: B:20:0x0237->B:21:0x0239, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0260  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0296  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x02bf  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x02df  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0308  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0325  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0342  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0357  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x036b  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0382  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0399  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x03b3  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x03cf  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x03eb  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0407  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0423  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x043a  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0451  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0468  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.library.model.App extractNextAppFromCursor(android.database.Cursor r91) {
        /*
            Method dump skipped, instructions count: 1724
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.utils.app.AppConverter.extractNextAppFromCursor(android.database.Cursor):com.oculus.library.model.App");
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
        return contentValues;
    }

    public App fromContentValuesUpdate(App app, ContentValues contentValues) {
        if (app == null || !app.packageName.equals(contentValues.getAsString(COL_PACKAGE_NAME))) {
            throw new IllegalArgumentException("invalid args, must be non-null and contain package name");
        }
        App.Builder builder = new App.Builder(app);
        if (contentValues.containsKey(COL_STATUS)) {
            builder.withStatus(AppStatus.valueOf(contentValues.getAsString(COL_STATUS)));
        }
        if (contentValues.containsKey(COL_CLOUD_STORAGE_STATUS)) {
            builder.withCloudStorageStatus(CloudStorageStatus.valueOf(contentValues.getAsString(COL_CLOUD_STORAGE_STATUS)));
        }
        if (contentValues.containsKey(COL_MINIMAL_CONTENT_SIZE)) {
            builder.withMinimalContentDownloadSizeBytes(contentValues.getAsLong(COL_MINIMAL_CONTENT_SIZE).longValue());
        }
        if (contentValues.containsKey(COL_DOWNLOADED_SIZE)) {
            builder.withDownloadedSizeBytes(contentValues.getAsLong(COL_DOWNLOADED_SIZE).longValue());
        }
        if (contentValues.containsKey(COL_INSTALLATION_SIZE)) {
            builder.withDownloadSizeBytes(contentValues.getAsLong(COL_INSTALLATION_SIZE).longValue());
        }
        if (contentValues.containsKey(COL_APP_SCOPED_USER_ID)) {
            builder.withAppScopedUserId(contentValues.getAsString(COL_APP_SCOPED_USER_ID));
        }
        if (contentValues.containsKey(COL_UNSEEN)) {
            builder.withIsUnseen(contentValues.getAsInteger(COL_UNSEEN).intValue() == 1);
        }
        if (contentValues.containsKey(COL_RECENT_ACTIVITY)) {
            builder.withRecentActivityMs(contentValues.getAsLong(COL_RECENT_ACTIVITY).longValue());
        }
        if (contentValues.containsKey(COL_TOTAL_ACTIVITY)) {
            builder.withTotalActivitySecs(contentValues.getAsLong(COL_TOTAL_ACTIVITY).longValue());
        }
        if (contentValues.containsKey(COL_CURRENT_LANGUAGE_PACK)) {
            builder.withCurrentLanguagePack(contentValues.getAsString(COL_CURRENT_LANGUAGE_PACK));
        }
        if (contentValues.containsKey(COL_TRUSTED_BINARY_STATUS)) {
            builder.withTrustedBinaryStatus(contentValues.getAsString(COL_TRUSTED_BINARY_STATUS));
        }
        if (contentValues.containsKey(COL_TRIAL_STARTED)) {
            builder.withTrialStarted(contentValues.getAsInteger(COL_TRIAL_STARTED).intValue() == 1);
        }
        if (contentValues.containsKey(COL_INSTALL_STATUS)) {
            String asString = contentValues.getAsString(COL_INSTALL_STATUS);
            if (asString == null) {
                asString = BuildConfig.PROVIDER_SUFFIX;
            }
            builder.withInstallStatus(asString);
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
        return contentValues;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:102:0x03fa  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x041f  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x0437  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0453  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0470  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x048e  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x04a8  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x04c4  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x04dc  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x04f9  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0517  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x052e  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0545  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x0553  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x0548  */
    /* JADX WARN: Removed duplicated region for block: B:145:0x051f  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x0501  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x04e3  */
    /* JADX WARN: Removed duplicated region for block: B:148:0x04cc  */
    /* JADX WARN: Removed duplicated region for block: B:149:0x04b0  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x0494  */
    /* JADX WARN: Removed duplicated region for block: B:151:0x0476  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x045a  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x043f  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x042b  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0400  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x03e4  */
    /* JADX WARN: Removed duplicated region for block: B:157:0x03cc  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x03b4  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0398  */
    /* JADX WARN: Removed duplicated region for block: B:160:0x037b  */
    /* JADX WARN: Removed duplicated region for block: B:161:0x0362  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0346  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x032e  */
    /* JADX WARN: Removed duplicated region for block: B:164:0x0315  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x02fe  */
    /* JADX WARN: Removed duplicated region for block: B:166:0x02e7  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x02cb  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x02af  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x0293  */
    /* JADX WARN: Removed duplicated region for block: B:170:0x0277  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x025f  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0247  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x022d  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x021a  */
    /* JADX WARN: Removed duplicated region for block: B:175:0x0206  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x01ee  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x01d2  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x01b8  */
    /* JADX WARN: Removed duplicated region for block: B:179:0x019a  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x0180  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x0162  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x015a  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0174  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x01ac  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x01ca  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x01e6  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x01fe  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0212  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0226  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x023f  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0257  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x026f  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x028b  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x02a7  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x02c3  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x02df  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x02f7  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x030c  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0325  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x033e  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x035a  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0374  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0392  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x03ac  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x03c4  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x03dc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.library.utils.app.ContentValueUnpack fromContentValues(android.content.ContentValues r90) {
        /*
            Method dump skipped, instructions count: 1469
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
                if (Objects.equals(app.id, app2.id) && Objects.equals(app.packageName, app2.packageName) && app.status == app2.status && app.cloudStorageStatus == app2.cloudStorageStatus && Objects.equals(app.displayName, app2.displayName) && app.comfortRating == app2.comfortRating && app.downloadSizeBytes == app2.downloadSizeBytes && app.minimalContentDownloadSize == app2.minimalContentDownloadSize && app.downloadedSizeBytes == app2.downloadedSizeBytes && app.versionCode == app2.versionCode && Objects.equals(app.versionName, app2.versionName) && app.latestVersionCode == app2.latestVersionCode && Objects.equals(app.latestVersionName, app2.latestVersionName) && app.latestTargetSdkVersion == app2.latestTargetSdkVersion && app.installableOnExternalStorage == app2.installableOnExternalStorage && Objects.equals(app.entitlementHash, app2.entitlementHash) && Objects.equals(app.appScopedUserId, app2.appScopedUserId) && Objects.equals(app.applicationGroupingId, app2.applicationGroupingId) && Objects.equals(app.applicationOrganizationId, app2.applicationOrganizationId) && app.microphoneUsage == app2.microphoneUsage && app.minRecommendedVersionCode == app2.minRecommendedVersionCode && app.minRequiredVersionCode == app2.minRequiredVersionCode && app.isUnseen == app2.isUnseen && app.recentActivityMs == app2.recentActivityMs && app.totalActivitySecs == app2.totalActivitySecs && Objects.equals(app.isDemoOf, app2.isDemoOf) && app.platform == app2.platform && app.category == app2.category && app.headTracking == app2.headTracking && app.grantReason == app2.grantReason && app.grantTimeMs == app2.grantTimeMs && app.grantExpirationMs == app2.grantExpirationMs && app.apkFullSizeBytes == app2.apkFullSizeBytes && Objects.equals(app.currentLanguagePack, app2.currentLanguagePack) && Objects.equals(app.internetConnection, app2.internetConnection) && Objects.equals(app.trustedBinaryStatus, app2.trustedBinaryStatus) && app.isConcept == app2.isConcept && app.isPWA == app2.isPWA && app.isTVApp == app2.isTVApp && app.isTest == app2.isTest && Objects.equals(app.systemUiAsOverlayMode, app2.systemUiAsOverlayMode) && app.autoUpdateEnabled == app2.autoUpdateEnabled && app.ducNonCompliant == app2.ducNonCompliant && Objects.equals(app.environmentSourceId, app2.environmentSourceId) && Objects.equals(app.environmentSourceDisplayName, app2.environmentSourceDisplayName) && app.app2DMode == app2.app2DMode && app.isMvanLaunchRestricted == app2.isMvanLaunchRestricted && app.maxGroupLaunchCapacity == app2.maxGroupLaunchCapacity && app.mEntitlementOrigin == app2.mEntitlementOrigin && app.allowedPlayTimeSecs == app2.allowedPlayTimeSecs && app.trialStarted == app2.trialStarted && app.iarcAgeRatingId == app2.iarcAgeRatingId && app.isRollbackEnabled == app2.isRollbackEnabled && app.reportMethod == app2.reportMethod && app.installStatus == app2.installStatus) {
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
