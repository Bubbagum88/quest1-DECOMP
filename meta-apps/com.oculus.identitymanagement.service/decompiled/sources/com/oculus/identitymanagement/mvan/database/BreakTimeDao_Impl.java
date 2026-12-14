package com.oculus.identitymanagement.mvan.database;

import android.database.Cursor;
import androidx.room.EntityInsertionAdapter;
import androidx.room.RoomDatabase;
import androidx.room.RoomSQLiteQuery;
import androidx.room.SharedSQLiteStatement;
import androidx.sqlite.db.SupportSQLiteStatement;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class BreakTimeDao_Impl implements BreakTimeDao {
    private final RoomDatabase __db;
    private final EntityInsertionAdapter<BreakTime> __insertionAdapterOfBreakTime;
    private final SharedSQLiteStatement __preparedStmtOfClearBreakInfo;

    public BreakTimeDao_Impl(RoomDatabase roomDatabase) {
        this.__db = roomDatabase;
        this.__insertionAdapterOfBreakTime = new EntityInsertionAdapter<BreakTime>(roomDatabase) { // from class: com.oculus.identitymanagement.mvan.database.BreakTimeDao_Impl.1
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `break_time` (`_id`,`interval_start_time`) VALUES (?,?)";
            }

            @Override // androidx.room.EntityInsertionAdapter
            public final /* bridge */ /* synthetic */ void bind(SupportSQLiteStatement supportSQLiteStatement, BreakTime breakTime) {
                BreakTime breakTime2 = breakTime;
                supportSQLiteStatement.bindLong(1, breakTime2.id);
                supportSQLiteStatement.bindLong(2, breakTime2.intervalStartTime);
            }
        };
        this.__preparedStmtOfClearBreakInfo = new SharedSQLiteStatement(roomDatabase) { // from class: com.oculus.identitymanagement.mvan.database.BreakTimeDao_Impl.2
            @Override // androidx.room.SharedSQLiteStatement
            public final String createQuery() {
                return "DELETE FROM break_time";
            }
        };
    }

    @Override // com.oculus.identitymanagement.mvan.database.BreakTimeDao
    public final long insert(BreakTime breakTime) {
        this.__db.assertNotSuspendingTransaction();
        this.__db.beginTransaction();
        try {
            long insertAndReturnId = this.__insertionAdapterOfBreakTime.insertAndReturnId(breakTime);
            this.__db.setTransactionSuccessful();
            return insertAndReturnId;
        } finally {
            this.__db.endTransaction();
        }
    }

    @Override // com.oculus.identitymanagement.mvan.database.BreakTimeDao
    public final int clearBreakInfo() {
        this.__db.assertNotSuspendingTransaction();
        SupportSQLiteStatement acquire = this.__preparedStmtOfClearBreakInfo.acquire();
        this.__db.beginTransaction();
        try {
            int executeUpdateDelete = acquire.executeUpdateDelete();
            this.__db.setTransactionSuccessful();
            return executeUpdateDelete;
        } finally {
            this.__db.endTransaction();
            this.__preparedStmtOfClearBreakInfo.release(acquire);
        }
    }

    @Override // com.oculus.identitymanagement.mvan.database.BreakTimeDao
    public final Cursor getBreakInfo() {
        return this.__db.query(RoomSQLiteQuery.acquire("SELECT * FROM break_time", 0), null);
    }

    public static List<Class<?>> getRequiredConverters() {
        return Collections.emptyList();
    }
}
