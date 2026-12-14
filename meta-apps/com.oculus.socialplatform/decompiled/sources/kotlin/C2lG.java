package kotlin;

/* renamed from: X.2lG, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2lG {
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
