package X;

import android.content.Context;
import com.facebook.redex.IDxProviderShape8S0100000_1;
import java.util.List;
import javax.inject.Provider;

/* renamed from: X.1d8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16971d8 extends C1dO implements C1dW {
    public final Context A00;
    public final C0Rj A01;

    @Override // X.C1dX
    public final void A2R(Object obj) {
        C16981d9 c16981d9 = (C16981d9) obj;
        List list = c16981d9.A02;
        if (!(!list.isEmpty())) {
            throw new IllegalStateException();
        }
        list.remove(C06920gn.A0B(list));
        List list2 = c16981d9.A01;
        if (!(!list2.isEmpty())) {
            throw new IllegalStateException();
        }
        list2.remove(C06920gn.A0B(list2));
    }

    public C16971d8(Context context, AbstractC16961d6 abstractC16961d6) {
        super(abstractC16961d6);
        final Provider iDxProviderShape8S0100000_1 = new IDxProviderShape8S0100000_1(this, 1);
        this.A01 = iDxProviderShape8S0100000_1 instanceof C0Rj ? (C0Rj) iDxProviderShape8S0100000_1 : new C0Rj(iDxProviderShape8S0100000_1) { // from class: X.0EF
            public Object A00;
            public Provider A01;

            @Override // javax.inject.Provider
            public final Object get() {
                if (this.A01 != null) {
                    synchronized (this) {
                        Provider provider = this.A01;
                        if (provider != null) {
                            this.A00 = provider.get();
                            this.A01 = null;
                        }
                    }
                }
                return this.A00;
            }

            {
                this.A01 = iDxProviderShape8S0100000_1;
            }
        };
        this.A00 = context;
    }
}
