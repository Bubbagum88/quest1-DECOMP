package X;

/* renamed from: X.0xd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC12210xd {
    UNSPECIFIED(-1),
    SYNC_PART(0),
    SYNC_FULL(1),
    ASYNC_FULL(2),
    SYNC_PART_AND_FULL(3),
    EP_PART(4),
    CARRIER_PART(5);

    public int mValue;

    EnumC12210xd(int i) {
        this.mValue = i;
    }

    public int getValue() {
        return this.mValue;
    }
}
