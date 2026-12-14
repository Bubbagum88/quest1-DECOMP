package com.oculus.appsafety.removal;

/* loaded from: classes.dex */
public enum RemovalStatus {
    UNKNOWN(-1),
    NOT_STARTED(0),
    STARTED(1),
    SUCCEEDED(20),
    SUCCEEDED_NOT_FOUND(21),
    SUCCEEDED_SKIPPED(22),
    FAILED(50),
    UNSUPPORTED(99);

    private int value;

    RemovalStatus(int i) {
        this.value = i;
    }

    public int id() {
        return this.value;
    }

    public boolean isSuccess() {
        return this.value >= SUCCEEDED.id() && this.value < FAILED.id();
    }

    public static RemovalStatus fromId(int i) {
        for (RemovalStatus removalStatus : values()) {
            if (removalStatus.value == i) {
                return removalStatus;
            }
        }
        return UNKNOWN;
    }
}
