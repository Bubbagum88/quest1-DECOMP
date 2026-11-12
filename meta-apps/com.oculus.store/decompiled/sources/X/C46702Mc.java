package X;

import android.os.Handler;

/* renamed from: X.2Mc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46702Mc implements C1JD {
    public static final C46702Mc A08 = new C46702Mc();
    public int A00;
    public int A01;
    public Handler A02;
    public boolean A03 = true;
    public boolean A04 = true;
    public final C35141ln A05 = new C35141ln(this);
    public final Runnable A07 = new Runnable() { // from class: X.2Me
        public static final String __redex_internal_original_name = "ProcessLifecycleOwner$$ExternalSyntheticLambda0";

        @Override // java.lang.Runnable
        public final void run() {
            C46702Mc c46702Mc = this.A00;
            C46702Mc c46702Mc2 = C46702Mc.A08;
            if (c46702Mc.A00 == 0) {
                c46702Mc.A03 = true;
                c46702Mc.A05.A06(EnumC35161lp.ON_PAUSE);
            }
            if (c46702Mc.A01 == 0 && c46702Mc.A03) {
                c46702Mc.A05.A06(EnumC35161lp.ON_STOP);
                c46702Mc.A04 = true;
            }
        }
    };
    public final C2SP A06 = new C2PH(this);

    public final void A00() {
        int i = this.A00 + 1;
        this.A00 = i;
        if (i == 1) {
            if (this.A03) {
                this.A05.A06(EnumC35161lp.ON_RESUME);
                this.A03 = false;
            } else {
                Handler handler = this.A02;
                C12060fs.A0O(handler);
                handler.removeCallbacks(this.A07);
            }
        }
    }

    @Override // X.C1JD
    public final C35141ln A7y() {
        return this.A05;
    }
}
