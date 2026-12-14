package com.oculus.appmanager.assets.database.assetcontract;

import android.provider.BaseColumns;
import kotlin.C03K;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public class AssetContract {
    public static final String SQL_ASSETS_TABLE_CREATE = "CREATE TABLE assets (_id TEXT PRIMARY KEY, installed_binary_id TEXT, package_name TEXT, asset_id TEXT, asset_name TEXT, asset_type TEXT, asset_metadata TEXT, asset_uri TEXT, required INTEGER, deferred INTEGER, asset_size INTEGER, app_version INTEGER, asset_entitlement TEXT, language_code TEXT, language_english_name TEXT, language_native_name TEXT)";
    public static final String TABLE_NAME = "assets";

    /* loaded from: classes3.dex */
    public static class AssetTableColumns implements BaseColumns {
        public static final String APP_VERSION = "app_version";
        public static final String ASSET_ENTITLEMENT = "asset_entitlement";
        public static final String ASSET_ID = "asset_id";
        public static final String ASSET_METADATA = "asset_metadata";
        public static final String ASSET_NAME = "asset_name";
        public static final String ASSET_SIZE = "asset_size";
        public static final String ASSET_TYPE = "asset_type";
        public static final String ASSET_URI = "asset_uri";
        public static final String DEFERRED = "deferred";
        public static final String INSTALLED_BINARY_ID = "installed_binary_id";
        public static final String LANGUAGE_CODE = "language_code";
        public static final String LANGUAGE_ENGLISH_NAME = "language_english_name";
        public static final String LANGUAGE_NATIVE_NAME = "language_native_name";
        public static final String PACKAGE_NAME = "package_name";
        public static final String REQUIRED = "required";
    }

    public static String addColumn(String str, String str2) {
        return C03K.A0E("ALTER TABLE assets ADD COLUMN ", str, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, str2);
    }

    public static String addColumnWithDefault(String str, String str2, String str3) {
        return C03K.A0G("ALTER TABLE assets ADD COLUMN ", str, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, str2, " DEFAULT ", str3);
    }
}
