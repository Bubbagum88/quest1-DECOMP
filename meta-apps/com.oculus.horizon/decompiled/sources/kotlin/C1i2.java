package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1i2, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1i2 {
    UNSPECIFIED(-1),
    SYNC_PART(0),
    SYNC_FULL(1),
    ASYNC_FULL(2),
    SYNC_PART_AND_FULL(3),
    EP_PART(4),
    CARRIER_PART(5);

    public int mValue;

    C1i2(int i) {
        this.mValue = i;
    }

    public int getValue() {
        return this.mValue;
    }
}
