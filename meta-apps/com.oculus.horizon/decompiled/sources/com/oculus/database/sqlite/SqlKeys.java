package com.oculus.database.sqlite;

import com.google.common.base.Function;
import com.google.common.base.Joiner;
import com.google.common.collect.ImmutableList;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C04490er;

/* loaded from: classes2.dex */
public final class SqlKeys {
    public static final Function<SqlKey, String> KEY_TO_SQL = new Function<SqlKey, String>() { // from class: com.oculus.database.sqlite.SqlKeys.1
        @Override // com.google.common.base.Function
        public final /* bridge */ /* synthetic */ String apply(SqlKey sqlKey) {
            return sqlKey.A3c();
        }
    };

    public static class PrimaryKey implements SqlKey {
        public final ImmutableList<SqlColumn> keyColumns;

        @Override // com.oculus.database.sqlite.SqlKeys.SqlKey
        public final String A3c() {
            ImmutableList<SqlColumn> immutableList = this.keyColumns;
            if (immutableList == null || immutableList.isEmpty()) {
                throw new UnsupportedOperationException("Columns for primary key must be specified");
            }
            return C003303x.A09("PRIMARY KEY (", new Joiner(", ").join(new C04490er(SqlColumn.COLUMN_TO_NAME, this.keyColumns)), ")");
        }

        public PrimaryKey(ImmutableList<SqlColumn> immutableList) {
            this.keyColumns = immutableList;
        }
    }

    public interface SqlKey {
        String A3c();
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
        public final String A3c() {
            ImmutableList<SqlColumn> immutableList;
            StringBuilder sbA0b = AnonymousClass000.A0b();
            ImmutableList<SqlColumn> immutableList2 = this.keyColumns;
            if (immutableList2 == null || immutableList2.isEmpty() || this.foreignTableName == null || (immutableList = this.foreignKeyColumns) == null || immutableList.isEmpty()) {
                throw new UnsupportedOperationException("All fields for foreign key must be specified");
            }
            sbA0b.append("FOREIGN KEY (");
            Joiner joiner = new Joiner(", ");
            ImmutableList<SqlColumn> immutableList3 = this.keyColumns;
            Function<SqlColumn, String> function = SqlColumn.COLUMN_TO_NAME;
            sbA0b.append(joiner.join(new C04490er(function, immutableList3)));
            sbA0b.append(") REFERENCES ");
            sbA0b.append(this.foreignTableName);
            sbA0b.append(" (");
            sbA0b.append(new Joiner(", ").join(new C04490er(function, this.foreignKeyColumns)));
            return AnonymousClass000.A0U(")", sbA0b);
        }
    }
}
