package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;
import androidx.room.Update;

@Dao
/* loaded from: classes2.dex */
public interface CapabilityTagDao {
    @Query("SELECT COUNT(*) FROM capabilities_tags")
    int count();

    @Query("DELETE FROM capabilities_tags WHERE capability_id = :id")
    int deleteById(long j);

    @Query("DELETE FROM capabilities_tags WHERE capability_id IN (:ids)")
    int deleteByIds(Long[] lArr);

    @Insert(onConflict = 1)
    long insert(CapabilityTag capabilityTag);

    @Insert(onConflict = 1)
    long[] insertAll(CapabilityTag[] capabilityTagArr);

    @Query("SELECT * FROM capabilities_tags")
    Cursor selectAll();

    @Query("SELECT DISTINCT capability_id FROM capabilities_tags")
    Long[] selectAllIds();

    @Query("SELECT * FROM capabilities_tags WHERE capability_id = :id")
    Cursor selectById(long j);

    @Update
    int update(CapabilityTag capabilityTag);
}
