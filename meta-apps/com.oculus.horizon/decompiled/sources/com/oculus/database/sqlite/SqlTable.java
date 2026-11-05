package com.oculus.database.sqlite;

import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import com.google.common.base.Function;
import com.google.common.base.Joiner;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.database.sqlite.SqlKeys;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04490er;

/* loaded from: classes2.dex */
public abstract class SqlTable {
    public final ImmutableList<SqlColumn> mColumns;

    @Nullable
    public final ImmutableList<SqlKeys.SqlKey> mKeys;
    public final String mName;

    /* renamed from: com.oculus.database.sqlite.SqlTable$1, reason: invalid class name */
    public class AnonymousClass1 implements Function<SqlColumn, String> {
        public final /* synthetic */ ImmutableMap val$appliedFunctions;
    }

    public final void A01(SQLiteDatabase sQLiteDatabase) throws SQLException {
        String str = this.mName;
        ImmutableList<SqlColumn> immutableList = this.mColumns;
        ImmutableList<SqlKeys.SqlKey> immutableList2 = this.mKeys;
        StringBuilder sbA0e = AnonymousClass000.A0e("CREATE TABLE");
        sbA0e.append(" ");
        sbA0e.append(str);
        sbA0e.append(" (");
        sbA0e.append(new Joiner(", ").join(new C04490er(SqlColumn.COLUMN_TO_DEFINITION, immutableList)));
        if (immutableList2 != null && !immutableList2.isEmpty()) {
            sbA0e.append(", ");
            sbA0e.append(new Joiner(", ").join(new C04490er(SqlKeys.KEY_TO_SQL, immutableList2)));
        }
        sQLiteDatabase.execSQL(AnonymousClass000.A0U(")", sbA0e));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/google/common/collect/ImmutableList<Lcom/oculus/database/sqlite/SqlColumn;>;)V */
    public SqlTable(ImmutableList immutableList, String str) {
        this.mName = str;
        this.mColumns = immutableList;
        this.mKeys = null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/google/common/collect/ImmutableList<Lcom/oculus/database/sqlite/SqlColumn;>;Lcom/google/common/collect/ImmutableList<Lcom/oculus/database/sqlite/SqlKeys$SqlKey;>;)V */
    public SqlTable(ImmutableList immutableList, ImmutableList immutableList2, String str) {
        this.mName = str;
        this.mColumns = immutableList;
        this.mKeys = immutableList2;
    }
}
