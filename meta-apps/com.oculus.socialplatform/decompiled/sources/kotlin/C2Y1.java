package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Y1, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2Y1 {
    FIRE_AND_FORGET(0),
    ACKNOWLEDGED_DELIVERY(1),
    ASSURED_DELIVERY(2);

    public final int intValue;

    public static C2Y1 fromInt(int i) {
        if (i == 0) {
            return FIRE_AND_FORGET;
        }
        if (i == 1) {
            return ACKNOWLEDGED_DELIVERY;
        }
        if (i == 2) {
            return ASSURED_DELIVERY;
        }
        throw AnonymousClass001.A0M(C03K.A03("Unknown QOS level ", i));
    }

    C2Y1(int i) {
        this.intValue = i;
    }
}
