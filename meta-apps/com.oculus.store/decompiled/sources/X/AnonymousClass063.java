package X;

import android.os.Looper;
import androidx.media3.common.Timeline;

/* renamed from: X.063, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass063 {
    public int A00;
    public int A01;
    public long A02 = -9223372036854775807L;
    public Looper A03;
    public Object A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public final Timeline A08;
    public final C04Q A09;
    public final C0W8 A0A;
    public final AnonymousClass064 A0B;

    public AnonymousClass063(Looper looper, Timeline timeline, C0W8 c0w8, AnonymousClass064 anonymousClass064, C04Q c04q, int i) {
        this.A0B = anonymousClass064;
        this.A09 = c04q;
        this.A08 = timeline;
        this.A03 = looper;
        this.A0A = c0w8;
        this.A00 = i;
    }

    public static void A00(AnonymousClass063 anonymousClass063, Object obj, int i) {
        anonymousClass063.A02(i);
        anonymousClass063.A03(obj);
        anonymousClass063.A01();
    }

    public final void A01() {
        C0PR.A04(!this.A07);
        this.A07 = true;
        this.A0B.ALO(this);
    }

    public final void A02(int i) {
        C0PR.A04(!this.A07);
        this.A01 = i;
    }

    public final void A03(Object obj) {
        C0PR.A04(!this.A07);
        this.A04 = obj;
    }

    public final synchronized void A04(boolean z) {
        this.A05 = z | this.A05;
        this.A06 = true;
        notifyAll();
    }
}
