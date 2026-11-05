package com.oculus.appmanager.info.schema;

import com.facebook.internal.FileLruCache;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.database.sqlite.SqlColumn;
import com.oculus.database.sqlite.SqlKeys;

/* loaded from: classes2.dex */
public class ApkUpdateExtrasContract {

    public static class ExtrasTable {
        public static SqlKeys.SqlKey FOREIGN_KEY = null;
        public static String NAME = "apk_updates_extras";
        public static SqlKeys.SqlKey PRIMARY_KEY = new SqlKeys.PrimaryKey(ImmutableList.A06(Columns.APK_UPDATE_ID, Columns.EXTRA_KEY));

        public static class Columns {
            public static SqlColumn APK_UPDATE_ID = new SqlColumn("apk_update_id", "INTEGER");
            public static SqlColumn EXTRA_KEY = new SqlColumn(FileLruCache.HEADER_CACHEKEY_KEY, "TEXT");
            public static SqlColumn EXTRA_VALUE = new SqlColumn("value", "TEXT");
        }

        static {
            ImmutableList immutableListA05 = ImmutableList.A05(Columns.APK_UPDATE_ID);
            String str = ApkUpdateInfoContract.ApkUpdateTable.NAME;
            ApkUpdateInfoContract.Column column = ApkUpdateInfoContract.ApkUpdateTable.Columns.ID;
            FOREIGN_KEY = new SqlKeys.ForeignKey(immutableListA05, ImmutableList.A05(new SqlColumn(column.name, column.type)), str);
        }
    }
}
