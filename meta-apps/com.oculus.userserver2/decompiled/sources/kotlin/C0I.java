package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I extends AbstractC00070w implements AnonymousClass95 {
    public final Context A00;
    public final GK<Boolean> A01;

    @Override // kotlin.GR
    public final void A12(@Nullable Object obj) {
        C0116Oi c0116Oi = (C0116Oi) obj;
        c0116Oi.A02();
        List<Context> list = c0116Oi.A01;
        if (!(!list.isEmpty())) {
            throw new IllegalStateException();
        }
        list.remove(list.size() - 1);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0I(Context context, AnonymousClass97 anonymousClass97) {
        super(anonymousClass97);
        final SM sm = new SM() { // from class: X.GW
            /* JADX WARN: Code restructure failed: missing block: B:4:0x0013, code lost:
            
                if (kotlin.MN.A00(r1, android.app.Service.class) != null) goto L6;
             */
            @Override // kotlin.SM
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final java.lang.Object get() {
                /*
                    r2 = this;
                    X.0I r0 = kotlin.C0I.this
                    android.content.Context r1 = r0.A00
                    java.lang.Class<android.app.Activity> r0 = android.app.Activity.class
                    java.lang.Object r0 = kotlin.MN.A00(r1, r0)
                    if (r0 != 0) goto L15
                    java.lang.Class<android.app.Service> r0 = android.app.Service.class
                    java.lang.Object r1 = kotlin.MN.A00(r1, r0)
                    r0 = 0
                    if (r1 == 0) goto L16
                L15:
                    r0 = 1
                L16:
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.GW.get():java.lang.Object");
            }
        };
        this.A01 = sm instanceof GK ? (GK) sm : new GK<T>(sm) { // from class: X.96
            public T A00;

            @Nullable
            public SM<T> A01;

            @Override // kotlin.GK, kotlin.SM
            public final T get() {
                if (this.A01 != null) {
                    synchronized (this) {
                        SM<T> sm2 = this.A01;
                        if (sm2 != null) {
                            this.A00 = sm2.get();
                            this.A01 = null;
                        }
                    }
                }
                return this.A00;
            }

            {
                this.A01 = sm;
            }
        };
        this.A00 = context;
    }

    @Override // kotlin.GR
    public final /* bridge */ /* synthetic */ Object A10() {
        C0116Oi injectorThreadStack = getInjectorThreadStack();
        injectorThreadStack.A01.add(this.A00);
        injectorThreadStack.A02.add(this);
        return injectorThreadStack;
    }

    @Override // kotlin.AnonymousClass95
    public final Context A1B() {
        return this.A00;
    }
}
