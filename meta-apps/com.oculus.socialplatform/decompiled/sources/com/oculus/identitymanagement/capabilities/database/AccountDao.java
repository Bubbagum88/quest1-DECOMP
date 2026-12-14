package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;
import androidx.room.Update;

@Dao
/* loaded from: classes2.dex */
public interface AccountDao {
    @Query("SELECT COUNT(*) FROM accounts")
    int count();

    @Query("DELETE FROM accounts WHERE _id = :id")
    int deleteById(long j);

    @Query("DELETE FROM accounts WHERE _id IN (:ids)")
    int deleteByIds(Long[] lArr);

    @Insert(onConflict = 1)
    long insert(Account account);

    @Insert(onConflict = 1)
    long[] insertAll(Account[] accountArr);

    @Query("SELECT * FROM accounts")
    Cursor selectAll();

    @Query("SELECT DISTINCT _id FROM accounts")
    Long[] selectAllIds();

    @Query("SELECT * FROM accounts WHERE _id = :id")
    Cursor selectById(long j);

    @Update
    int update(Account account);
}
