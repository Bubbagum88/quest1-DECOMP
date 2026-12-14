package X;

/* renamed from: X.0L8, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0L8 implements InterfaceC04670b1 {
    USE_ANNOTATIONS(true),
    AUTO_DETECT_CREATORS(true),
    AUTO_DETECT_FIELDS(true),
    AUTO_DETECT_GETTERS(true),
    AUTO_DETECT_IS_GETTERS(true),
    AUTO_DETECT_SETTERS(true),
    REQUIRE_SETTERS_FOR_GETTERS(false),
    USE_GETTERS_AS_SETTERS(true),
    CAN_OVERRIDE_ACCESS_MODIFIERS(true),
    INFER_PROPERTY_MUTATORS(true),
    ALLOW_FINAL_FIELDS_AS_MUTATORS(true),
    USE_STATIC_TYPING(false),
    DEFAULT_VIEW_INCLUSION(true),
    SORT_PROPERTIES_ALPHABETICALLY(false),
    USE_WRAPPER_NAME_AS_PROPERTY_NAME(false);

    public final boolean _defaultState;

    @Override // X.InterfaceC04670b1
    public boolean enabledByDefault() {
        return this._defaultState;
    }

    C0L8(boolean z) {
        this._defaultState = z;
    }

    @Override // X.InterfaceC04670b1
    public int getMask() {
        return 1 << ordinal();
    }
}
