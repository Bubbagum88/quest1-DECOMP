package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;
import androidx.room.PrimaryKey;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"account_id"}, entity = Account.class, onDelete = 5, parentColumns = {"_id"})}, tableName = ActiveUser.TABLE_NAME)
/* loaded from: classes2.dex */
public class ActiveUser {
    public static final String COLUMN_ACCOUNT_ID = "account_id";
    public static final String COLUMN_ID = "_id";
    public static final String COLUMN_PROFILE_ID = "profile_id";
    public static final String TABLE_NAME = "active_user";

    @NonNull
    @ColumnInfo(index = true, name = "account_id")
    public long accountId;

    @NonNull
    @PrimaryKey
    @ColumnInfo(index = true, name = "_id")
    public long id = 0;

    @NonNull
    @ColumnInfo(index = true, name = COLUMN_PROFILE_ID)
    public long profileId;
}
