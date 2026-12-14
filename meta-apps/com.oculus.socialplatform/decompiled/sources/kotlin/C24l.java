package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24l, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C24l<T> implements Provider<T> {
    public final AnonymousClass255 A00;
    public final C24m A01;

    @Override // javax.inject.Provider
    public final T get() {
        T t;
        InterfaceC02640cb scopeUnawareInjector = this.A00.getScopeUnawareInjector();
        C24m c24m = this.A01;
        Object A2V = c24m.A2V();
        Context context = C24y.A01.get();
        C24y.A00(c24m.getScopeAwareInjector().A3Y());
        try {
            if (this instanceof C1rd) {
                C1rd c1rd = (C1rd) this;
                try {
                    t = (T) C1zo.A00(c1rd.A00, scopeUnawareInjector);
                    return t;
                } catch (IllegalArgumentException e) {
                    throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass001.A1a(c1rd.A00)), e);
                }
            }
            C1re c1re = (C1re) this;
            try {
                t = (T) C1zo.A00(c1re.A00, scopeUnawareInjector);
                return t;
            } catch (IllegalArgumentException e2) {
                throw new IllegalArgumentException(String.format("Invalid binding id %d", AnonymousClass001.A1a(c1re.A00)), e2);
            }
        } finally {
            c24m.A2W(A2V);
            C24y.A00(context);
        }
    }

    public C24l(AnonymousClass255 anonymousClass255) {
        this.A00 = anonymousClass255;
        this.A01 = anonymousClass255.getScopeAwareInjector();
    }
}
