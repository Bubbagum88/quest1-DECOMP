package com.facebook.redex;

import X.C0GA;
import X.C11200s6;
import X.C141711r;
import X.C147714i;
import X.C14W;
import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class IDxSupplierShape11S0100000_1 implements C0GA {
    public Object A00;
    public final int A01;

    public IDxSupplierShape11S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C0GA
    public final /* bridge */ /* synthetic */ Object get() {
        switch (this.A01) {
            case 0:
                return ((C147714i) this.A00).A00.getApplicationContext().getCacheDir();
            case 1:
                return C11200s6.A00((Throwable) this.A00);
            default:
                int i = ((C141711r) this.A00).A00;
                double d = i;
                return new C14W(i, RecyclerView.MAX_SCROLL_DURATION, (int) (d * 0.5d), 1000, (int) (d * 0.1d), TimeUnit.SECONDS.toMillis(5L));
        }
    }
}
