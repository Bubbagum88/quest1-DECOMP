package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.00N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00N extends C03U implements C0F8 {
    public final Context A00;
    public final InterfaceC02590Uh<Boolean> A01;

    @Override // kotlin.InterfaceC02650Un
    public final void A2I(@Nullable Object obj) {
        C0NP c0np = (C0NP) obj;
        AnonymousClass000.A14(c0np.A02);
        AnonymousClass000.A14(c0np.A01);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C00N(Context context, C0FB c0fb) {
        super(c0fb);
        final InterfaceC03370bJ interfaceC03370bJ = new InterfaceC03370bJ() { // from class: X.0Us
            /* JADX WARN: Removed duplicated region for block: B:6:0x0015  */
            @Override // kotlin.InterfaceC03370bJ
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final java.lang.Object get() {
                /*
                    r2 = this;
                    X.00N r0 = r2.A00
                    android.content.Context r1 = r0.A00
                    java.lang.Class<android.app.Activity> r0 = android.app.Activity.class
                    java.lang.Object r0 = kotlin.C0L4.A00(r1, r0)
                    if (r0 != 0) goto L15
                    java.lang.Class<android.app.Service> r0 = android.app.Service.class
                    java.lang.Object r1 = kotlin.C0L4.A00(r1, r0)
                    r0 = 0
                    if (r1 == 0) goto L16
                L15:
                    r0 = 1
                L16:
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Us.get():java.lang.Object");
            }
        };
        this.A01 = interfaceC03370bJ instanceof InterfaceC02590Uh ? (InterfaceC02590Uh) interfaceC03370bJ : new InterfaceC02590Uh<T>(interfaceC03370bJ) { // from class: X.0F9
            public T A00;

            @Nullable
            public InterfaceC03370bJ<T> A01;

            @Override // kotlin.InterfaceC02590Uh, kotlin.InterfaceC03370bJ
            public final T get() {
                if (this.A01 != null) {
                    synchronized (this) {
                        InterfaceC03370bJ<T> interfaceC03370bJ2 = this.A01;
                        if (interfaceC03370bJ2 != null) {
                            this.A00 = interfaceC03370bJ2.get();
                            this.A01 = null;
                        }
                    }
                }
                return this.A00;
            }

            {
                this.A01 = interfaceC03370bJ;
            }
        };
        this.A00 = context;
    }

    @Override // kotlin.InterfaceC02650Un
    public final /* bridge */ /* synthetic */ Object A2G() {
        C0NP injectorThreadStack = getInjectorThreadStack();
        injectorThreadStack.A01.add(this.A00);
        injectorThreadStack.A02.add(this);
        return injectorThreadStack;
    }

    @Override // kotlin.C0F8
    public final Context A2w() {
        return this.A00;
    }
}
