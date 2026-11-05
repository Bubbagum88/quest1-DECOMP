package kotlin;

import android.content.Context;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import java.util.List;
import javax.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.inject.InjectableComponentCallback] */
@SkipStaticInjectorParsing
/* renamed from: X.062, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass062<T> implements InterfaceC008508c<T> {

    @Nullable
    public Context A00;

    @Nullable
    public C0Tn A01;

    @Nullable
    public C0Tp A02;
    public final int A03;
    public volatile T A04;

    @Override // kotlin.InterfaceC04230eN, javax.inject.Provider
    public final T get() {
        C0Tn c0Tn;
        if (this.A04 == null) {
            synchronized (this) {
                if (this.A04 == null) {
                    Context context = this.A00;
                    if (context == null && this.A02 == null && (c0Tn = this.A01) != null && (context = c0Tn.getContext()) == null) {
                        throw AnonymousClass000.A0J("Trying to inject an object without a valid context.  If this is in a fragment, you might be trying to inject stuff before the context is set!");
                    }
                    this.A04 = (T) C0UQ.A00(context, this.A02, this.A03);
                }
            }
        }
        return this.A04;
    }

    public AnonymousClass062(C0Tp c0Tp, @Nullable int i) {
        C0Tp c0Tp2;
        this.A03 = i;
        if (c0Tp == null) {
            List<InterfaceC04240eO> list = C0UQ.A00.get().A02;
            InterfaceC008608d interfaceC008608d = list.isEmpty() ? null : (InterfaceC008608d) AnonymousClass000.A0N(list);
            if (interfaceC008608d == null) {
                Context context = C08f.A00;
                C02680Sj.A00(context);
                c0Tp2 = new C0Tp(C08f.get(context), 0);
            } else {
                c0Tp2 = new C0Tp(interfaceC008608d, 0);
            }
            this.A02 = c0Tp2;
        } else {
            this.A02 = c0Tp;
        }
        this.A00 = null;
        this.A01 = null;
    }

    public AnonymousClass062(C0Tn c0Tn, int i) {
        this.A03 = i;
        try {
            this.A00 = c0Tn.getContext();
        } catch (NullPointerException unused) {
        }
        this.A01 = this.A00 != null ? null : c0Tn;
        this.A02 = null;
    }

    public AnonymousClass062(Context context, int i) {
        this.A03 = i;
        this.A02 = null;
        this.A00 = context;
        this.A01 = null;
    }
}
