package X;

/* renamed from: X.1CB, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1CB {
    SCALAR(false),
    VECTOR(true),
    PACKED_VECTOR(true),
    MAP(false);

    public final boolean isList;

    C1CB(boolean z) {
        this.isList = z;
    }

    public boolean isList() {
        return this.isList;
    }
}
