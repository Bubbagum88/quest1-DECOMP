package X;

/* renamed from: X.2Wj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48932Wj extends C2V2 implements InterfaceC41791zS {
    public C48932Wj() {
        super(C48912Wh.DEFAULT_INSTANCE);
    }

    public final void A04(EnumC48962Wm value) {
        A03();
        C48912Wh c48912Wh = (C48912Wh) this.A00;
        int i = C48912Wh.OUTPUT_PREFIX_TYPE_FIELD_NUMBER;
        c48912Wh.outputPrefixType_ = value.A01();
    }

    public final void A05(AbstractC41601z9 value) {
        A03();
        C48912Wh c48912Wh = (C48912Wh) this.A00;
        int i = C48912Wh.OUTPUT_PREFIX_TYPE_FIELD_NUMBER;
        value.getClass();
        c48912Wh.value_ = value;
    }

    public final void A06(String value) {
        A03();
        C48912Wh c48912Wh = (C48912Wh) this.A00;
        int i = C48912Wh.OUTPUT_PREFIX_TYPE_FIELD_NUMBER;
        value.getClass();
        c48912Wh.typeUrl_ = value;
    }

    @Override // X.AbstractC48812Vj
    public final /* bridge */ /* synthetic */ Object clone() {
        return A00();
    }
}
