package com.oculus.backuptransportservice.plugins.common;

/* loaded from: classes.dex */
public class AppQuotas {
    private static final long FULL_BACKUP_QUOTA = 104857600;
    private static final long KV_BACKUP_QUOTA = 5242880;

    public static long getFullBackupQuota() {
        return FULL_BACKUP_QUOTA;
    }

    public static long getKvBackupQuota() {
        return KV_BACKUP_QUOTA;
    }
}
