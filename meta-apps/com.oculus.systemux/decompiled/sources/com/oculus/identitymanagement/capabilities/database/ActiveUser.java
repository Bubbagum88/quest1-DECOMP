package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;

@Entity(tableName = ActiveUser.TABLE_NAME)
/* loaded from: classes.dex */
public class ActiveUser {
    public static final String COLUMN_ACCOUNT_ID = "account_id";
    public static final String COLUMN_ID = "_id";
    public static final String COLUMN_PROFILE_ID = "profile_id";
    public static final String TABLE_NAME = "active_user";

    @NonNull
    @ColumnInfo(name = "account_id")
    public long accountId;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "_id")
    long id = 0;

    @NonNull
    @ColumnInfo(name = COLUMN_PROFILE_ID)
    public long profileId;
}
