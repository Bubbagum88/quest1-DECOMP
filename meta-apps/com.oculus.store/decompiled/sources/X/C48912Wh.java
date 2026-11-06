package X;

/* renamed from: X.2Wh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48912Wh extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final C48912Wh DEFAULT_INSTANCE;
    public static final int OUTPUT_PREFIX_TYPE_FIELD_NUMBER = 3;
    public static volatile InterfaceC48822Vl<C48912Wh> PARSER = null;
    public static final int TYPE_URL_FIELD_NUMBER = 1;
    public static final int VALUE_FIELD_NUMBER = 2;
    public int outputPrefixType_;
    public String typeUrl_ = "";
    public AbstractC41601z9 value_ = AbstractC41601z9.A00;

    static {
        C48912Wh c48912Wh = new C48912Wh();
        DEFAULT_INSTANCE = c48912Wh;
        AbstractC48602Uo.A05(c48912Wh, C48912Wh.class);
    }

    public final EnumC48962Wm A0C() {
        EnumC48962Wm enumC48962WmA00 = EnumC48962Wm.A00(this.outputPrefixType_);
        return enumC48962WmA00 == null ? EnumC48962Wm.UNRECOGNIZED : enumC48962WmA00;
    }
}
