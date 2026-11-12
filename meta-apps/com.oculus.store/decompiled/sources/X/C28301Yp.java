package X;

import com.facebook.quicklog.QuickEventImpl;

/* renamed from: X.1Yp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28301Yp {
    public final C28381Yy A00;

    public C28301Yp(C28381Yy c28381Yy) {
        this.A00 = c28381Yy;
    }

    public final QuickEventImpl A00(long j) {
        return this.A00.A00.get(Long.valueOf(j));
    }

    public final boolean A01(C28271Ym c28271Ym, long j) {
        C12060fs.A0P(c28271Ym, 1);
        return AbstractC28361Yv.A00(c28271Ym, this.A00.A00.get(Long.valueOf(j)));
    }
}
