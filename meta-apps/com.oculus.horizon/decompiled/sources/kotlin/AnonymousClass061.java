package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.AbstractDefaultScopeLazy;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.061, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass061<T> extends AbstractDefaultScopeLazy<T> implements InterfaceC04230eN {
    public T A00;
    public final byte A01 = C0UJ.A01.get().A00;
    public final InterfaceC04240eO A02;
    public final int A03;

    @Nullable
    public volatile InterfaceC04530ev A04;

    private final T A00(InterfaceC04240eO interfaceC04240eO) {
        try {
            return (T) C08570qg.A03(this.A03, interfaceC04240eO, null);
        } catch (IllegalArgumentException e) {
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1G(objArrA08, this.A03, 0);
            throw new IllegalArgumentException(String.format("Invalid binding id %d", objArrA08), e);
        }
    }

    @Override // kotlin.InterfaceC04230eN, javax.inject.Provider
    public final T get() {
        if (this.A04 != null) {
            synchronized (this) {
                if (this.A04 != null) {
                    InterfaceC04530ev interfaceC04530ev = this.A04;
                    C0UJ c0uj = C0UJ.A01.get();
                    byte b = this.A01;
                    byte b2 = c0uj.A00;
                    c0uj.A00 = (byte) (b | b2);
                    Object objA2L = interfaceC04530ev.A2L();
                    Context contextA00 = C08f.A00();
                    C08f.A01(((InterfaceC04240eO) this.A04).getScopeAwareInjector().A2z());
                    try {
                        this.A00 = A00(this.A02.getScopeUnawareInjector());
                        this.A04 = null;
                    } finally {
                        interfaceC04530ev.A2N(objA2L);
                        c0uj.A00 = b2;
                        C08f.A01(contextA00);
                    }
                }
            }
        }
        return this.A00;
    }

    public AnonymousClass061(InterfaceC04240eO interfaceC04240eO, int i) {
        this.A02 = interfaceC04240eO;
        this.A04 = interfaceC04240eO.getScopeAwareInjector();
        this.A03 = i;
    }
}
