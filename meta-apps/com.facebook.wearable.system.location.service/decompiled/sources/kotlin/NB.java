package kotlin;

/* loaded from: classes2.dex */
public enum NB {
    NotSet(0),
    FromCache(1),
    FromService(2),
    FromServicePrefetch(3);

    public final int mPriority;

    NB(int i) {
        this.mPriority = i;
    }

    public int getPriority() {
        return this.mPriority;
    }
}
