package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;
import androidx.room.Update;

@Dao
/* loaded from: classes2.dex */
public interface ApplicationDao {
    @Query("SELECT COUNT(*) FROM applications")
    int count();

    @Query("DELETE FROM applications WHERE _id = :id")
    int deleteById(long j);

    @Query("DELETE FROM applications WHERE _id IN (:ids)")
    int deleteByIds(Long[] lArr);

    @Insert(onConflict = 1)
    long insert(Application application);

    @Insert(onConflict = 1)
    long[] insertAll(Application[] applicationArr);

    @Query("SELECT * FROM applications")
    Cursor selectAll();

    @Query("SELECT DISTINCT _id FROM applications")
    Long[] selectAllIds();

    @Query("SELECT * FROM applications WHERE _id = :id")
    Cursor selectById(long j);

    @Update
    int update(Application application);
}
