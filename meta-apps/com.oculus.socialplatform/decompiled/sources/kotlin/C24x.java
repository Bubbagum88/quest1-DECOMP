package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import java.util.List;
import javax.annotation.Nullable;
import javax.inject.Provider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24x, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24x extends AnonymousClass257 implements C24m {
    public final Context A00;
    public final C1q1<Boolean> A01;

    @Override // kotlin.C25A
    public final void A2W(@Nullable Object obj) {
        C24p c24p = (C24p) obj;
        c24p.A02();
        List<Context> list = c24p.A01;
        Preconditions.checkState(!list.isEmpty());
        list.remove(C1Gd.A08(list));
    }

    @Override // kotlin.C24m
    public final Context A3Y() {
        return this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C24x(Context context, C24y c24y) {
        super(c24y);
        final Provider provider = new Provider() { // from class: X.253
            /* JADX WARN: Code restructure failed: missing block: B:4:0x0013, code lost:
            
                if (kotlin.C25E.A00(r1, android.app.Service.class) != null) goto L6;
             */
            @Override // javax.inject.Provider
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final java.lang.Object get() {
                /*
                    r2 = this;
                    X.24x r0 = kotlin.C24x.this
                    android.content.Context r1 = r0.A00
                    java.lang.Class<android.app.Activity> r0 = android.app.Activity.class
                    java.lang.Object r0 = kotlin.C25E.A00(r1, r0)
                    if (r0 != 0) goto L15
                    java.lang.Class<android.app.Service> r0 = android.app.Service.class
                    java.lang.Object r1 = kotlin.C25E.A00(r1, r0)
                    r0 = 0
                    if (r1 == 0) goto L16
                L15:
                    r0 = 1
                L16:
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass253.get():java.lang.Object");
            }
        };
        this.A01 = provider instanceof C1q1 ? (C1q1) provider : new C1q1<T>(provider) { // from class: X.1r4
            public T A00;

            @Nullable
            public Provider<T> A01;

            @Override // kotlin.C1q1, javax.inject.Provider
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

    @Override // kotlin.C25A
    public final /* bridge */ /* synthetic */ Object A2V() {
        C24p injectorThreadStack = getInjectorThreadStack();
        injectorThreadStack.A01.add(this.A00);
        injectorThreadStack.A02.add(this);
        return injectorThreadStack;
    }
}
