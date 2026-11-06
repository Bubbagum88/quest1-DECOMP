package X;

/* renamed from: X.2Wn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48972Wn extends C2YE {
    public final C49062Wx A00;

    public C48972Wn(C49062Wx serialization) {
        this.A00 = serialization;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C48972Wn)) {
            return false;
        }
        C49062Wx c49062Wx = ((C48972Wn) o).A00;
        C48912Wh c48912Wh = this.A00.A00;
        EnumC48962Wm enumC48962WmA0C = c48912Wh.A0C();
        C48912Wh c48912Wh2 = c49062Wx.A00;
        return enumC48962WmA0C.equals(c48912Wh2.A0C()) && c48912Wh.typeUrl_.equals(c48912Wh2.typeUrl_) && c48912Wh.value_.equals(c48912Wh2.value_);
    }

    public final int hashCode() {
        C49062Wx c49062Wx = this.A00;
        return AnonymousClass001.A0D(c49062Wx.A00, c49062Wx.A01);
    }

    public final String toString() {
        C48912Wh c48912Wh = this.A00.A00;
        String str = c48912Wh.typeUrl_;
        int iOrdinal = c48912Wh.A0C().ordinal();
        return String.format("(typeUrl=%s, outputPrefixType=%s)", str, iOrdinal != 1 ? iOrdinal != 2 ? iOrdinal != 3 ? iOrdinal != 4 ? "UNKNOWN" : "CRUNCHY" : "RAW" : "LEGACY" : "TINK");
    }
}
