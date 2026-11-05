package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.00M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00M extends C00z implements InterfaceC008608d {
    public final Context A00;
    public final InterfaceC04230eN<Boolean> A01;

    @Override // kotlin.InterfaceC04530ev
    public final void A2N(@Nullable Object obj) {
        C02700Tt c02700Tt = (C02700Tt) obj;
        c02700Tt.A01();
        List<Context> list = c02700Tt.A01;
        if (!(!list.isEmpty())) {
            throw AnonymousClass000.A0I();
        }
        list.remove(list.size() - 1);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C00M(Context context, C08f c08f) {
        super(c08f);
        final Provider provider = new Provider() { // from class: X.0fH
            /* JADX WARN: Removed duplicated region for block: B:6:0x0015  */
            @Override // javax.inject.Provider
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final java.lang.Object get() {
                /*
                    r2 = this;
                    X.00M r0 = r2.A00
                    android.content.Context r1 = r0.A00
                    java.lang.Class<android.app.Activity> r0 = android.app.Activity.class
                    java.lang.Object r0 = kotlin.C0QF.A00(r1, r0)
                    if (r0 != 0) goto L15
                    java.lang.Class<android.app.Service> r0 = android.app.Service.class
                    java.lang.Object r1 = kotlin.C0QF.A00(r1, r0)
                    r0 = 0
                    if (r1 == 0) goto L16
                L15:
                    r0 = 1
                L16:
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0fH.get():java.lang.Object");
            }
        };
        this.A01 = provider instanceof InterfaceC04230eN ? (InterfaceC04230eN) provider : new InterfaceC04230eN<T>(provider) { // from class: X.08e
            public T A00;

            @Nullable
            public Provider<T> A01;

            @Override // kotlin.InterfaceC04230eN, javax.inject.Provider
            public final T get() {
                if (this.A01 != null) {
                    synchronized (this) {
                        Provider<T> provider2 = this.A01;
                        if (provider2 != null) {
                            this.A00 = provider2.get();
                            this.A01 = null;
                        }
                    }
                }
                return this.A00;
            }

            {
                this.A01 = provider;
            }
        };
        this.A00 = context;
    }

    @Override // kotlin.InterfaceC04530ev
    public final /* bridge */ /* synthetic */ Object A2L() {
        C02700Tt injectorThreadStack = getInjectorThreadStack();
        injectorThreadStack.A01.add(this.A00);
        injectorThreadStack.A02.add(this);
        return injectorThreadStack;
    }

    @Override // kotlin.InterfaceC008608d
    public final Context A2z() {
        return this.A00;
    }
}
