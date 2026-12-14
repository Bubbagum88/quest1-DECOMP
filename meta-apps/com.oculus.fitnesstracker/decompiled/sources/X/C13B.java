package X;

/* renamed from: X.13B, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C13B {
    FULL_FETCH(1),
    DISK_CACHE(2),
    ENCODED_MEMORY_CACHE(3),
    BITMAP_MEMORY_CACHE(4);

    public int mValue;

    C13B(int i) {
        this.mValue = i;
    }

    public static C13B getMax(C13B c13b, C13B c13b2) {
        return c13b.getValue() <= c13b2.getValue() ? c13b2 : c13b;
    }

    public int getValue() {
        return this.mValue;
    }
}
