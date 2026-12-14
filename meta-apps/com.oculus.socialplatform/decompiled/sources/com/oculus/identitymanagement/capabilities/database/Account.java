package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;

@Entity(tableName = Account.TABLE_NAME)
/* loaded from: classes2.dex */
public class Account {
    public static final String COLUMN_ID = "_id";
    public static final String COLUMN_IS_DEVELOPER = "is_developer";
    public static final String COLUMN_NAME = "name";
    public static final String TABLE_NAME = "accounts";

    @NonNull
    @PrimaryKey
    @ColumnInfo(index = true, name = "_id")
    public long id;

    @ColumnInfo(name = COLUMN_IS_DEVELOPER)
    public boolean isDeveloper;

    @ColumnInfo(name = "name")
    public String name;
}
