package kotlin;

import android.content.Context;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import java.util.List;
import javax.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.inject.InjectableComponentCallback] */
@SkipStaticInjectorParsing
/* renamed from: X.09R, reason: invalid class name */
/* loaded from: classes.dex */
public class C09R<T> implements C0F7<T> {

    @Nullable
    public Context A00;

    @Nullable
    public C0NJ A01;

    @Nullable
    public C0NL A02;
    public final int A03;
    public volatile T A04;

    @Override // kotlin.InterfaceC02590Uh, kotlin.InterfaceC03370bJ
    public final T get() {
        C0NJ c0nj;
        if (this.A04 == null) {
            synchronized (this) {
                if (this.A04 == null) {
                    Context context = this.A00;
                    if (context == null && this.A02 == null && (c0nj = this.A01) != null && (context = c0nj.getContext()) == null) {
                        throw AnonymousClass000.A0H("Trying to inject an object without a valid context.  If this is in a fragment, you might be trying to inject stuff before the context is set!");
                    }
                    this.A04 = (T) C01750Nw.A01(context, this.A02, this.A03);
                }
            }
        }
        return this.A04;
    }

    public C09R(C0NL c0nl, @Nullable int i) {
        C0NL c0nl2;
        this.A03 = i;
        if (c0nl == null) {
            List<InterfaceC02600Ui> list = C01750Nw.A00.get().A02;
            C0F8 c0f8 = list.isEmpty() ? null : (C0F8) AnonymousClass000.A0K(list);
            if (c0f8 == null) {
                Context context = C0FB.A00;
                C0MG.A00(context);
                c0nl2 = new C0NL(C0FB.get(context), 0);
            } else {
                c0nl2 = new C0NL(c0f8, 0);
            }
            this.A02 = c0nl2;
        } else {
            this.A02 = c0nl;
        }
        this.A00 = null;
        this.A01 = null;
    }

    public C09R(C0NJ c0nj, int i) {
        this.A03 = i;
        try {
            this.A00 = c0nj.getContext();
        } catch (NullPointerException unused) {
        }
        this.A01 = this.A00 != null ? null : c0nj;
        this.A02 = null;
    }

    public C09R(Context context, int i) {
        this.A03 = i;
        this.A02 = null;
        this.A00 = context;
        this.A01 = null;
    }
}
