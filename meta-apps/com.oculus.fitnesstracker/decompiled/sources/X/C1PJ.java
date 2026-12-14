package X;

/* renamed from: X.1PJ, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1PJ {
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
