package X;

import com.google.common.collect.RegularImmutableMap;
import java.net.HttpURLConnection;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0DX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0DX implements C0CR {
    public int A00;
    public C0CP A01;
    public final ArrayList<C0CB> A02 = new ArrayList<>(1);
    public final boolean A03;

    public C0DX(boolean z) {
        this.A03 = z;
    }

    public final void A02() {
        C0CP c0cp = this.A01;
        for (int i = 0; i < this.A00; i++) {
            this.A02.get(i).AHj(this, c0cp, this.A03);
        }
        this.A01 = null;
    }

    public final void A03(int i) {
        C0CP c0cp = this.A01;
        for (int i2 = 0; i2 < this.A00; i2++) {
            this.A02.get(i2).ADa(this, c0cp, i, this.A03);
        }
    }

    public final void A04(C0CP c0cp) {
        for (int i = 0; i < this.A00; i++) {
            this.A02.get(i).AHm(this, c0cp, this.A03);
        }
    }

    public final void A05(C0CP c0cp) {
        this.A01 = c0cp;
        for (int i = 0; i < this.A00; i++) {
            this.A02.get(i).AHo(this, c0cp, this.A03);
        }
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        c0cb.getClass();
        ArrayList<C0CB> arrayList = this.A02;
        if (arrayList.contains(c0cb)) {
            return;
        }
        arrayList.add(c0cb);
        this.A00++;
    }

    @Override // X.C0CR
    public final /* synthetic */ Map A9H() {
        if (!(this instanceof C0ML)) {
            return Collections.EMPTY_MAP;
        }
        HttpURLConnection httpURLConnection = ((C0ML) this).A03;
        return httpURLConnection == null ? RegularImmutableMap.A03 : new C13260iK(httpURLConnection.getHeaderFields());
    }
}
