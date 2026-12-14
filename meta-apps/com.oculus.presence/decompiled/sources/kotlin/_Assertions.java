package kotlin;

/* loaded from: classes.dex */
public final class _Assertions {
    public static final boolean ENABLED;
    public static final _Assertions INSTANCE;

    public static /* synthetic */ void getENABLED$annotations() {
    }

    static {
        _Assertions _assertions = new _Assertions();
        INSTANCE = _assertions;
        ENABLED = _assertions.getClass().desiredAssertionStatus();
    }
}
