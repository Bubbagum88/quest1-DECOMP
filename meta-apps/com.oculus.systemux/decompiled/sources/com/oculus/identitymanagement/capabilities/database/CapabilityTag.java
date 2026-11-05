package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;

@Entity(tableName = CapabilityTag.TABLE_NAME)
/* loaded from: classes.dex */
public class CapabilityTag {
    public static final String COLUMN_CAPABILITY_ID = "capability_id";
    public static final String COLUMN_TAG = "tag";
    public static final String TABLE_NAME = "capabilities_tags";

    @NonNull
    @ColumnInfo(name = "capability_id")
    public long capabilityId;

    @NonNull
    @ColumnInfo(name = COLUMN_TAG)
    public String tag;
}
