package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC08851hb {
    API(0),
    API2(1),
    STORAGE(2),
    OMNISTORE(3),
    OMNISTORE_SHADOW(4),
    OMNISTORE_SQLITE(5),
    DEBUG_UI_API(6),
    DEBUG_UI_STORAGE(7),
    EARLY_ACCESS(8),
    RN(10),
    SERVICE(11);

    public int mValue;

    EnumC08851hb(int i) {
        this.mValue = i;
    }

    public int getValue() {
        return this.mValue;
    }
}
