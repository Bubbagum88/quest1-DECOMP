package com.oculus.identitymanagement.capabilities.database;

import android.database.Cursor;
import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;
import androidx.room.Update;

@Dao
/* loaded from: classes2.dex */
public interface ActiveUserDao {
    @Query("SELECT COUNT(*) FROM active_user")
    int count();

    @Query("DELETE FROM active_user WHERE _id = 0")
    int delete();

    @Insert(onConflict = 1)
    long insert(ActiveUser activeUser);

    @Query("SELECT * FROM active_user WHERE _id = 0")
    Cursor select();

    @Update
    int update(ActiveUser activeUser);
}
