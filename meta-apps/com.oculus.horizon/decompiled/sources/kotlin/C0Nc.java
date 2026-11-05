package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Nc, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0Nc {
    DATA_INVALID,
    DATA_EXPIRED,
    NOTIF_ACKED,
    NOTIF_DUPED,
    BROADCAST_SENT,
    BROADCAST_FAILED,
    PACKAGE_FAILED,
    PACKAGE_INVALID,
    PACKAGE_UNSUPPORTED,
    PACKAGE_INCOMPATIBLE,
    PACKAGE_NOT_INSTALLED,
    PACKAGE_DISABLED,
    PACKAGE_NOT_TRUSTED,
    PACKAGE_TRUSTED,
    PROCESSOR_FAILED;

    public boolean isPermanentFailure() {
        return this == DATA_INVALID || this == DATA_EXPIRED || this == PACKAGE_INVALID || this == PACKAGE_UNSUPPORTED || this == PACKAGE_INCOMPATIBLE || this == PACKAGE_NOT_INSTALLED || this == PACKAGE_DISABLED || this == PACKAGE_NOT_TRUSTED;
    }

    public boolean isSucceeded() {
        return this == NOTIF_ACKED || this == NOTIF_DUPED || this == BROADCAST_SENT;
    }
}
