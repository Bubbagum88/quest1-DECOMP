package com.oculus.database.sqlite;

import com.google.common.base.Function;
import com.google.common.base.Joiner;
import com.google.common.collect.ImmutableList;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C0k7;

/* loaded from: classes2.dex */
public final class SqlKeys {
    public static final Function<SqlKey, String> KEY_TO_SQL = new Function<SqlKey, String>() { // from class: com.oculus.database.sqlite.SqlKeys.1
        @Override // com.google.common.base.Function
        public final /* bridge */ /* synthetic */ String apply(SqlKey sqlKey) {
            return sqlKey.A3S();
        }
    };

    public static class PrimaryKey implements SqlKey {
        public final ImmutableList<SqlColumn> keyColumns;

        @Override // com.oculus.database.sqlite.SqlKeys.SqlKey
        public final String A3S() {
            ImmutableList<SqlColumn> immutableList = this.keyColumns;
            if (immutableList == null || immutableList.isEmpty()) {
                throw new UnsupportedOperationException("Columns for primary key must be specified");
            }
            return AnonymousClass008.A0C("PRIMARY KEY (", new Joiner(", ").join(new C0k7(SqlColumn.COLUMN_TO_NAME, this.keyColumns)), ")");
        }

        public PrimaryKey(ImmutableList<SqlColumn> immutableList) {
            this.keyColumns = immutableList;
        }
    }

    public interface SqlKey {
        String A3S();
    }

    public static class ForeignKey implements SqlKey {
        public final ImmutableList<SqlColumn> foreignKeyColumns;
        public final String foreignTableName;
        public final ImmutableList<SqlColumn> keyColumns;

        /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/ImmutableList<Lcom/oculus/database/sqlite/SqlColumn;>;Ljava/lang/String;Lcom/google/common/collect/ImmutableList<Lcom/oculus/database/sqlite/SqlColumn;>;)V */
        public ForeignKey(ImmutableList immutableList, ImmutableList immutableList2, String str) {
            this.keyColumns = immutableList;
            this.foreignTableName = str;
            this.foreignKeyColumns = immutableList2;
        }

        @Override // com.oculus.database.sqlite.SqlKeys.SqlKey
        public final String A3S() {
            ImmutableList<SqlColumn> immutableList;
            StringBuilder sbA0U = AnonymousClass000.A0U();
            ImmutableList<SqlColumn> immutableList2 = this.keyColumns;
            if (immutableList2 == null || immutableList2.isEmpty() || this.foreignTableName == null || (immutableList = this.foreignKeyColumns) == null || immutableList.isEmpty()) {
                throw new UnsupportedOperationException("All fields for foreign key must be specified");
            }
            sbA0U.append("FOREIGN KEY (");
            Joiner joiner = new Joiner(", ");
            ImmutableList<SqlColumn> immutableList3 = this.keyColumns;
            Function<SqlColumn, String> function = SqlColumn.COLUMN_TO_NAME;
            sbA0U.append(joiner.join(new C0k7(function, immutableList3)));
            sbA0U.append(") REFERENCES ");
            sbA0U.append(this.foreignTableName);
            sbA0U.append(" (");
            sbA0U.append(new Joiner(", ").join(new C0k7(function, this.foreignKeyColumns)));
            return AnonymousClass000.A0Q(")", sbA0U);
        }
    }
}
