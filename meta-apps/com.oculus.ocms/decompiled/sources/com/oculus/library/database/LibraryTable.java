package com.oculus.library.database;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.database.sqlite.SqlColumn;
import com.oculus.database.sqlite.SqlKeys;
import com.oculus.database.sqlite.SqlTable;
import com.oculus.library.database.contract.LibraryDBContract;

@Dependencies({})
/* loaded from: classes2.dex */
public class LibraryTable extends SqlTable {
    public static final ImmutableList<SqlColumn> ALL_COLUMNS = ImmutableList.A09(A00(LibraryDBContract.Columns.USER_ID), A00(LibraryDBContract.Columns.ITEM_ID), A00(LibraryDBContract.Columns.NAME), A00(LibraryDBContract.Columns.APPLICATION_GROUPING_ID), A00(LibraryDBContract.Columns.APPLICATION_ORGANIZATION_ID), A00(LibraryDBContract.Columns.IMAGE_SOURCE_SQUARE), A00(LibraryDBContract.Columns.IMAGE_SOURCE_MAIN), A00(LibraryDBContract.Columns.IMAGE_SOURCE_TINY), A00(LibraryDBContract.Columns.SMALL_LANDSCAPE_IMAGE), A00(LibraryDBContract.Columns.MEDIUM_LANDSCAPE_IMAGE), A00(LibraryDBContract.Columns.HERO_IMAGE), A00(LibraryDBContract.Columns.IMAGE_LOGO_TRANSPARENT), A00(LibraryDBContract.Columns.PACKAGE_NAME), A00(LibraryDBContract.Columns.LATEST_VERSION_CODE), A00(LibraryDBContract.Columns.LATEST_VERSION_NAME), A00(LibraryDBContract.Columns.LATEST_SDK_TARGET_VERSION), A00(LibraryDBContract.Columns.MINIMAL_CONTENT_DOWNLOAD_SIZE), A00(LibraryDBContract.Columns.INSTALLATION_SIZE), A00(LibraryDBContract.Columns.DOWNLOADED_SIZE), A00(LibraryDBContract.Columns.PERMISSIONS), A00(LibraryDBContract.Columns.INSTALLABLE_ON_EXTERNAL_STORAGE), A00(LibraryDBContract.Columns.USER_QUALITY_RATING), A00(LibraryDBContract.Columns.STATUS), A00(LibraryDBContract.Columns.CLOUD_STORAGE_STATUS), A00(LibraryDBContract.Columns.SUPPORTED_INPUT_DEVICES), A00(LibraryDBContract.Columns.ENTITLEMENT_HASH), A00(LibraryDBContract.Columns.APP_SCOPED_USER_ID), A00(LibraryDBContract.Columns.RECENT_ACTIVITY), A00(LibraryDBContract.Columns.COMFORT_RATING), A00(LibraryDBContract.Columns.FAVORITE), A00(LibraryDBContract.Columns.UNSEEN), A00(LibraryDBContract.Columns.LIVESTREAMING_STATUS), A00(LibraryDBContract.Columns.LIVESTREAMING_STATUS_AUDIO_HOOKING_ENABLED), A00(LibraryDBContract.Columns.CHROMECAST_AUDIO_ENABLED), A00(LibraryDBContract.Columns.MIN_RECOMMENDED_VERSION_CODE), A00(LibraryDBContract.Columns.MIN_REQUIRED_VERSION_CODE), A00(LibraryDBContract.Columns.MICROPHONE_USAGE), A00(LibraryDBContract.Columns.TOTAL_ACTIVITY), A00(LibraryDBContract.Columns.PATCH_DOWNLOAD_SIZE), A00(LibraryDBContract.Columns.APK_FULL_SIZE), A00(LibraryDBContract.Columns.OBB_FULL_SIZE), A00(LibraryDBContract.Columns.IS_DEMO_OF), A00(LibraryDBContract.Columns.SUPPORTED_PLATFORM), A00(LibraryDBContract.Columns.APP_MEDIA_CAPABILITIES), A00(LibraryDBContract.Columns.PLAY_MODES), A00(LibraryDBContract.Columns.CATEGORY), A00(LibraryDBContract.Columns.HEAD_TRACKING), A00(LibraryDBContract.Columns.GRANT_REASON), A00(LibraryDBContract.Columns.GRANT_TIME), A00(LibraryDBContract.Columns.GRANT_EXPIRATION), A00(LibraryDBContract.Columns.CURRENT_LANGUAGE_PACK), A00(LibraryDBContract.Columns.PERMISSIONS_V2), A00(LibraryDBContract.Columns.INTERNET_CONNECTION), A00(LibraryDBContract.Columns.TRUSTED_BINARY_STATUS), A00(LibraryDBContract.Columns.IS_CONCEPT), A00(LibraryDBContract.Columns.IS_PWA), A00(LibraryDBContract.Columns.IS_TV_APP), A00(LibraryDBContract.Columns.IS_TEST), A00(LibraryDBContract.Columns.SYSTEM_UI_AS_OVERLAY_MODE), A00(LibraryDBContract.Columns.AUTO_UPDATE_ENABLED), A00(LibraryDBContract.Columns.DUC_NON_COMPLIANT), A00(LibraryDBContract.Columns.ACCESS_FEATURE_KEYS), A00(LibraryDBContract.Columns.ENVIRONMENT_SOURCE_ID), A00(LibraryDBContract.Columns.ENVIRONMENT_SOURCE_DISPLAY_NAME), A00(LibraryDBContract.Columns.APP_2D_MODE), A00(LibraryDBContract.Columns.USER_INTERACTION_MODES), A00(LibraryDBContract.Columns.IS_LAUNCH_RESTRICTED), A00(LibraryDBContract.Columns.MAX_GROUP_LAUNCH_CAPACITY), A00(LibraryDBContract.Columns.ENTITLEMENT_ORIGIN), A00(LibraryDBContract.Columns.ALLOWED_PLAY_TIME_SECS), A00(LibraryDBContract.Columns.TRIAL_STARTED), A00(LibraryDBContract.Columns.IARC_AGE_RATING_ID), A00(LibraryDBContract.Columns.IS_ROLLBACK_ENABLED), A00(LibraryDBContract.Columns.REPORT_METHOD), A00(LibraryDBContract.Columns.INSTALL_STATUS), A00(LibraryDBContract.Columns.IS_APP_LEVEL_AGE_CHECK_ENABLED), A00(LibraryDBContract.Columns.IS_CLOUD_BACKUP_ENABLED), A00(LibraryDBContract.Columns.IS_CLOUD_BACKUP_IN_PROGRESS));
    public static final ImmutableList<SqlKeys.SqlKey> ALL_KEYS;
    public static final ImmutableList<SqlColumn> KEY_COLUMNS;

    static {
        ImmutableList<SqlColumn> immutableListA07 = ImmutableList.A07(A00(LibraryDBContract.Columns.USER_ID), A00(LibraryDBContract.Columns.PACKAGE_NAME));
        KEY_COLUMNS = immutableListA07;
        ImmutableList.Builder builderA02 = ImmutableList.A02();
        builderA02.add((ImmutableList.Builder) new SqlKeys.PrimaryKey(immutableListA07));
        ALL_KEYS = builderA02.build();
    }

    @Inject
    public LibraryTable() {
        super(ALL_COLUMNS, ALL_KEYS, "library");
    }

    public static SqlColumn A00(LibraryDBContract.Column column) {
        return new SqlColumn(column.name, column.type);
    }
}
