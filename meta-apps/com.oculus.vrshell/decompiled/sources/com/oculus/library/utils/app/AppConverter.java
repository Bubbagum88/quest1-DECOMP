package com.oculus.library.utils.app;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.library.model.App;
import com.oculus.library.model.App2DMode;
import com.oculus.library.model.AppMediaCapability;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.library.model.CloudStorageStatus;
import com.oculus.library.model.ComfortRating;
import com.oculus.library.model.EntitlementOrigin;
import com.oculus.library.model.GrantReason;
import com.oculus.library.model.HeadTracking;
import com.oculus.library.model.Image;
import com.oculus.library.model.InputDevice;
import com.oculus.library.model.MicrophoneUsage;
import com.oculus.library.model.PlayMode;
import com.oculus.library.model.ReportMethod;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.library.model.UserInteractionMode;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class AppConverter {
    public static final String TAG = "AppConverter";
    private final PackageManager mPackageManager;
    private static final String COL_USER_ID = LibraryDBContract.Columns.USER_ID.name;
    private static final String COL_ITEM_ID = LibraryDBContract.Columns.ITEM_ID.name;
    private static final String COL_NAME = LibraryDBContract.Columns.NAME.name;
    private static final String COL_APPLICATION_GROUPING_ID = LibraryDBContract.Columns.APPLICATION_GROUPING_ID.name;
    private static final String COL_APPLICATION_ORGANIZATION_ID = LibraryDBContract.Columns.APPLICATION_ORGANIZATION_ID.name;
    private static final String COL_IMAGE_SOURCE_SQUARE = LibraryDBContract.Columns.IMAGE_SOURCE_SQUARE.name;
    private static final String COL_IMAGE_SOURCE_MAIN = LibraryDBContract.Columns.IMAGE_SOURCE_MAIN.name;
    private static final String COL_IMAGE_SOURCE_TINY = LibraryDBContract.Columns.IMAGE_SOURCE_TINY.name;
    public static final String COL_PACKAGE_NAME = LibraryDBContract.Columns.PACKAGE_NAME.name;
    private static final String COL_LATEST_VERSION_CODE = LibraryDBContract.Columns.LATEST_VERSION_CODE.name;
    private static final String COL_LATEST_VERSION_NAME = LibraryDBContract.Columns.LATEST_VERSION_NAME.name;
    private static final String COL_LATEST_SDK_TARGET_VERSION = LibraryDBContract.Columns.LATEST_SDK_TARGET_VERSION.name;
    public static final String COL_MINIMAL_CONTENT_SIZE = LibraryDBContract.Columns.MINIMAL_CONTENT_DOWNLOAD_SIZE.name;
    public static final String COL_INSTALLATION_SIZE = LibraryDBContract.Columns.INSTALLATION_SIZE.name;
    public static final String COL_DOWNLOADED_SIZE = LibraryDBContract.Columns.DOWNLOADED_SIZE.name;
    private static final String COL_INSTALLABLE_ON_EXTERNAL_STORAGE = LibraryDBContract.Columns.INSTALLABLE_ON_EXTERNAL_STORAGE.name;
    public static final String COL_STATUS = LibraryDBContract.Columns.STATUS.name;
    public static final String COL_CLOUD_STORAGE_STATUS = LibraryDBContract.Columns.CLOUD_STORAGE_STATUS.name;
    private static final String COL_SUPPORTED_INPUT_DEVICES = LibraryDBContract.Columns.SUPPORTED_INPUT_DEVICES.name;
    private static final String COL_ENTITLEMENT_HASH = LibraryDBContract.Columns.ENTITLEMENT_HASH.name;
    public static final String COL_APP_SCOPED_USER_ID = LibraryDBContract.Columns.APP_SCOPED_USER_ID.name;
    public static final String COL_RECENT_ACTIVITY = LibraryDBContract.Columns.RECENT_ACTIVITY.name;
    private static final String COL_COMFORT_RATING = LibraryDBContract.Columns.COMFORT_RATING.name;
    private static final String COL_SMALL_LANDSCAPE_IMAGE = LibraryDBContract.Columns.SMALL_LANDSCAPE_IMAGE.name;
    private static final String COL_MEDIUM_LANDSCAPE_IMAGE = LibraryDBContract.Columns.MEDIUM_LANDSCAPE_IMAGE.name;
    private static final String COL_HERO_IMAGE = LibraryDBContract.Columns.HERO_IMAGE.name;
    private static final String COL_TRANSPARENT_LOGO_IMAGE = LibraryDBContract.Columns.IMAGE_LOGO_TRANSPARENT.name;
    public static final String COL_UNSEEN = LibraryDBContract.Columns.UNSEEN.name;
    private static final String COL_MIN_RECOMMENDED_VERSION_CODE = LibraryDBContract.Columns.MIN_RECOMMENDED_VERSION_CODE.name;
    private static final String COL_MIN_REQUIRED_VERSION_CODE = LibraryDBContract.Columns.MIN_REQUIRED_VERSION_CODE.name;
    private static final String COL_MICROPHONE_USAGE = LibraryDBContract.Columns.MICROPHONE_USAGE.name;
    public static final String COL_TOTAL_ACTIVITY = LibraryDBContract.Columns.TOTAL_ACTIVITY.name;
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
    public static final String COL_TRIAL_STARTED = LibraryDBContract.Columns.TRIAL_STARTED.name;
    public static final String COL_IARC_AGE_RATING_ID = LibraryDBContract.Columns.IARC_AGE_RATING_ID.name;
    public static final String COL_IS_ROLLBACK_ENABLED = LibraryDBContract.Columns.IS_ROLLBACK_ENABLED.name;
    public static final String COL_REPORT_METHOD = LibraryDBContract.Columns.REPORT_METHOD.name;
    public static final String COL_INSTALL_STATUS = LibraryDBContract.Columns.INSTALL_STATUS.name;
    public static final String COL_IS_APP_LEVEL_AGE_CHECK_ENABLED = LibraryDBContract.Columns.IS_APP_LEVEL_AGE_CHECK_ENABLED.name;
    public static final String COL_IS_CLOUD_BACKUP_ENABLED = LibraryDBContract.Columns.IS_CLOUD_BACKUP_ENABLED.name;
    public static final String COL_IS_CLOUD_BACKUP_IN_PROGRESS = LibraryDBContract.Columns.IS_CLOUD_BACKUP_IN_PROGRESS.name;

    @Deprecated
    public static final String COL_APK_SIZE = LibraryDBContract.Columns.APK_FULL_SIZE.name;
    private static final String[] OPTIONAL_COLUMNS = {COL_IS_DEMO_OF, COL_SUPPORTED_PLATFORM, COL_APP_MEDIA_CAPABILITIES, COL_PLAY_MODES, COL_CATEGORY, COL_HEAD_TRACKING, COL_GRANT_REASON, COL_GRANT_TIME, COL_GRANT_EXPIRATION, COL_CURRENT_LANGUAGE_PACK, COL_INTERNET_CONNECTION, COL_TRUSTED_BINARY_STATUS, COL_IS_CONCEPT, COL_IS_PWA, COL_IS_TV_APP, COL_IS_TEST, COL_SYSTEM_UI_OVERLAY_MODE, COL_MEDIUM_LANDSCAPE_IMAGE, COL_HERO_IMAGE, COL_TRANSPARENT_LOGO_IMAGE, COL_AUTO_UPDATE_ENABLED, COL_APPLICATION_ORGANIZATION_ID, COL_DUC_NON_COMPLIANT, COL_ACCESS_FEATURE_KEYS, COL_ENVIRONMENT_SOURCE_ID, COL_ENVIRONMENT_SOURCE_DISPLAY_NAME, COL_MINIMAL_CONTENT_SIZE, COL_APP_2D_MODE, COL_USER_INTERACTION_MODES, COL_IS_LAUNCH_RESTRICTED, COL_MAX_GROUP_LAUNCH_CAPACITY, COL_ENTITLEMENT_ORIGIN, COL_ALLOWED_PLAY_TIME_SECS, COL_TRIAL_STARTED, COL_IARC_AGE_RATING_ID, COL_IS_ROLLBACK_ENABLED, COL_REPORT_METHOD, COL_INSTALL_STATUS, COL_IS_APP_LEVEL_AGE_CHECK_ENABLED, COL_IS_CLOUD_BACKUP_ENABLED, COL_IS_CLOUD_BACKUP_IN_PROGRESS};
    private static final String[] REQUIRED_COLUMNS = {COL_USER_ID, COL_ITEM_ID, COL_NAME, COL_COMFORT_RATING, COL_APPLICATION_GROUPING_ID, COL_IMAGE_SOURCE_SQUARE, COL_IMAGE_SOURCE_MAIN, COL_IMAGE_SOURCE_TINY, COL_SMALL_LANDSCAPE_IMAGE, COL_PACKAGE_NAME, COL_LATEST_VERSION_CODE, COL_LATEST_VERSION_NAME, COL_LATEST_SDK_TARGET_VERSION, COL_INSTALLATION_SIZE, COL_DOWNLOADED_SIZE, COL_PERMISSIONS, COL_INSTALLABLE_ON_EXTERNAL_STORAGE, COL_STATUS, COL_CLOUD_STORAGE_STATUS, COL_SUPPORTED_INPUT_DEVICES, COL_ENTITLEMENT_HASH, COL_APP_SCOPED_USER_ID, COL_RECENT_ACTIVITY, COL_UNSEEN, COL_MIN_RECOMMENDED_VERSION_CODE, COL_MIN_REQUIRED_VERSION_CODE, COL_MICROPHONE_USAGE, COL_TOTAL_ACTIVITY, COL_APK_SIZE};

    public AppConverter(PackageManager packageManager) {
        this.mPackageManager = packageManager;
    }

    public final App[] extractAllFromCursor(Cursor cursor) {
        if (cursor == null) {
            Log.w(TAG, "Cannot load database due to null cursor");
            return new App[0];
        }
        if (!cursor.moveToFirst()) {
            Log.w(TAG, "Unable to move cursor to the first position");
            cursor.close();
            return new App[0];
        }
        HashMap map = new HashMap();
        for (PackageInfo packageInfo : this.mPackageManager.getInstalledPackages(0)) {
            if (!map.containsKey(packageInfo.packageName)) {
                map.put(packageInfo.packageName, packageInfo);
            }
        }
        ArrayList arrayList = new ArrayList();
        do {
            App appExtractNextAppFromCursor = extractNextAppFromCursor(cursor, map);
            if (appExtractNextAppFromCursor != null) {
                arrayList.add(appExtractNextAppFromCursor);
            } else {
                Log.w(TAG, "Got unexpected null from cursor app extraction");
            }
        } while (cursor.moveToNext());
        return (App[]) arrayList.toArray(new App[0]);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private App extractNextAppFromCursor(Cursor cursor, Map<String, PackageInfo> map) {
        long j;
        String str;
        boolean z;
        boolean z2;
        boolean z3;
        boolean z4;
        boolean z5;
        boolean z6;
        List<InputDevice> list;
        boolean z7;
        boolean z8;
        boolean z9;
        boolean z10;
        int i;
        boolean z11;
        boolean z12;
        if (cursor == null) {
            return null;
        }
        HashMap map2 = new HashMap();
        for (String str2 : REQUIRED_COLUMNS) {
            map2.put(str2, Integer.valueOf(cursor.getColumnIndex(str2)));
        }
        String string = cursor.getString(((Integer) map2.get(COL_ITEM_ID)).intValue());
        String string2 = cursor.getString(((Integer) map2.get(COL_NAME)).intValue());
        String string3 = cursor.getString(((Integer) map2.get(COL_APPLICATION_GROUPING_ID)).intValue());
        String string4 = cursor.getString(((Integer) map2.get(COL_IMAGE_SOURCE_SQUARE)).intValue());
        String string5 = cursor.getString(((Integer) map2.get(COL_IMAGE_SOURCE_MAIN)).intValue());
        String string6 = cursor.getString(((Integer) map2.get(COL_IMAGE_SOURCE_TINY)).intValue());
        String string7 = cursor.getString(((Integer) map2.get(COL_SMALL_LANDSCAPE_IMAGE)).intValue());
        String string8 = cursor.getString(((Integer) map2.get(COL_PACKAGE_NAME)).intValue());
        long j2 = cursor.getLong(((Integer) map2.get(COL_LATEST_VERSION_CODE)).intValue());
        String string9 = cursor.getString(((Integer) map2.get(COL_LATEST_VERSION_NAME)).intValue());
        int i2 = cursor.getInt(((Integer) map2.get(COL_LATEST_SDK_TARGET_VERSION)).intValue());
        long j3 = cursor.getLong(((Integer) map2.get(COL_INSTALLATION_SIZE)).intValue());
        long j4 = cursor.getLong(((Integer) map2.get(COL_DOWNLOADED_SIZE)).intValue());
        String string10 = cursor.getString(((Integer) map2.get(COL_PERMISSIONS)).intValue());
        long j5 = cursor.getLong(((Integer) map2.get(COL_INSTALLABLE_ON_EXTERNAL_STORAGE)).intValue());
        String string11 = cursor.getString(((Integer) map2.get(COL_STATUS)).intValue());
        String string12 = cursor.getString(((Integer) map2.get(COL_CLOUD_STORAGE_STATUS)).intValue());
        String string13 = cursor.getString(((Integer) map2.get(COL_SUPPORTED_INPUT_DEVICES)).intValue());
        String string14 = cursor.getString(((Integer) map2.get(COL_ENTITLEMENT_HASH)).intValue());
        String string15 = cursor.getString(((Integer) map2.get(COL_APP_SCOPED_USER_ID)).intValue());
        long j6 = cursor.getLong(((Integer) map2.get(COL_RECENT_ACTIVITY)).intValue());
        String string16 = cursor.getString(((Integer) map2.get(COL_COMFORT_RATING)).intValue());
        long j7 = cursor.getLong(((Integer) map2.get(COL_UNSEEN)).intValue());
        long j8 = cursor.getLong(((Integer) map2.get(COL_MIN_RECOMMENDED_VERSION_CODE)).intValue());
        long j9 = cursor.getLong(((Integer) map2.get(COL_MIN_REQUIRED_VERSION_CODE)).intValue());
        String string17 = cursor.getString(((Integer) map2.get(COL_MICROPHONE_USAGE)).intValue());
        long j10 = cursor.getLong(((Integer) map2.get(COL_TOTAL_ACTIVITY)).intValue());
        long j11 = cursor.getLong(((Integer) map2.get(COL_APK_SIZE)).intValue());
        AppStatus appStatusValueOf = AppStatus.valueOf(string11);
        CloudStorageStatus cloudStorageStatusValueOf = CloudStorageStatus.valueOf(string12);
        ComfortRating comfortRatingValueOf = ComfortRating.valueOf(string16);
        long j12 = -2147483648L;
        PackageInfo packageInfo = map.get(string8);
        if (packageInfo != null) {
            j = j5;
            long j13 = packageInfo.versionCode;
            str = packageInfo.versionName;
            j12 = j13;
        } else {
            j = j5;
            str = null;
        }
        ArrayList arrayList = new ArrayList(Arrays.asList(string10.split(",")));
        List<InputDevice> listConvertSupportedInputDevicesStringToList = convertSupportedInputDevicesStringToList(string13);
        MicrophoneUsage microphoneUsageValueOf = MicrophoneUsage.NONE;
        if (!TextUtils.isEmpty(string17)) {
            microphoneUsageValueOf = MicrophoneUsage.valueOf(string17);
        } else {
            Log.w(TAG, "Unexpected null for microphone usage in db");
        }
        MicrophoneUsage microphoneUsage = microphoneUsageValueOf;
        HashMap map3 = new HashMap();
        String[] strArr = OPTIONAL_COLUMNS;
        int length = strArr.length;
        int i3 = 0;
        while (i3 < length) {
            String str3 = strArr[i3];
            map3.put(str3, Integer.valueOf(cursor.getColumnIndex(str3)));
            i3++;
            strArr = strArr;
        }
        int iIntValue = ((Integer) map3.get(COL_IS_DEMO_OF)).intValue();
        String string18 = iIntValue != -1 ? cursor.getString(iIntValue) : null;
        int iIntValue2 = ((Integer) map3.get(COL_SUPPORTED_PLATFORM)).intValue();
        SupportedPlatform supportedPlatformFromString = iIntValue2 != -1 ? SupportedPlatform.fromString(cursor.getString(iIntValue2)) : SupportedPlatform.UNKNOWN;
        List listConvertStringToAppMediaCapabilities = ((Integer) map3.get(COL_APP_MEDIA_CAPABILITIES)).intValue() != -1 ? convertStringToAppMediaCapabilities(cursor.getString(((Integer) map3.get(COL_APP_MEDIA_CAPABILITIES)).intValue())) : new ArrayList();
        int iIntValue3 = ((Integer) map3.get(COL_HEAD_TRACKING)).intValue();
        HeadTracking headTrackingFromString = iIntValue3 != -1 ? HeadTracking.fromString(cursor.getString(iIntValue3)) : HeadTracking.UNKNOWN;
        List listConvertStringToPlayModes = ((Integer) map3.get(COL_PLAY_MODES)).intValue() != -1 ? convertStringToPlayModes(cursor.getString(((Integer) map3.get(COL_PLAY_MODES)).intValue())) : new ArrayList();
        int iIntValue4 = ((Integer) map3.get(COL_CATEGORY)).intValue();
        Category categoryFromString = iIntValue4 != -1 ? Category.fromString(cursor.getString(iIntValue4)) : Category.UNKNOWN;
        int iIntValue5 = ((Integer) map3.get(COL_GRANT_REASON)).intValue();
        GrantReason grantReasonValueOf = iIntValue5 != -1 ? GrantReason.valueOf(cursor.getString(iIntValue5)) : GrantReason.UNKNOWN;
        int iIntValue6 = ((Integer) map3.get(COL_GRANT_TIME)).intValue();
        long j14 = iIntValue6 != -1 ? cursor.getLong(iIntValue6) : -1L;
        int iIntValue7 = ((Integer) map3.get(COL_GRANT_EXPIRATION)).intValue();
        long j15 = iIntValue7 != -1 ? cursor.getLong(iIntValue7) : -1L;
        int iIntValue8 = ((Integer) map3.get(COL_CURRENT_LANGUAGE_PACK)).intValue();
        String string19 = iIntValue8 != -1 ? cursor.getString(iIntValue8) : null;
        int iIntValue9 = ((Integer) map3.get(COL_INTERNET_CONNECTION)).intValue();
        String string20 = iIntValue9 != -1 ? cursor.getString(iIntValue9) : null;
        int iIntValue10 = ((Integer) map3.get(COL_TRUSTED_BINARY_STATUS)).intValue();
        String string21 = iIntValue10 != -1 ? cursor.getString(iIntValue10) : null;
        int iIntValue11 = ((Integer) map3.get(COL_IS_CONCEPT)).intValue();
        if (iIntValue11 != -1) {
            z = cursor.getInt(iIntValue11) == 1;
        } else {
            z = false;
        }
        int iIntValue12 = ((Integer) map3.get(COL_IS_PWA)).intValue();
        if (iIntValue12 != -1) {
            z2 = cursor.getInt(iIntValue12) == 1;
        } else {
            z2 = false;
        }
        int iIntValue13 = ((Integer) map3.get(COL_IS_TV_APP)).intValue();
        if (iIntValue13 != -1) {
            z3 = cursor.getInt(iIntValue13) == 1;
        } else {
            z3 = false;
        }
        int iIntValue14 = ((Integer) map3.get(COL_IS_TEST)).intValue();
        if (iIntValue14 != -1) {
            z4 = cursor.getInt(iIntValue14) == 1;
        } else {
            z4 = false;
        }
        int iIntValue15 = ((Integer) map3.get(COL_SYSTEM_UI_OVERLAY_MODE)).intValue();
        String string22 = iIntValue15 != -1 ? cursor.getString(iIntValue15) : null;
        int iIntValue16 = ((Integer) map3.get(COL_HERO_IMAGE)).intValue();
        String string23 = iIntValue16 != -1 ? cursor.getString(iIntValue16) : null;
        int iIntValue17 = ((Integer) map3.get(COL_TRANSPARENT_LOGO_IMAGE)).intValue();
        String string24 = iIntValue17 != -1 ? cursor.getString(iIntValue17) : null;
        int iIntValue18 = ((Integer) map3.get(COL_MEDIUM_LANDSCAPE_IMAGE)).intValue();
        String string25 = iIntValue18 != -1 ? cursor.getString(iIntValue18) : null;
        int iIntValue19 = ((Integer) map3.get(COL_AUTO_UPDATE_ENABLED)).intValue();
        if (iIntValue19 != -1) {
            z5 = cursor.getInt(iIntValue19) == 1;
        } else {
            z5 = false;
        }
        int iIntValue20 = ((Integer) map3.get(COL_APPLICATION_ORGANIZATION_ID)).intValue();
        String string26 = iIntValue20 != -1 ? cursor.getString(iIntValue20) : null;
        int iIntValue21 = ((Integer) map3.get(COL_DUC_NON_COMPLIANT)).intValue();
        if (iIntValue21 != -1) {
            z6 = cursor.getInt(iIntValue21) == 1;
        } else {
            z6 = true;
        }
        int iIntValue22 = ((Integer) map3.get(COL_ACCESS_FEATURE_KEYS)).intValue();
        ArrayList arrayList2 = new ArrayList();
        if (iIntValue22 != -1) {
            list = listConvertSupportedInputDevicesStringToList;
            arrayList2 = new ArrayList(Arrays.asList(cursor.getString(iIntValue22).split(";")));
        } else {
            list = listConvertSupportedInputDevicesStringToList;
        }
        int iIntValue23 = ((Integer) map3.get(COL_ENVIRONMENT_SOURCE_ID)).intValue();
        String string27 = iIntValue23 != -1 ? cursor.getString(iIntValue23) : null;
        int iIntValue24 = ((Integer) map3.get(COL_ENVIRONMENT_SOURCE_DISPLAY_NAME)).intValue();
        String string28 = iIntValue24 != -1 ? cursor.getString(iIntValue24) : null;
        int iIntValue25 = ((Integer) map3.get(COL_MINIMAL_CONTENT_SIZE)).intValue();
        long j16 = iIntValue25 != -1 ? cursor.getLong(iIntValue25) : 0L;
        int iIntValue26 = ((Integer) map3.get(COL_APP_2D_MODE)).intValue();
        App2DMode app2DModeValueOf = iIntValue26 != -1 ? App2DMode.valueOf(cursor.getString(iIntValue26)) : null;
        int iIntValue27 = ((Integer) map3.get(COL_USER_INTERACTION_MODES)).intValue();
        List listConvertStringToUserInteractionModes = iIntValue27 != -1 ? convertStringToUserInteractionModes(cursor.getString(iIntValue27)) : new ArrayList();
        int iIntValue28 = ((Integer) map3.get(COL_IS_LAUNCH_RESTRICTED)).intValue();
        if (iIntValue28 != -1) {
            z7 = cursor.getInt(iIntValue28) == 1;
        } else {
            z7 = false;
        }
        int iIntValue29 = ((Integer) map3.get(COL_MAX_GROUP_LAUNCH_CAPACITY)).intValue();
        int i4 = iIntValue29 != -1 ? cursor.getInt(iIntValue29) : 0;
        int iIntValue30 = ((Integer) map3.get(COL_ENTITLEMENT_ORIGIN)).intValue();
        EntitlementOrigin entitlementOriginFromInt = iIntValue30 != -1 ? EntitlementOrigin.fromInt(cursor.getInt(iIntValue30)) : EntitlementOrigin.UNKNOWN;
        int iIntValue31 = ((Integer) map3.get(COL_IARC_AGE_RATING_ID)).intValue();
        String string29 = iIntValue31 != -1 ? cursor.getString(iIntValue31) : null;
        int iIntValue32 = ((Integer) map3.get(COL_ALLOWED_PLAY_TIME_SECS)).intValue();
        long j17 = iIntValue32 != -1 ? cursor.getLong(iIntValue32) : 0L;
        int iIntValue33 = ((Integer) map3.get(COL_TRIAL_STARTED)).intValue();
        if (iIntValue33 != -1) {
            z8 = cursor.getInt(iIntValue33) == 1;
        } else {
            z8 = false;
        }
        int iIntValue34 = ((Integer) map3.get(COL_IS_ROLLBACK_ENABLED)).intValue();
        if (iIntValue34 != -1) {
            z9 = cursor.getInt(iIntValue34) == 1;
        } else {
            z9 = false;
        }
        int iIntValue35 = ((Integer) map3.get(COL_REPORT_METHOD)).intValue();
        ReportMethod reportMethodValueOf = iIntValue35 != -1 ? ReportMethod.valueOf(cursor.getString(iIntValue35)) : ReportMethod.PLATFORM;
        int iIntValue36 = ((Integer) map3.get(COL_INSTALL_STATUS)).intValue();
        String string30 = iIntValue36 != -1 ? cursor.getString(iIntValue36) : "";
        int iIntValue37 = ((Integer) map3.get(COL_IS_APP_LEVEL_AGE_CHECK_ENABLED)).intValue();
        String str4 = string27;
        if (iIntValue37 != -1) {
            z10 = cursor.getInt(iIntValue37) == 1;
        } else {
            z10 = false;
        }
        int iIntValue38 = ((Integer) map3.get(COL_IS_CLOUD_BACKUP_ENABLED)).intValue();
        if (iIntValue38 != -1) {
            i = 1;
            z11 = cursor.getInt(iIntValue38) == 1;
        } else {
            i = 1;
            z11 = false;
        }
        int iIntValue39 = ((Integer) map3.get(COL_IS_CLOUD_BACKUP_IN_PROGRESS)).intValue();
        boolean z13 = iIntValue39 != -1 && cursor.getInt(iIntValue39) == i;
        String str5 = string30 != null ? string30 : "";
        HashMap map4 = new HashMap();
        if (string4 != null) {
            z12 = z13;
            map4.put(Image.ImageName.SOURCE_SQUARE, new Image(Image.ImageName.SOURCE_SQUARE, string4, 720, 720));
        } else {
            z12 = z13;
        }
        if (string5 != null) {
            map4.put(Image.ImageName.SOURCE_MAIN, new Image(Image.ImageName.SOURCE_MAIN, string5, 720, 405));
        }
        if (string6 != null) {
            map4.put(Image.ImageName.SOURCE_TINY, new Image(Image.ImageName.SOURCE_TINY, string6, 360, 203));
        }
        if (string7 != null) {
            map4.put(Image.ImageName.LANDSCAPE_SMALL, new Image(Image.ImageName.LANDSCAPE_SMALL, string7, 360, 120));
        }
        if (string25 != null) {
            map4.put(Image.ImageName.LANDSCAPE_MEDIUM, new Image(Image.ImageName.LANDSCAPE_MEDIUM, string25, 720, 405));
        }
        if (string23 != null) {
            map4.put(Image.ImageName.HERO, new Image(Image.ImageName.HERO, string23, 1029, 308));
        }
        if (string24 != null) {
            map4.put(Image.ImageName.LOGO_TRANSPARENT, new Image(Image.ImageName.LOGO_TRANSPARENT, string24, 720, 405));
        }
        return new App(string, string8, appStatusValueOf, str5, cloudStorageStatusValueOf, string2, comfortRatingValueOf, map4, j16, j3, j4, j12, str, j2, string9, i2, arrayList, list, j == 1, string14, string15, string3, string26, microphoneUsage, j7 == 1, j6, j10, j8, j9, string18, supportedPlatformFromString, listConvertStringToAppMediaCapabilities, listConvertStringToPlayModes, categoryFromString, headTrackingFromString, grantReasonValueOf, j14, j15, j11, string19, string20, string21, z, z2, z3, z4, string22, z5, z6, arrayList2, str4, string28, app2DModeValueOf, listConvertStringToUserInteractionModes, z7, i4, entitlementOriginFromInt, j17, z8, string29, z9, reportMethodValueOf, z10, z11, z12);
    }

    private static List<InputDevice> convertSupportedInputDevicesStringToList(String str) {
        ArrayList arrayList = new ArrayList();
        if (str == null) {
            return arrayList;
        }
        for (String str2 : str.split(",")) {
            String[] strArrSplit = str2.split(":");
            InputDevice inputDevice = strArrSplit.length != 2 ? null : new InputDevice(strArrSplit[0], strArrSplit[1]);
            if (inputDevice != null) {
                arrayList.add(inputDevice);
            }
        }
        return arrayList;
    }

    private static List<PlayMode> convertStringToPlayModes(String str) {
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

    private static List<UserInteractionMode> convertStringToUserInteractionModes(String str) {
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

    private static List<AppMediaCapability> convertStringToAppMediaCapabilities(String str) {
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
}
