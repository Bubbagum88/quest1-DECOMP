package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;

@Entity(tableName = Application.TABLE_NAME)
/* loaded from: classes2.dex */
public class Application {
    public static final String COLUMN_APPLICATION_GROUPING_ID = "application_grouping_id";
    public static final String COLUMN_ID = "_id";
    public static final String COLUMN_NAME = "name";
    public static final String TABLE_NAME = "applications";

    @NonNull
    @ColumnInfo(index = true, name = COLUMN_APPLICATION_GROUPING_ID)
    public long applicationGroupingId;

    @NonNull
    @PrimaryKey
    @ColumnInfo(index = true, name = "_id")
    public long id;

    @NonNull
    @ColumnInfo(index = true, name = "name")
    public String name;
}
