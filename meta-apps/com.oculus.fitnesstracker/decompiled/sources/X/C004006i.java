package X;

import android.view.View;
import android.view.ViewGroup;
import com.facebook.redex.IDxComparatorShape5S0100000;
import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.06i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C004006i {
    public int A00 = 0;
    public int[] A01;
    public final ViewGroup A02;

    public final int A00(int i, int i2) {
        if (this.A01 == null) {
            ArrayList A0i = AnonymousClass000.A0i();
            for (int i3 = 0; i3 < i; i3++) {
                A0i.add(this.A02.getChildAt(i3));
            }
            Collections.sort(A0i, new IDxComparatorShape5S0100000(this, 4));
            this.A01 = new int[i];
            for (int i4 = 0; i4 < i; i4++) {
                this.A01[i4] = this.A02.indexOfChild((View) A0i.get(i4));
            }
        }
        return this.A01[i2];
    }

    public C004006i(ViewGroup viewGroup) {
        this.A02 = viewGroup;
    }
}
