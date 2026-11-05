package com.oculus.downloader.extras.contract;

import kotlin.AnonymousClass000;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class ExtrasDatabase {
    public static final String SQL_TABLE_CREATE;
    public static final String SQL_TABLE_DROP_IF_EXIST = "DROP TABLE IF EXISTS download_extras";
    public static final String TABLE_DOWNLOAD_EXTRA = "download_extras";

    public static class Columns {
        public static String DOWNLOAD_ID = "download_id";
        public static String EXTRA_KEY = "key";
        public static String EXTRA_VALUE = "value";
    }

    public static class ColumnsTypes {
        public static String INTEGER = "INTEGER";
        public static String TEXT = "TEXT";
    }

    static {
        StringBuilder sbA0f = AnonymousClass000.A0f("CREATE TABLE download_extras (");
        String str = Columns.DOWNLOAD_ID;
        sbA0f.append(str);
        sbA0f.append(" ");
        sbA0f.append(ColumnsTypes.INTEGER);
        sbA0f.append(", ");
        String str2 = Columns.EXTRA_KEY;
        sbA0f.append(str2);
        sbA0f.append(" ");
        String str3 = ColumnsTypes.TEXT;
        sbA0f.append(str3);
        sbA0f.append(", ");
        C08540qd.A1O(Columns.EXTRA_VALUE, " ", str3, sbA0f);
        C08540qd.A1O(", PRIMARY KEY (", str, ", ", sbA0f);
        sbA0f.append(str2);
        SQL_TABLE_CREATE = AnonymousClass000.A0U("))", sbA0f);
    }
}
