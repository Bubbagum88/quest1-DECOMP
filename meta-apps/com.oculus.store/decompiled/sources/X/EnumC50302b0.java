package X;

/* renamed from: X.2b0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC50302b0 implements InterfaceC50322b2 {
    A01,
    A02,
    A03,
    /* JADX INFO: Fake field, exist only in values array */
    EF35;

    public final boolean _defaultState = false;
    public final int _mask = 1 << ordinal();

    EnumC50302b0() {
    }

    @Override // X.InterfaceC50322b2
    public final boolean A4O() {
        return this._defaultState;
    }

    @Override // X.InterfaceC50322b2
    public final int A8F() {
        return this._mask;
    }
}
