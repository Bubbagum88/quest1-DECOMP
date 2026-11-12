package com.oculus.database.sqlite;

import com.google.common.base.Function;
import com.google.common.base.Objects;
import java.util.Arrays;
import kotlin.AnonymousClass008;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class SqlColumn {
    public final String mName;
    public final String mType;
    public static final SqlColumn ROW_ID = new SqlColumn("rowid", "INTEGER");
    public static final Function<SqlColumn, String> COLUMN_TO_DEFINITION = new Function<SqlColumn, String>() { // from class: com.oculus.database.sqlite.SqlColumn.1
        @Override // com.google.common.base.Function
        public final /* bridge */ /* synthetic */ String apply(SqlColumn sqlColumn) {
            SqlColumn sqlColumn2 = sqlColumn;
            return AnonymousClass008.A0C(sqlColumn2.mName, " ", sqlColumn2.mType);
        }
    };
    public static final Function<SqlColumn, String> COLUMN_TO_NAME = new Function<SqlColumn, String>() { // from class: com.oculus.database.sqlite.SqlColumn.2
        @Override // com.google.common.base.Function
        public final /* bridge */ /* synthetic */ String apply(SqlColumn sqlColumn) {
            return sqlColumn.mName;
        }
    };

    /* renamed from: com.oculus.database.sqlite.SqlColumn$3, reason: invalid class name */
    public class AnonymousClass3 implements Function<SqlColumn, String> {
        public final /* synthetic */ String val$trimString;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            SqlColumn sqlColumn = (SqlColumn) obj;
            if (!Objects.equal(this.mName, sqlColumn.mName) || !Objects.equal(this.mType, sqlColumn.mType)) {
                return false;
            }
        }
        return true;
    }

    public SqlColumn(String str, String str2) {
        this.mName = str;
        this.mType = str2;
    }

    public final int hashCode() {
        Object[] objArrA1S = C04790l0.A1S();
        objArrA1S[0] = this.mName;
        objArrA1S[1] = this.mType;
        return Arrays.hashCode(objArrA1S);
    }

    public final String toString() {
        return this.mName;
    }
}
