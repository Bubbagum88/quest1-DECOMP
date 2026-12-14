package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.Index;
import androidx.room.PrimaryKey;

@Entity(indices = {@Index(unique = true, value = {"name"})}, tableName = "capabilities")
/* loaded from: classes2.dex */
public class Capability {
    public static final String COLUMN_DEFAULT_VALUE = "default_value";
    public static final String COLUMN_DESCRIPTION = "description";
    public static final String COLUMN_ID = "_id";
    public static final String COLUMN_NAME = "name";
    public static final String TABLE_NAME = "capabilities";

    @ColumnInfo(name = COLUMN_DEFAULT_VALUE)
    public boolean defaultValue;

    @NonNull
    @ColumnInfo(name = COLUMN_DESCRIPTION)
    public String description;

    @NonNull
    @PrimaryKey
    @ColumnInfo(name = "_id")
    public long id;

    @NonNull
    @ColumnInfo(name = "name")
    public String name;
}
