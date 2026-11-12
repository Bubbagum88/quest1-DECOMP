package X;

import java.lang.Enum;

/* renamed from: X.2Js, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46202Js<T extends Enum<T>> implements InterfaceC47742Qx<T> {
    public final T[] A00;
    public final InterfaceC16980pn A01;

    public C46202Js(String str, T[] tArr) {
        this.A00 = tArr;
        this.A01 = new C36021nD(new C2LR(this, str, 3));
    }

    @Override // X.InterfaceC47742Qx
    public final C2ND A6g() {
        return (C2ND) this.A01.getValue();
    }

    public final String toString() {
        return AbstractC10410d4.A0H("kotlinx.serialization.internal.EnumSerializer<", A6g().A9e(), '>');
    }
}
