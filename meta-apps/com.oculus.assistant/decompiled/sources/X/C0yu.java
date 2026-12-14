package X;

/* renamed from: X.0yu, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C0yu {
    NotSet(0),
    FromCache(1),
    FromService(2),
    FromServicePrefetch(3);

    public final int mPriority;

    C0yu(int i) {
        this.mPriority = i;
    }

    public int getPriority() {
        return this.mPriority;
    }
}
