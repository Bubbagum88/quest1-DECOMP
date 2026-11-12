package com.oculus.downloader.extras.contract;

import kotlin.AnonymousClass000;
import kotlin.C04780kz;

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
        StringBuilder sbA0Y = AnonymousClass000.A0Y("CREATE TABLE download_extras (");
        String str = Columns.DOWNLOAD_ID;
        sbA0Y.append(str);
        sbA0Y.append(" ");
        sbA0Y.append(ColumnsTypes.INTEGER);
        sbA0Y.append(", ");
        String str2 = Columns.EXTRA_KEY;
        sbA0Y.append(str2);
        sbA0Y.append(" ");
        String str3 = ColumnsTypes.TEXT;
        sbA0Y.append(str3);
        sbA0Y.append(", ");
        C04780kz.A1R(Columns.EXTRA_VALUE, " ", str3, sbA0Y);
        C04780kz.A1R(", PRIMARY KEY (", str, ", ", sbA0Y);
        sbA0Y.append(str2);
        SQL_TABLE_CREATE = AnonymousClass000.A0Q("))", sbA0Y);
    }
}
