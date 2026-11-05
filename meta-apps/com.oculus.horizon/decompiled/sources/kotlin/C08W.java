package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08W<T> extends C0fE<T> implements InterfaceC04230eN<T> {
    public final int A00;

    @Override // kotlin.C0fE
    public final T A00(InterfaceC04240eO interfaceC04240eO) {
        try {
            return (T) C08570qg.A03(this.A00, interfaceC04240eO, null);
        } catch (IllegalArgumentException e) {
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1G(objArrA08, this.A00, 0);
            throw new IllegalArgumentException(String.format("Invalid binding id %d", objArrA08), e);
        }
    }

    public C08W(InterfaceC04240eO interfaceC04240eO, int i) {
        super(interfaceC04240eO);
        this.A00 = i;
    }
}
