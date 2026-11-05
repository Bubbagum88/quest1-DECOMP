package kotlin;

/* renamed from: X.2CC, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2CC {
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
