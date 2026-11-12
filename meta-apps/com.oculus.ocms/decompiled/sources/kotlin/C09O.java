package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.AbstractDefaultScopeLazy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.09O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09O<T> extends AbstractDefaultScopeLazy<T> implements InterfaceC02590Uh {
    public T A00;
    public final byte A01 = C01700Np.A01.get().A00;
    public final InterfaceC02600Ui A02;
    public final int A03;

    @Nullable
    public volatile InterfaceC02650Un A04;

    private final T A00(InterfaceC02600Ui interfaceC02600Ui) {
        try {
            return (T) C11i.A03(this.A03, interfaceC02600Ui, null);
        } catch (IllegalArgumentException e) {
            Object[] objArr = new Object[1];
            AnonymousClass000.A16(objArr, this.A03, 0);
            throw new IllegalArgumentException(String.format("Invalid binding id %d", objArr), e);
        }
    }

    @Override // kotlin.InterfaceC02590Uh, kotlin.InterfaceC03370bJ
    public final T get() {
        if (this.A04 != null) {
            synchronized (this) {
                if (this.A04 != null) {
                    InterfaceC02650Un interfaceC02650Un = this.A04;
                    C01700Np c01700Np = C01700Np.A01.get();
                    byte b = this.A01;
                    byte b2 = c01700Np.A00;
                    c01700Np.A00 = (byte) (b | b2);
                    Object objA2G = interfaceC02650Un.A2G();
                    Context contextA00 = C0FB.A00();
                    C0FB.A01(((InterfaceC02600Ui) this.A04).getScopeAwareInjector().A2w());
                    try {
                        this.A00 = A00(this.A02.getScopeUnawareInjector());
                        this.A04 = null;
                    } finally {
                        interfaceC02650Un.A2I(objA2G);
                        c01700Np.A00 = b2;
                        C0FB.A01(contextA00);
                    }
                }
            }
        }
        return this.A00;
    }

    public C09O(InterfaceC02600Ui interfaceC02600Ui, int i) {
        this.A02 = interfaceC02600Ui;
        this.A04 = interfaceC02600Ui.getScopeAwareInjector();
        this.A03 = i;
    }
}
