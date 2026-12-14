package X;

/* renamed from: X.0Pu, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0Pu implements InterfaceC01770Dz {
    SUCCEEDED(0),
    FAILED(1);

    public final long mValue;

    @Override // X.InterfaceC01770Dz
    public Long getValue() {
        return Long.valueOf(this.mValue);
    }

    C0Pu(long j) {
        this.mValue = j;
    }
}
