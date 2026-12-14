package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;
import androidx.room.Update;

@Dao
/* loaded from: classes2.dex */
public interface CapabilityDao {
    @Query("SELECT COUNT(*) FROM capabilities")
    int count();

    @Query("DELETE FROM capabilities WHERE _id = :id")
    int deleteById(long j);

    @Query("DELETE FROM capabilities WHERE _id IN (:ids)")
    int deleteByIds(Long[] lArr);

    @Insert(onConflict = 1)
    long insert(Capability capability);

    @Insert(onConflict = 1)
    long[] insertAll(Capability[] capabilityArr);

    @Query("SELECT * FROM capabilities")
    Cursor selectAll();

    @Query("SELECT DISTINCT _id FROM capabilities")
    Long[] selectAllIds();

    @Query("SELECT * FROM capabilities WHERE _id = :id")
    Cursor selectById(long j);

    @Query("SELECT * FROM capabilities WHERE name = :name")
    Cursor selectByName(String str);

    @Query("SELECT * FROM capabilities c1 WHERE c1._id IN (  SELECT DISTINCT c2.capability_id FROM capabilities_tags c2 WHERE c2.tag IN (:tags) ) ORDER BY c1._id ")
    Cursor selectByTags(String[] strArr);

    @Update
    int update(Capability capability);
}
