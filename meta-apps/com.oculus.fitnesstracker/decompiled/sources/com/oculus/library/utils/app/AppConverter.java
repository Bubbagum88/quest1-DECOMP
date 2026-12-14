package com.oculus.library.utils.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import android.content.ContentValues;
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
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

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

    public App[] extractAllFromCursor(Cursor cursor) {
        if (cursor == null) {
            Log.w(TAG, "Cannot load database due to null cursor");
        } else {
            if (cursor.moveToFirst()) {
                HashMap A0j = AnonymousClass000.A0j();
                for (PackageInfo packageInfo : this.mPackageManager.getInstalledPackages(0)) {
                    if (!A0j.containsKey(packageInfo.packageName)) {
                        A0j.put(packageInfo.packageName, packageInfo);
                    }
                }
                ArrayList A0i = AnonymousClass000.A0i();
                do {
                    App extractNextAppFromCursor = extractNextAppFromCursor(cursor, A0j);
                    if (extractNextAppFromCursor != null) {
                        A0i.add(extractNextAppFromCursor);
                    } else {
                        Log.w(TAG, "Got unexpected null from cursor app extraction");
                    }
                } while (cursor.moveToNext());
                return (App[]) A0i.toArray(new App[0]);
            }
            Log.w(TAG, "Unable to move cursor to the first position");
            cursor.close();
        }
        return new App[0];
    }

    /* JADX WARN: Code restructure failed: missing block: B:105:0x039e, code lost:
    
        if (r102.getInt(r3) != 1) goto L107;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x03d1, code lost:
    
        if (r102.getInt(r3) != 1) goto L118;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x03e4, code lost:
    
        if (r102.getInt(r3) != 1) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x03f7, code lost:
    
        if (r102.getInt(r0) != 1) goto L128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x02c2, code lost:
    
        if (r102.getInt(r4) == 1) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x02dd, code lost:
    
        if (r102.getInt(r3) == 1) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0348, code lost:
    
        if (r102.getInt(r3) == 1) goto L91;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.library.model.App extractNextAppFromCursor(android.database.Cursor r102, java.util.Map r103) {
        /*
            Method dump skipped, instructions count: 1113
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.utils.app.AppConverter.extractNextAppFromCursor(android.database.Cursor, java.util.Map):com.oculus.library.model.App");
    }

    /* JADX WARN: Code restructure failed: missing block: B:157:0x0248, code lost:
    
        if (convertPermissionListToString(r8.latestPermissions).equals(convertPermissionListToString(r9.latestPermissions)) == false) goto L155;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x025a, code lost:
    
        if (convertSupportedInputDevicesListToString(r8.supportedInputDevices).equals(convertSupportedInputDevicesListToString(r9.supportedInputDevices)) == false) goto L155;
     */
    /* JADX WARN: Code restructure failed: missing block: B:160:0x025c, code lost:
    
        r3 = new java.util.HashSet(r8.accessFeatureKeys);
        r2 = new java.util.HashSet(r9.accessFeatureKeys);
     */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x0272, code lost:
    
        if (r3.size() != r2.size()) goto L159;
     */
    /* JADX WARN: Code restructure failed: missing block: B:163:0x0278, code lost:
    
        if (r3.containsAll(r2) != false) goto L5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:165:0x0282, code lost:
    
        return false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isEqual(com.oculus.library.model.App r8, com.oculus.library.model.App r9) {
        /*
            Method dump skipped, instructions count: 644
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.utils.app.AppConverter.isEqual(com.oculus.library.model.App, com.oculus.library.model.App):boolean");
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
        System.arraycopy(new String[]{str33, str34, str35, str37, str38, str36, str39, str40, str41, str42, str44, str45, str46, str47, str48, str49, str50, str25, str26, str27, str51, str5, str52, str53, str54, str55, str13}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{str56, str57, str58, str59, str60, str61, str62, str63, str64, str65, str66, str67, str68, str69}, 0, strArr, 27, 14);
        OPTIONAL_COLUMNS = strArr;
        String[] strArr2 = new String[29];
        System.arraycopy(new String[]{str, str2, str3, str23, str4, str6, str7, str8, str24, str9, str10, str11, str12, str14, str15, str43, str16, str17, str18, str19, str20, str21, str22, str28, str29, str30, str31}, 0, strArr2, 0, 27);
        System.arraycopy(new String[]{str32, str70}, 0, strArr2, 27, 2);
        REQUIRED_COLUMNS = strArr2;
    }

    public static String convertAccessFeatureKeysToString(List list) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) {
                stringBuffer.append(";");
            }
            stringBuffer.append(C06910gm.A0q(list, i));
        }
        return stringBuffer.toString();
    }

    public static String convertPermissionListToString(List list) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) {
                stringBuffer.append(",");
            }
            stringBuffer.append(C06910gm.A0q(list, i));
        }
        return stringBuffer.toString();
    }

    public static List convertPermissionStringToList(String str) {
        return new ArrayList(Arrays.asList(str.split(",")));
    }

    public static List convertStringToAccessFeatureKeys(String str) {
        return new ArrayList(Arrays.asList(str.split(";")));
    }

    public static String convertSupportedInputDevicesListToString(List list) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) {
                stringBuffer.append(",");
            }
            stringBuffer.append(((InputDevice) list.get(i)).generateDeviceString());
        }
        return stringBuffer.toString();
    }

    public static String convertUserInteractionModesToString(List list) {
        if (list == null) {
            return "";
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

    private String getImageUri(App app, Image.ImageName imageName) {
        Image image = (Image) app.images.get(imageName);
        if (image == null) {
            return null;
        }
        return image.uri;
    }

    public static boolean isValid(App app, boolean z) {
        return (TextUtils.isEmpty(app.id) || TextUtils.isEmpty(app.packageName) || app.status == null || app.cloudStorageStatus == null || TextUtils.isEmpty(app.displayName) || app.comfortRating == null || app.images == null || app.minimalContentDownloadSize < 0 || app.downloadSizeBytes < 0 || app.downloadedSizeBytes < 0 || app.latestTargetSdkVersion < 0 || app.latestPermissions == null || app.supportedInputDevices == null || TextUtils.isEmpty(app.entitlementHash) || (!z && TextUtils.isEmpty(app.appScopedUserId)) || TextUtils.isEmpty(app.applicationGroupingId) || app.microphoneUsage == null || app.recentActivityMs < 0 || app.totalActivitySecs < 0 || app.appMediaCapabilities == null || app.playModes == null || app.category == null || app.headTracking == null || app.grantReason == null || app.grantTimeMs < -1 || app.grantExpirationMs < -2 || TextUtils.isEmpty(app.systemUiAsOverlayMode) || app.accessFeatureKeys == null) ? false : true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v17, types: [java.util.List] */
    public ContentValueUnpack fromContentValues(ContentValues contentValues) {
        long j;
        String str;
        SupportedPlatform fromString;
        List convertStringToAppMediaCapabilities;
        HeadTracking fromString2;
        List convertStringToPlayModes;
        Category fromString3;
        long longValue;
        long longValue2;
        String asString;
        boolean booleanValue;
        long A0H;
        ArrayList arrayList;
        int A05;
        String asString2;
        boolean booleanValue2;
        String A0T;
        ArrayList arrayList2 = new ArrayList(Arrays.asList(REQUIRED_COLUMNS));
        arrayList2.remove(COL_USER_ID);
        Iterator it = arrayList2.iterator();
        do {
            AppConverter appConverter = null;
            if (!it.hasNext()) {
                String asString3 = contentValues.getAsString(COL_ITEM_ID);
                String asString4 = contentValues.getAsString(COL_NAME);
                String asString5 = contentValues.getAsString(COL_APPLICATION_GROUPING_ID);
                String asString6 = contentValues.getAsString(COL_IMAGE_SOURCE_SQUARE);
                String asString7 = contentValues.getAsString(COL_IMAGE_SOURCE_MAIN);
                String asString8 = contentValues.getAsString(COL_IMAGE_SOURCE_TINY);
                String asString9 = contentValues.getAsString(COL_SMALL_LANDSCAPE_IMAGE);
                String asString10 = contentValues.getAsString(COL_PACKAGE_NAME);
                long A0H2 = C06910gm.A0H(contentValues, COL_LATEST_VERSION_CODE);
                String asString11 = contentValues.getAsString(COL_LATEST_VERSION_NAME);
                int A052 = C06920gn.A05(contentValues, COL_LATEST_SDK_TARGET_VERSION);
                long A0H3 = C06910gm.A0H(contentValues, COL_INSTALLATION_SIZE);
                long A0H4 = C06910gm.A0H(contentValues, COL_DOWNLOADED_SIZE);
                String asString12 = contentValues.getAsString(COL_PERMISSIONS);
                int A053 = C06920gn.A05(contentValues, COL_INSTALLABLE_ON_EXTERNAL_STORAGE);
                String asString13 = contentValues.getAsString(COL_STATUS);
                String asString14 = contentValues.getAsString(COL_CLOUD_STORAGE_STATUS);
                String asString15 = contentValues.getAsString(COL_SUPPORTED_INPUT_DEVICES);
                String asString16 = contentValues.getAsString(COL_ENTITLEMENT_HASH);
                String asString17 = contentValues.getAsString(COL_APP_SCOPED_USER_ID);
                long A0H5 = C06910gm.A0H(contentValues, COL_RECENT_ACTIVITY);
                String asString18 = contentValues.getAsString(COL_COMFORT_RATING);
                int A054 = C06920gn.A05(contentValues, COL_UNSEEN);
                long A0H6 = C06910gm.A0H(contentValues, COL_MIN_RECOMMENDED_VERSION_CODE);
                long A0H7 = C06910gm.A0H(contentValues, COL_MIN_REQUIRED_VERSION_CODE);
                String asString19 = contentValues.getAsString(COL_MICROPHONE_USAGE);
                long A0H8 = C06910gm.A0H(contentValues, COL_TOTAL_ACTIVITY);
                long A0H9 = C06910gm.A0H(contentValues, COL_APK_SIZE);
                try {
                    appConverter = this;
                    PackageInfo packageInfo = appConverter.mPackageManager.getPackageInfo(asString10, 0);
                    j = packageInfo.versionCode;
                    str = packageInfo.versionName;
                } catch (PackageManager.NameNotFoundException unused) {
                    j = LibraryDBContract.VERSION_NOT_INSTALLED;
                    str = null;
                }
                List convertSupportedInputDevicesStringToList = appConverter.convertSupportedInputDevicesStringToList(asString15);
                HashSet A0R = AnonymousClass001.A0R();
                String str2 = COL_IS_DEMO_OF;
                String asString20 = contentValues.getAsString(str2);
                if (TextUtils.isEmpty(asString20)) {
                    A0R.add(str2);
                }
                String str3 = COL_SUPPORTED_PLATFORM;
                String asString21 = contentValues.getAsString(str3);
                if (TextUtils.isEmpty(asString21)) {
                    A0R.add(str3);
                    fromString = SupportedPlatform.UNKNOWN;
                } else {
                    fromString = SupportedPlatform.fromString(asString21);
                }
                String str4 = COL_APP_MEDIA_CAPABILITIES;
                String asString22 = contentValues.getAsString(str4);
                if (TextUtils.isEmpty(asString22)) {
                    A0R.add(str4);
                    convertStringToAppMediaCapabilities = Collections.singletonList(AppMediaCapability.UNKNOWN);
                } else {
                    convertStringToAppMediaCapabilities = convertStringToAppMediaCapabilities(asString22);
                }
                String str5 = COL_HEAD_TRACKING;
                String asString23 = contentValues.getAsString(str5);
                if (TextUtils.isEmpty(asString23)) {
                    A0R.add(str5);
                    fromString2 = HeadTracking.UNKNOWN;
                } else {
                    fromString2 = HeadTracking.fromString(asString23);
                }
                String str6 = COL_PLAY_MODES;
                String asString24 = contentValues.getAsString(str6);
                if (TextUtils.isEmpty(asString24)) {
                    A0R.add(str6);
                    convertStringToPlayModes = Collections.singletonList(PlayMode.UNKNOWN);
                } else {
                    convertStringToPlayModes = convertStringToPlayModes(asString24);
                }
                String str7 = COL_CATEGORY;
                String asString25 = contentValues.getAsString(str7);
                if (TextUtils.isEmpty(asString25)) {
                    A0R.add(str7);
                    fromString3 = Category.UNKNOWN;
                } else {
                    fromString3 = Category.fromString(asString25);
                }
                String str8 = COL_GRANT_REASON;
                String asString26 = contentValues.getAsString(str8);
                GrantReason grantReason = GrantReason.UNKNOWN;
                if (TextUtils.isEmpty(asString26)) {
                    A0R.add(str8);
                } else {
                    grantReason = GrantReason.valueOf(asString26);
                }
                String str9 = COL_GRANT_TIME;
                Long asLong = contentValues.getAsLong(str9);
                long j2 = 0;
                if (asLong == null) {
                    A0R.add(str9);
                    longValue = 0;
                } else {
                    longValue = asLong.longValue();
                }
                String str10 = COL_GRANT_EXPIRATION;
                Long asLong2 = contentValues.getAsLong(str10);
                if (asLong == null) {
                    A0R.add(str10);
                    longValue2 = 0;
                } else {
                    longValue2 = asLong2.longValue();
                }
                String A0f = C06910gm.A0f(contentValues, COL_CURRENT_LANGUAGE_PACK, A0R);
                List convertPermissionStringToList = convertPermissionStringToList(asString12);
                String A0f2 = C06910gm.A0f(contentValues, COL_INTERNET_CONNECTION, A0R);
                String A0f3 = C06910gm.A0f(contentValues, COL_TRUSTED_BINARY_STATUS, A0R);
                boolean A1X = C06910gm.A1X(contentValues, COL_IS_CONCEPT, A0R);
                boolean A1X2 = C06910gm.A1X(contentValues, COL_IS_PWA, A0R);
                boolean A1X3 = C06910gm.A1X(contentValues, COL_IS_TV_APP, A0R);
                boolean A1X4 = C06910gm.A1X(contentValues, COL_IS_TEST, A0R);
                String A0f4 = C06910gm.A0f(contentValues, COL_SYSTEM_UI_OVERLAY_MODE, A0R);
                String str11 = COL_MEDIUM_LANDSCAPE_IMAGE;
                if (contentValues.containsKey(str11)) {
                    asString = contentValues.getAsString(str11);
                } else {
                    A0R.add(str11);
                    asString = null;
                }
                String A0f5 = C06910gm.A0f(contentValues, COL_HERO_IMAGE, A0R);
                String A0f6 = C06910gm.A0f(contentValues, COL_TRANSPARENT_LOGO_IMAGE, A0R);
                boolean A1X5 = C06910gm.A1X(contentValues, COL_AUTO_UPDATE_ENABLED, A0R);
                String A0f7 = C06910gm.A0f(contentValues, COL_APPLICATION_ORGANIZATION_ID, A0R);
                String str12 = COL_DUC_NON_COMPLIANT;
                if (contentValues.containsKey(str12)) {
                    booleanValue = contentValues.getAsBoolean(str12).booleanValue();
                } else {
                    A0R.add(str12);
                    booleanValue = true;
                }
                List A0i = AnonymousClass000.A0i();
                String str13 = COL_ACCESS_FEATURE_KEYS;
                if (contentValues.containsKey(str13)) {
                    A0i = convertStringToAccessFeatureKeys(contentValues.getAsString(str13));
                } else {
                    A0R.add(str13);
                }
                String A0f8 = C06910gm.A0f(contentValues, COL_ENVIRONMENT_SOURCE_ID, A0R);
                String A0f9 = C06910gm.A0f(contentValues, COL_ENVIRONMENT_SOURCE_DISPLAY_NAME, A0R);
                String str14 = COL_MINIMAL_CONTENT_SIZE;
                if (contentValues.containsKey(str14)) {
                    A0H = C06910gm.A0H(contentValues, str14);
                } else {
                    A0R.add(str14);
                    A0H = 0;
                }
                App2DMode app2DMode = App2DMode.NONE;
                String str15 = COL_APP_2D_MODE;
                if (contentValues.containsKey(str15)) {
                    app2DMode = App2DMode.valueOf(contentValues.getAsString(str15));
                } else {
                    A0R.add(str15);
                }
                String str16 = COL_USER_INTERACTION_MODES;
                String asString27 = contentValues.getAsString(str16);
                ArrayList A0i2 = AnonymousClass000.A0i();
                if (TextUtils.isEmpty(asString27)) {
                    A0R.add(str16);
                    A0i2.add(UserInteractionMode.UNKNOWN);
                    arrayList = A0i2;
                } else {
                    arrayList = convertStringToUserInteractionModes(asString27);
                }
                boolean A1X6 = C06910gm.A1X(contentValues, COL_IS_LAUNCH_RESTRICTED, A0R);
                String str17 = COL_MAX_GROUP_LAUNCH_CAPACITY;
                if (contentValues.containsKey(str17)) {
                    A05 = C06920gn.A05(contentValues, str17);
                } else {
                    A0R.add(str17);
                    A05 = 0;
                }
                EntitlementOrigin entitlementOrigin = EntitlementOrigin.UNKNOWN;
                String str18 = COL_ENTITLEMENT_ORIGIN;
                if (contentValues.containsKey(str18)) {
                    entitlementOrigin = EntitlementOrigin.fromInt(C06920gn.A05(contentValues, str18));
                } else {
                    A0R.add(str18);
                }
                String str19 = COL_ALLOWED_PLAY_TIME_SECS;
                if (contentValues.containsKey(str19)) {
                    j2 = C06910gm.A0H(contentValues, str19);
                } else {
                    A0R.add(str19);
                }
                boolean A1X7 = C06910gm.A1X(contentValues, COL_TRIAL_STARTED, A0R);
                String A0f10 = C06910gm.A0f(contentValues, COL_IARC_AGE_RATING_ID, A0R);
                boolean A1X8 = C06910gm.A1X(contentValues, COL_IS_ROLLBACK_ENABLED, A0R);
                ReportMethod reportMethod = ReportMethod.PLATFORM;
                String str20 = COL_REPORT_METHOD;
                if (contentValues.containsKey(str20)) {
                    reportMethod = ReportMethod.valueOf(contentValues.getAsString(str20));
                } else {
                    A0R.add(str20);
                }
                String str21 = COL_INSTALL_STATUS;
                if (contentValues.containsKey(str21)) {
                    asString2 = contentValues.getAsString(str21);
                } else {
                    A0R.add(str21);
                    asString2 = "";
                }
                boolean A1X9 = C06910gm.A1X(contentValues, COL_IS_APP_LEVEL_AGE_CHECK_ENABLED, A0R);
                boolean A1X10 = C06910gm.A1X(contentValues, COL_IS_CLOUD_BACKUP_ENABLED, A0R);
                String str22 = COL_IS_CLOUD_BACKUP_IN_PROGRESS;
                if (contentValues.containsKey(str22)) {
                    booleanValue2 = contentValues.getAsBoolean(str22).booleanValue();
                } else {
                    A0R.add(str22);
                    booleanValue2 = false;
                }
                return new ContentValueUnpack(new App(asString3, asString10, AppStatus.valueOf(asString13), asString2 != null ? asString2 : "", CloudStorageStatus.valueOf(asString14), asString4, ComfortRating.fromString(asString18), ImagesBuilder.createImages(asString6, asString7, asString8, asString9, asString, A0f5, A0f6), A0H, A0H3, A0H4, j, str, A0H2, asString11, A052, convertPermissionStringToList, convertSupportedInputDevicesStringToList, AnonymousClass000.A1S(A053, 1), asString16, asString17, asString5, A0f7, MicrophoneUsage.valueOf(asString19), AnonymousClass000.A1S(A054, 1), A0H5, A0H8, A0H6, A0H7, asString20, fromString, convertStringToAppMediaCapabilities, convertStringToPlayModes, fromString3, fromString2, grantReason, longValue, longValue2, A0H9, A0f, A0f2, A0f3, A1X, A1X2, A1X3, A1X4, A0f4, A1X5, booleanValue, A0i, A0f8, A0f9, app2DMode, arrayList, A1X6, A05, entitlementOrigin, j2, A1X7, A0f10, A1X8, reportMethod, A1X9, A1X10, booleanValue2), A0R);
            }
            A0T = AnonymousClass000.A0T(it);
        } while (contentValues.containsKey(A0T));
        Log.e(TAG, C000200j.A0E("Unable to build app from content values. Missing required cv for ", A0T));
        return null;
    }

    public App fromContentValuesUpdate(App app, ContentValues contentValues) {
        if (app == null || !app.packageName.equals(contentValues.getAsString(COL_PACKAGE_NAME))) {
            throw AnonymousClass000.A0E("invalid args, must be non-null and contain package name");
        }
        App.Builder builder = new App.Builder(app);
        String str = COL_STATUS;
        if (contentValues.containsKey(str)) {
            builder.withStatus(AppStatus.valueOf(contentValues.getAsString(str)));
        }
        String str2 = COL_CLOUD_STORAGE_STATUS;
        if (contentValues.containsKey(str2)) {
            builder.cloudStorageStatus = CloudStorageStatus.valueOf(contentValues.getAsString(str2));
        }
        String str3 = COL_MINIMAL_CONTENT_SIZE;
        if (contentValues.containsKey(str3)) {
            builder.minimalContentDownloadSizeBytes = C06910gm.A0H(contentValues, str3);
        }
        String str4 = COL_DOWNLOADED_SIZE;
        if (contentValues.containsKey(str4)) {
            builder.downloadedSizeBytes = C06910gm.A0H(contentValues, str4);
        }
        String str5 = COL_INSTALLATION_SIZE;
        if (contentValues.containsKey(str5)) {
            builder.downloadSizeBytes = C06910gm.A0H(contentValues, str5);
        }
        String str6 = COL_APP_SCOPED_USER_ID;
        if (contentValues.containsKey(str6)) {
            builder.appScopedUserId = contentValues.getAsString(str6);
        }
        String str7 = COL_UNSEEN;
        if (contentValues.containsKey(str7)) {
            builder.isUnseen = AnonymousClass000.A1S(C06920gn.A05(contentValues, str7), 1);
        }
        String str8 = COL_RECENT_ACTIVITY;
        if (contentValues.containsKey(str8)) {
            builder.recentActivityMs = C06910gm.A0H(contentValues, str8);
        }
        String str9 = COL_TOTAL_ACTIVITY;
        if (contentValues.containsKey(str9)) {
            builder.totalActivitySecs = C06910gm.A0H(contentValues, str9);
        }
        String str10 = COL_CURRENT_LANGUAGE_PACK;
        if (contentValues.containsKey(str10)) {
            builder.currentLanguagePack = contentValues.getAsString(str10);
        }
        String str11 = COL_TRUSTED_BINARY_STATUS;
        if (contentValues.containsKey(str11)) {
            builder.trustedBinaryStatus = contentValues.getAsString(str11);
        }
        String str12 = COL_TRIAL_STARTED;
        if (contentValues.containsKey(str12)) {
            builder.trialStarted = AnonymousClass000.A1S(C06920gn.A05(contentValues, str12), 1);
        }
        String str13 = COL_INSTALL_STATUS;
        if (contentValues.containsKey(str13)) {
            String asString = contentValues.getAsString(str13);
            if (asString == null) {
                asString = "";
            }
            builder.installStatus = asString;
        }
        String str14 = COL_IS_CLOUD_BACKUP_IN_PROGRESS;
        if (contentValues.containsKey(str14)) {
            builder.isCloudBackupInProgress = C06920gn.A05(contentValues, str14) == 1;
        }
        return builder.build();
    }

    public int getAndRemoveContentValuePackingVersion(ContentValues contentValues) {
        if (!contentValues.containsKey(CONTENT_VALUE_VERSION)) {
            return 1;
        }
        int A05 = C06920gn.A05(contentValues, CONTENT_VALUE_VERSION);
        contentValues.remove(CONTENT_VALUE_VERSION);
        return A05;
    }

    public AppStatus getDefaultStatus(App app, String str) {
        String str2 = app.packageName;
        if (str2.equals(app.id)) {
            return AppStatus.INCOMPATIBLE;
        }
        try {
            this.mPackageManager.getPackageInfo(str2, 0);
            return AppStatus.INSTALLED;
        } catch (PackageManager.NameNotFoundException unused) {
            String str3 = TAG;
            Log.w(str3, C000200j.A0E("Unable to find package info, try with actual package name: ", str));
            if (!TextUtils.equals(app.packageName, str)) {
                try {
                    this.mPackageManager.getPackageInfo(str, 0);
                    return AppStatus.INSTALLED;
                } catch (PackageManager.NameNotFoundException unused2) {
                    Log.e(str3, C000200j.A0E("Unable to find package info with actual package name: ", str));
                    return AppStatus.ENTITLED;
                }
            }
            return AppStatus.ENTITLED;
        }
    }

    public boolean isNotificationWorthy(App app, App app2) {
        new App.Builder(app).entitlementHash = app2.entitlementHash;
        return !isEqual(app2, r1.build());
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
        C06910gm.A0y(contentValues, COL_LATEST_VERSION_CODE, app.latestVersionCode);
        contentValues.put(COL_LATEST_VERSION_NAME, app.latestVersionName);
        C06920gn.A0g(contentValues, COL_LATEST_SDK_TARGET_VERSION, app.latestTargetSdkVersion);
        C06910gm.A0y(contentValues, COL_MINIMAL_CONTENT_SIZE, app.minimalContentDownloadSize);
        C06910gm.A0y(contentValues, COL_INSTALLATION_SIZE, app.downloadSizeBytes);
        C06910gm.A0y(contentValues, COL_DOWNLOADED_SIZE, app.downloadedSizeBytes);
        contentValues.put(COL_PERMISSIONS, convertPermissionListToString);
        C06920gn.A0g(contentValues, COL_INSTALLABLE_ON_EXTERNAL_STORAGE, app.installableOnExternalStorage ? 1 : 0);
        C06920gn.A0f(contentValues, app.status, COL_STATUS);
        C06920gn.A0f(contentValues, app.cloudStorageStatus, COL_CLOUD_STORAGE_STATUS);
        contentValues.put(COL_SUPPORTED_INPUT_DEVICES, convertSupportedInputDevicesListToString);
        contentValues.put(COL_ENTITLEMENT_HASH, app.entitlementHash);
        contentValues.put(COL_APP_SCOPED_USER_ID, app.appScopedUserId);
        C06910gm.A0y(contentValues, COL_RECENT_ACTIVITY, app.recentActivityMs);
        C06920gn.A0f(contentValues, app.comfortRating, COL_COMFORT_RATING);
        C06920gn.A0g(contentValues, COL_UNSEEN, app.isUnseen ? 1 : 0);
        C06910gm.A0y(contentValues, COL_MIN_RECOMMENDED_VERSION_CODE, app.minRecommendedVersionCode);
        C06910gm.A0y(contentValues, COL_MIN_REQUIRED_VERSION_CODE, app.minRequiredVersionCode);
        C06920gn.A0f(contentValues, app.microphoneUsage, COL_MICROPHONE_USAGE);
        C06910gm.A0y(contentValues, COL_TOTAL_ACTIVITY, app.totalActivitySecs);
        contentValues.put(COL_IS_DEMO_OF, app.isDemoOf);
        C06920gn.A0f(contentValues, app.platform, COL_SUPPORTED_PLATFORM);
        contentValues.put(COL_APP_MEDIA_CAPABILITIES, convertAppMediaCapabilitiesToString(app.appMediaCapabilities));
        contentValues.put(COL_PLAY_MODES, convertPlayModesToString(app.playModes));
        C06920gn.A0f(contentValues, app.category, COL_CATEGORY);
        C06920gn.A0f(contentValues, app.headTracking, COL_HEAD_TRACKING);
        C06920gn.A0f(contentValues, app.grantReason, COL_GRANT_REASON);
        C06910gm.A0y(contentValues, COL_GRANT_TIME, app.grantTimeMs);
        C06910gm.A0y(contentValues, COL_GRANT_EXPIRATION, app.grantExpirationMs);
        C06910gm.A0y(contentValues, COL_APK_SIZE, app.apkFullSizeBytes);
        contentValues.put(COL_CURRENT_LANGUAGE_PACK, app.currentLanguagePack);
        contentValues.put(COL_INTERNET_CONNECTION, app.internetConnection);
        contentValues.put(COL_TRUSTED_BINARY_STATUS, app.trustedBinaryStatus);
        C06920gn.A0h(contentValues, COL_IS_CONCEPT, app.isConcept);
        C06920gn.A0h(contentValues, COL_IS_PWA, app.isPWA);
        C06920gn.A0h(contentValues, COL_IS_TV_APP, app.isTVApp);
        C06920gn.A0h(contentValues, COL_IS_TEST, app.isTest);
        contentValues.put(COL_SYSTEM_UI_OVERLAY_MODE, app.systemUiAsOverlayMode);
        C06920gn.A0h(contentValues, COL_AUTO_UPDATE_ENABLED, app.autoUpdateEnabled);
        C06920gn.A0h(contentValues, COL_DUC_NON_COMPLIANT, app.ducNonCompliant);
        contentValues.put(COL_ACCESS_FEATURE_KEYS, convertAccessFeatureKeysToString(app.accessFeatureKeys));
        contentValues.put(COL_ENVIRONMENT_SOURCE_ID, app.environmentSourceId);
        contentValues.put(COL_ENVIRONMENT_SOURCE_DISPLAY_NAME, app.environmentSourceDisplayName);
        contentValues.put(COL_APP_2D_MODE, convertApp2DModeToString(app.app2DMode));
        contentValues.put(COL_USER_INTERACTION_MODES, convertUserInteractionModesToString(app.userInteractionModes));
        C06920gn.A0h(contentValues, COL_IS_LAUNCH_RESTRICTED, app.isMvanLaunchRestricted);
        C06920gn.A0g(contentValues, COL_MAX_GROUP_LAUNCH_CAPACITY, app.maxGroupLaunchCapacity);
        C06920gn.A0g(contentValues, COL_ENTITLEMENT_ORIGIN, app.mEntitlementOrigin.origin);
        C06910gm.A0y(contentValues, COL_ALLOWED_PLAY_TIME_SECS, app.allowedPlayTimeSecs);
        C06920gn.A0g(contentValues, COL_TRIAL_STARTED, app.trialStarted ? 1 : 0);
        contentValues.put(COL_IARC_AGE_RATING_ID, app.iarcAgeRatingId);
        C06920gn.A0h(contentValues, COL_IS_ROLLBACK_ENABLED, app.isRollbackEnabled);
        C06920gn.A0f(contentValues, app.reportMethod, COL_REPORT_METHOD);
        contentValues.put(COL_INSTALL_STATUS, app.installStatus);
        C06920gn.A0h(contentValues, COL_IS_APP_LEVEL_AGE_CHECK_ENABLED, app.isAppLevelAgeCheckEnabled);
        C06920gn.A0g(contentValues, COL_IS_CLOUD_BACKUP_ENABLED, app.isCloudBackupEnabled ? 1 : 0);
        C06920gn.A0g(contentValues, COL_IS_CLOUD_BACKUP_IN_PROGRESS, app.isCloudBackupInProgress ? 1 : 0);
        return contentValues;
    }

    public AppConverter(PackageManager packageManager) {
        this.mPackageManager = packageManager;
    }

    public static String convertApp2DModeToString(App2DMode app2DMode) {
        return AnonymousClass000.A0P(app2DMode.name(), AnonymousClass000.A0e());
    }

    public static String convertAppMediaCapabilitiesToString(List list) {
        StringBuilder A0e = AnonymousClass000.A0e();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0e.append(((AppMediaCapability) it.next()).name());
            if (it.hasNext()) {
                A0e.append(";");
            }
        }
        return A0e.toString();
    }

    public static String convertPlayModesToString(List list) {
        StringBuilder A0e = AnonymousClass000.A0e();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0e.append(((PlayMode) it.next()).name());
            if (it.hasNext()) {
                A0e.append(",");
            }
        }
        return A0e.toString();
    }

    public static List convertStringToAppMediaCapabilities(String str) {
        HashSet A0R = AnonymousClass001.A0R();
        if (str != null) {
            for (String str2 : str.split(";")) {
                if (!TextUtils.isEmpty(str2)) {
                    A0R.add(AppMediaCapability.fromString(str2));
                }
            }
        }
        return new ArrayList(A0R);
    }

    public static List convertStringToPlayModes(String str) {
        ArrayList A0i = AnonymousClass000.A0i();
        if (str != null) {
            for (String str2 : str.split(",")) {
                if (!TextUtils.isEmpty(str2)) {
                    try {
                        A0i.add(PlayMode.valueOf(str2));
                    } catch (IllegalArgumentException unused) {
                        Log.e(TAG, C000200j.A0E("Unrecognized play mode: ", str2));
                        A0i.add(PlayMode.UNKNOWN);
                    }
                }
            }
        }
        return A0i;
    }

    public static List convertStringToUserInteractionModes(String str) {
        ArrayList A0i = AnonymousClass000.A0i();
        if (str != null) {
            for (String str2 : str.split(",")) {
                if (!TextUtils.isEmpty(str2)) {
                    try {
                        A0i.add(UserInteractionMode.valueOf(str2));
                    } catch (IllegalArgumentException e) {
                        Log.e(TAG, C000200j.A0E("Unrecognized user interaction mode: ", str2), e);
                        A0i.add(UserInteractionMode.UNKNOWN);
                    }
                }
            }
        }
        return A0i;
    }

    private List convertSupportedInputDevicesStringToList(String str) {
        ArrayList A0i = AnonymousClass000.A0i();
        if (str != null) {
            for (String str2 : str.split(",")) {
                InputDevice generateFromDeviceString = InputDevice.generateFromDeviceString(str2);
                if (generateFromDeviceString != null) {
                    A0i.add(generateFromDeviceString);
                }
            }
        }
        return A0i;
    }

    public static String[] getOptionalColumns() {
        return OPTIONAL_COLUMNS;
    }

    public static String[] getRequiredColumns() {
        return REQUIRED_COLUMNS;
    }

    public static List validate(App app, boolean z) {
        ArrayList A0i = AnonymousClass000.A0i();
        if (TextUtils.isEmpty(app.id)) {
            A0i.add(C000200j.A0E("Invalid id: ", app.id));
        }
        if (TextUtils.isEmpty(app.packageName)) {
            A0i.add("packageName empty/null");
        }
        if (app.status == null) {
            A0i.add("status null");
        }
        if (app.cloudStorageStatus == null) {
            A0i.add("cloud storage status null");
        }
        if (TextUtils.isEmpty(app.displayName)) {
            A0i.add("display name empty/null");
        }
        if (app.comfortRating == null) {
            A0i.add("comfort rating null");
        }
        if (app.images == null) {
            A0i.add("images null");
        }
        long j = app.minimalContentDownloadSize;
        if (j < 0) {
            A0i.add(C000200j.A0D("minimal content download size: ", j));
        }
        if (app.downloadSizeBytes < 0) {
            A0i.add(C000200j.A0D("download size: ", app.downloadedSizeBytes));
        }
        long j2 = app.downloadedSizeBytes;
        if (j2 < 0) {
            A0i.add(C000200j.A0D("downloaded size: ", j2));
        }
        int i = app.latestTargetSdkVersion;
        if (i < 0) {
            A0i.add(C000200j.A0C("latest target sdk: ", i));
        }
        if (app.latestPermissions == null) {
            A0i.add("latest permissions null");
        }
        if (app.supportedInputDevices == null) {
            A0i.add("supported input devices null");
        }
        if (TextUtils.isEmpty(app.entitlementHash)) {
            A0i.add("entitlement hash empty/null");
        }
        if (!z && TextUtils.isEmpty(app.appScopedUserId)) {
            A0i.add("app scoped id is empty/null");
        }
        if (TextUtils.isEmpty(app.applicationGroupingId)) {
            A0i.add("application grouping empty/null");
        }
        if (app.microphoneUsage == null) {
            A0i.add("microphone usage null");
        }
        long j3 = app.recentActivityMs;
        if (j3 < 0) {
            A0i.add(C000200j.A0D("recent activity: ", j3));
        }
        long j4 = app.totalActivitySecs;
        if (j4 < 0) {
            A0i.add(C000200j.A0D("total activity (s): ", j4));
        }
        if (app.appMediaCapabilities == null) {
            A0i.add("app media capabilities null");
        }
        if (app.playModes == null) {
            A0i.add("play modes null");
        }
        if (app.category == null) {
            A0i.add("category null");
        }
        if (app.headTracking == null) {
            A0i.add("headtracking null");
        }
        if (app.grantReason == null) {
            A0i.add("grant reason null");
        }
        long j5 = app.grantTimeMs;
        if (j5 < -1) {
            A0i.add(C000200j.A0D("grant time: ", j5));
        }
        long j6 = app.grantExpirationMs;
        if (j6 < -2) {
            A0i.add(C000200j.A0D("grant expiration: ", j6));
        }
        if (TextUtils.isEmpty(app.systemUiAsOverlayMode)) {
            A0i.add("system ui as overlay mode empty/null");
        }
        if (app.accessFeatureKeys == null) {
            A0i.add("access feature keys null");
        }
        return A0i;
    }

    public void addContentValuePackingVersion(ContentValues contentValues, int i) {
        contentValues.put(CONTENT_VALUE_VERSION, Integer.valueOf(i));
    }

    public ContentValues toContentValues(App.Editor editor) {
        if (TextUtils.isEmpty(editor.packageName)) {
            Log.e(TAG, "Invalid app editor received, returning a null content values pack");
            return new ContentValues();
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put(COL_PACKAGE_NAME, editor.packageName);
        if (editor.status.isPresent()) {
            C06920gn.A0f(contentValues, (AppStatus) editor.status.get(), COL_STATUS);
        }
        if (editor.cloudStorageStatus.isPresent()) {
            C06920gn.A0f(contentValues, (CloudStorageStatus) editor.cloudStorageStatus.get(), COL_CLOUD_STORAGE_STATUS);
        }
        if (editor.downloadedSizeBytes.isPresent()) {
            contentValues.put(COL_DOWNLOADED_SIZE, (Long) editor.downloadedSizeBytes.get());
        }
        if (editor.minimalContentDownloadSizeBytes.isPresent()) {
            contentValues.put(COL_MINIMAL_CONTENT_SIZE, (Long) editor.minimalContentDownloadSizeBytes.get());
        }
        if (editor.downloadSizeBytes.isPresent()) {
            contentValues.put(COL_INSTALLATION_SIZE, (Long) editor.downloadSizeBytes.get());
        }
        if (editor.appScopedUserId.isPresent()) {
            contentValues.put(COL_APP_SCOPED_USER_ID, (String) editor.appScopedUserId.get());
        }
        if (editor.isUnseen.isPresent()) {
            C06920gn.A0g(contentValues, COL_UNSEEN, AnonymousClass000.A1V(editor.isUnseen.get()) ? 1 : 0);
        }
        if (editor.recentActivityMs.isPresent()) {
            contentValues.put(COL_RECENT_ACTIVITY, (Long) editor.recentActivityMs.get());
        }
        if (editor.totalActivitySecs.isPresent()) {
            contentValues.put(COL_TOTAL_ACTIVITY, (Long) editor.totalActivitySecs.get());
        }
        if (editor.languagePack.isPresent()) {
            contentValues.put(COL_CURRENT_LANGUAGE_PACK, (String) editor.languagePack.get());
        }
        if (editor.trustedBinaryStatus.isPresent()) {
            contentValues.put(COL_TRUSTED_BINARY_STATUS, (String) editor.trustedBinaryStatus.get());
        }
        if (editor.trialStarted.isPresent()) {
            C06920gn.A0g(contentValues, COL_TRIAL_STARTED, AnonymousClass000.A1V(editor.trialStarted.get()) ? 1 : 0);
        }
        if (editor.installStatus.isPresent()) {
            contentValues.put(COL_INSTALL_STATUS, (String) editor.installStatus.get());
        }
        if (!editor.isCloudBackupInProgress.isPresent()) {
            return contentValues;
        }
        C06920gn.A0g(contentValues, COL_IS_CLOUD_BACKUP_IN_PROGRESS, AnonymousClass000.A1V(editor.isCloudBackupInProgress.get()) ? 1 : 0);
        return contentValues;
    }
}
