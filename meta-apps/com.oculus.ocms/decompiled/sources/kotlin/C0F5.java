package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0F5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0F5<T> extends AbstractC02690Ur<T> implements InterfaceC02590Uh<T> {
    public final int A00;

    @Override // kotlin.AbstractC02690Ur
    public final T A00(InterfaceC02600Ui interfaceC02600Ui) {
        try {
            return (T) C11i.A03(this.A00, interfaceC02600Ui, null);
        } catch (IllegalArgumentException e) {
            Object[] objArr = new Object[1];
            AnonymousClass000.A16(objArr, this.A00, 0);
            throw new IllegalArgumentException(String.format("Invalid binding id %d", objArr), e);
        }
    }

    public C0F5(InterfaceC02600Ui interfaceC02600Ui, int i) {
        super(interfaceC02600Ui);
        this.A00 = i;
    }
}
