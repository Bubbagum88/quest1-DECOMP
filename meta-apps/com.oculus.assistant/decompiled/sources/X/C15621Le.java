package X;

import android.content.Context;
import com.facebook.debug.tracer.Tracer;
import com.facebook.ultralight.UL;
import com.google.common.base.Preconditions;
import java.util.Map;

/* renamed from: X.1Le, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15621Le extends AbstractC15821Ly implements C0NX, C1ME {
    public final Context A00;
    public final C15721Lo A01;
    public final ThreadLocal A02 = new ThreadLocal() { // from class: X.1Lm
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C15731Lp(C15621Le.this.A00);
        }
    };
    public final Map A03;

    @Override // X.InterfaceC15831Lz
    public final C0NX A32() {
        return this;
    }

    @Override // X.InterfaceC15831Lz
    public final C15731Lp A2b() {
        return (C15731Lp) this.A02.get();
    }

    public C15621Le(Context context) {
        Tracer.A02("FbInjectorImpl.init");
        try {
            this.A00 = context.getApplicationContext();
            this.A01 = new C15721Lo(context, this);
            Preconditions.checkArgument(context == context.getApplicationContext());
            this.A03 = UL.InitModule.getScopes(this);
        } finally {
            Tracer.A00();
        }
    }
}
