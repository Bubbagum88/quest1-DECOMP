package kotlin;

/* loaded from: classes.dex */
public enum LK {
    SCALAR(false),
    VECTOR(true),
    PACKED_VECTOR(true),
    MAP(false);

    public final boolean isList;

    LK(boolean z) {
        this.isList = z;
    }

    public boolean isList() {
        return this.isList;
    }
}
