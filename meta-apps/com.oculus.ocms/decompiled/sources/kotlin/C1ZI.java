package kotlin;

/* renamed from: X.1ZI, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1ZI {
    ENQUEUED,
    RUNNING,
    SUCCEEDED,
    FAILED,
    BLOCKED,
    CANCELLED;

    public boolean isFinished() {
        return this == SUCCEEDED || this == FAILED || this == CANCELLED;
    }
}
