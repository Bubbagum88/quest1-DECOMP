package kotlin;

import android.content.Context;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import javax.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.inject.InjectableComponentCallback] */
@SkipStaticInjectorParsing
/* renamed from: X.79, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass79<T> implements AnonymousClass94<T> {

    @Nullable
    public Context A00;

    @Nullable
    public Oc A01;

    @Nullable
    public Oe A02;
    public final int A03;
    public volatile T A04;

    @Override // kotlin.GK, kotlin.SM
    public final T get() {
        Oc oc;
        if (this.A04 == null) {
            synchronized (this) {
                if (this.A04 == null) {
                    Context context = this.A00;
                    if (context == null && this.A02 == null && (oc = this.A01) != null && (context = oc.getContext()) == null) {
                        throw AnonymousClass00.A0A("Trying to inject an object without a valid context.  If this is in a fragment, you might be trying to inject stuff before the context is set!");
                    }
                    this.A04 = (T) PF.A00(context, this.A02, this.A03);
                }
            }
        }
        return this.A04;
    }

    public AnonymousClass79(Oe oe, @Nullable int i) {
        Oe oe2;
        this.A03 = i;
        if (oe == null) {
            AnonymousClass95 A01 = PF.A00.get().A01();
            if (A01 == null) {
                Context context = AnonymousClass97.A00;
                NX.A00(context);
                oe2 = new Oe(AnonymousClass97.get(context), 0);
            } else {
                oe2 = new Oe(A01, 0);
            }
            this.A02 = oe2;
        } else {
            this.A02 = oe;
        }
        this.A00 = null;
        this.A01 = null;
    }

    public AnonymousClass79(Oc oc, int i) {
        this.A03 = i;
        try {
            this.A00 = oc.getContext();
        } catch (NullPointerException unused) {
        }
        this.A01 = this.A00 != null ? null : oc;
        this.A02 = null;
    }

    public AnonymousClass79(Context context, int i) {
        this.A03 = i;
        this.A02 = null;
        this.A00 = context;
        this.A01 = null;
    }
}
