package kotlin;

/* renamed from: X.2uq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC13352uq {
    FULL_FETCH(1),
    DISK_CACHE(2),
    ENCODED_MEMORY_CACHE(3),
    BITMAP_MEMORY_CACHE(4);

    public int mValue;

    public int getValue() {
        return this.mValue;
    }

    EnumC13352uq(int i) {
        this.mValue = i;
    }

    public static EnumC13352uq getMax(EnumC13352uq enumC13352uq, EnumC13352uq enumC13352uq2) {
        return enumC13352uq.getValue() <= enumC13352uq2.getValue() ? enumC13352uq2 : enumC13352uq;
    }
}
