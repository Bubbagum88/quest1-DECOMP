package com.oculus.autoupdates.database;

import kotlin.AnonymousClass000;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class AutoUpdatesDBContract {

    public static final class AutoUpdatesDBTable {
        public static final String NAME = "autoupdates";
        public static final String SQL_CREATE;

        public static final class COLS {
            public static final String ATTEMPTS = "attempts";
            public static final String PACKAGE_NAME = "package_name";
            public static final String VERSION_CODE = "version_code";
        }

        public static class COLS_TYPES {
            public static String INTEGER = "INTEGER";
            public static String TEXT = "TEXT";
        }

        static {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("CREATE TABLE autoupdates (package_name ");
            sbA0Y.append(COLS_TYPES.TEXT);
            sbA0Y.append(", ");
            sbA0Y.append("version_code");
            sbA0Y.append(" ");
            String str = COLS_TYPES.INTEGER;
            sbA0Y.append(str);
            sbA0Y.append(", ");
            C04780kz.A1R(COLS.ATTEMPTS, " ", str, sbA0Y);
            sbA0Y.append(", PRIMARY KEY (");
            C04780kz.A1R("package_name", ", ", "version_code", sbA0Y);
            SQL_CREATE = AnonymousClass000.A0Q("))", sbA0Y);
        }
    }
}
