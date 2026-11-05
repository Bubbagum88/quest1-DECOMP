package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC07250oC {
    FIRE_AND_FORGET(0),
    ACKNOWLEDGED_DELIVERY(1),
    ASSURED_DELIVERY(2);

    public final int mValue;

    public static EnumC07250oC fromInt(int i) {
        if (i == 0) {
            return FIRE_AND_FORGET;
        }
        if (i == 1) {
            return ACKNOWLEDGED_DELIVERY;
        }
        if (i == 2) {
            return ASSURED_DELIVERY;
        }
        throw AnonymousClass000.A0H(C003303x.A00(i, "Unknown QOS level "));
    }

    EnumC07250oC(int i) {
        this.mValue = i;
    }

    public int getValue() {
        return this.mValue;
    }
}
