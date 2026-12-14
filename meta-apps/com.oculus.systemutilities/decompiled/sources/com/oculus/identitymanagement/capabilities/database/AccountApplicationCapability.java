package com.oculus.identitymanagement.capabilities.database;

/* loaded from: classes.dex */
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
    public long accountId;
    public long applicationId;
    public long capabilityId;
    public long expirationTime;
    public boolean isEnabled;
    public String reasonCode;
    public String reasonNotes;
}
