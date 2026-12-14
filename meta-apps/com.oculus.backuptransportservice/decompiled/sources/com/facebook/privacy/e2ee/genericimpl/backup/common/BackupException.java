package com.facebook.privacy.e2ee.genericimpl.backup.common;

/* loaded from: classes.dex */
public class BackupException extends Exception {
    private final BackupExceptionType mExceptionType;
    private final Throwable mFailureReason;

    public enum BackupExceptionType {
        ALREADY_REGISTERED,
        BACKUP_KEY_PAIR_SERIALIZATION_ERROR,
        CLIENT_PARAMS_ERROR,
        E2EE_CRYPTO_LIB_ERROR,
        INVALID_USER_PASSWORD,
        ISLAND_PUB_RSA_KEY_INVALID,
        ISLAND_PUB_ED25519_KEY_INVALID,
        NETWORK_PROVIDER_ERROR,
        NOT_REGISTERED,
        RESTORE_HISTORY_SIGNATURE_VERIFICATION_ERROR,
        VESTA_CLIENT_ERROR,
        VESTA_SERVER_ERROR,
        USER_PASSWORD_ATTEMPTS_EXHAUSTED
    }

    public BackupException(BackupExceptionType backupExceptionType, Throwable th) {
        this.mExceptionType = backupExceptionType;
        this.mFailureReason = th;
    }

    public BackupExceptionType getExceptionType() {
        return this.mExceptionType;
    }

    public Throwable getFailureReason() {
        return this.mFailureReason;
    }
}
