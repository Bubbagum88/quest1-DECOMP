package com.oculus.identitymanagement.capabilities.database;

import androidx.annotation.NonNull;
import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.ForeignKey;

@Entity(foreignKeys = {@ForeignKey(childColumns = {"account_id"}, entity = Account.class, onDelete = 5, parentColumns = {"_id"}), @ForeignKey(childColumns = {"application_id"}, entity = Application.class, onDelete = 5, parentColumns = {"_id"}), @ForeignKey(childColumns = {"capability_id"}, entity = Capability.class, onDelete = 5, parentColumns = {"_id"})}, primaryKeys = {"account_id", "application_id", "capability_id"}, tableName = AccountApplicationCapability.TABLE_NAME)
/* loaded from: classes2.dex */
public class AccountApplicationCapability {
    public static final String COLUMN_ACCOUNT_ID = "account_id";
    public static final String COLUMN_APPLICATION_ID = "application_id";
    public static final String COLUMN_CAPABILITY_DESCRIPTION = "capability_description";
    public static final String COLUMN_CAPABILITY_ID = "capability_id";
    public static final String COLUMN_CAPABILITY_NAME = "capability_name";
    public static final String COLUMN_EXPIRATION_TIME = "expiration_time";
    public static final String COLUMN_IS_ENABLED = "is_enabled";
    public static final String COLUMN_REASON_CODE = "reason_code";
    public static final String COLUMN_REASON_NOTES = "reason_notes";
    public static final String TABLE_NAME = "account_application_capabilities";

    @NonNull
    @ColumnInfo(index = true, name = "account_id")
    public long accountId;

    @NonNull
    @ColumnInfo(index = true, name = "application_id")
    public long applicationId;

    @NonNull
    @ColumnInfo(index = true, name = "capability_id")
    public long capabilityId;

    @ColumnInfo(name = "expiration_time")
    public long expirationTime;

    @NonNull
    @ColumnInfo(name = "is_enabled")
    public boolean isEnabled;

    @NonNull
    @ColumnInfo(name = "reason_code")
    public String reasonCode;

    @ColumnInfo(name = "reason_notes")
    public String reasonNotes;
}
