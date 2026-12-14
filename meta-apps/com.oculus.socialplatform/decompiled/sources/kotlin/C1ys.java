package kotlin;

import android.content.Context;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import javax.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.inject.InjectableComponentCallback] */
@SkipStaticInjectorParsing
/* renamed from: X.1ys, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1ys<T> implements InterfaceC08341q0<T> {

    @Nullable
    public Context A00;

    @Nullable
    public C1yt A01;

    @Nullable
    public C24q A02;
    public final int A03;
    public volatile T A04;

    public static C1ys A00(C24q c24q, int i) {
        return new C1ys(c24q, i);
    }

    @Override // kotlin.C1q1, javax.inject.Provider
    public final T get() {
        C1yt c1yt;
        if (this.A04 == null) {
            synchronized (this) {
                if (this.A04 == null) {
                    Context context = this.A00;
                    if (context == null && this.A02 == null && (c1yt = this.A01) != null && (context = c1yt.getContext()) == null) {
                        throw AnonymousClass001.A0N("Trying to inject an object without a valid context.  If this is in a fragment, you might be trying to inject stuff before the context is set!");
                    }
                    this.A04 = (T) C24n.A00(context, this.A02, this.A03);
                }
            }
        }
        return this.A04;
    }

    public C1ys(C24q c24q, @Nullable int i) {
        C24q c24q2;
        this.A03 = i;
        if (c24q == null) {
            C24m A01 = C24n.A00.get().A01();
            if (A01 == null) {
                Context context = C24y.A00;
                C02600bf.A00(context);
                c24q2 = new C24q(C24y.get(context), 0);
            } else {
                c24q2 = new C24q(A01, 0);
            }
            this.A02 = c24q2;
        } else {
            this.A02 = c24q;
        }
        this.A00 = null;
        this.A01 = null;
    }

    public C1ys(C1yt c1yt, int i) {
        this.A03 = i;
        try {
            this.A00 = c1yt.getContext();
        } catch (NullPointerException unused) {
        }
        this.A01 = this.A00 != null ? null : c1yt;
        this.A02 = null;
    }

    public C1ys(Context context, int i) {
        this.A03 = i;
        this.A02 = null;
        this.A00 = context;
        this.A01 = null;
    }
}
