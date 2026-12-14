package X;

import com.facebook.msys.util.Provider;

/* renamed from: X.0We, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0We implements Provider {
    public boolean A00;
    public Object A01;
    public final Object A02;

    @Override // com.facebook.msys.util.Provider
    public final synchronized Object get() {
        if (!this.A00) {
            this.A01 = this.A02;
            this.A00 = true;
        }
        return this.A01;
    }

    public C0We(Object obj) {
        this.A02 = obj;
    }

    public C0We() {
    }
}
