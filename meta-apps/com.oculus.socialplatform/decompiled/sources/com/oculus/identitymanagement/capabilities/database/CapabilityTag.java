package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"capability_id"}, entity = Capability.class, onDelete = 5, parentColumns = {"_id"})}, primaryKeys = {"capability_id", "tag"}, tableName = CapabilityTag.TABLE_NAME)
/* loaded from: classes2.dex */
public class CapabilityTag {
    public static final String COLUMN_CAPABILITY_ID = "capability_id";
    public static final String COLUMN_TAG = "tag";
    public static final String TABLE_NAME = "capabilities_tags";

    @NonNull
    @ColumnInfo(name = "capability_id")
    public long capabilityId;

    @NonNull
    @ColumnInfo(name = "tag")
    public String tag;
}
