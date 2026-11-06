package X;

import android.os.SystemClock;
import java.io.UnsupportedEncodingException;

/* renamed from: X.05a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C011105a implements C0CB {
    public long A00;
    public final C02450As A01;

    public C011105a(C02450As c02450As) {
        this.A01 = c02450As;
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
        this.A01.ADa(c0cr, c0cp, i, z);
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        this.A00 = SystemClock.elapsedRealtime();
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) throws UnsupportedEncodingException {
        this.A01.AHo(c0cr, c0cp, z);
    }
}
