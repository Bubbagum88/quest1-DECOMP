package X;

import androidx.media3.common.util.Util;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Nw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05720Nw {
    public final int A00;
    public final C0PM A01;
    public final CopyOnWriteArrayList<C05620Nl> A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/CopyOnWriteArrayList<LX/0Nl;>;ILX/0PM;)V */
    public C05720Nw(C0PM c0pm, CopyOnWriteArrayList copyOnWriteArrayList, int i) {
        this.A02 = copyOnWriteArrayList;
        this.A00 = i;
        this.A01 = c0pm;
    }

    public final void A00() {
        Iterator<C05620Nl> it = this.A02.iterator();
        while (it.hasNext()) {
            C05620Nl next = it.next();
            final C0O7 c0o7 = next.A01;
            Util.A0P(next.A00, new Runnable() { // from class: X.0O5
                public static final String __redex_internal_original_name = "DrmSessionEventListener$EventDispatcher$$ExternalSyntheticLambda4";

                @Override // java.lang.Runnable
                public final void run() {
                    C05720Nw c05720Nw = this.A00;
                    c0o7.AE2(c05720Nw.A01, c05720Nw.A00);
                }
            });
        }
    }

    public final void A01() {
        Iterator<C05620Nl> it = this.A02.iterator();
        while (it.hasNext()) {
            C05620Nl next = it.next();
            final C0O7 c0o7 = next.A01;
            Util.A0P(next.A00, new Runnable() { // from class: X.0O3
                public static final String __redex_internal_original_name = "DrmSessionEventListener$EventDispatcher$$ExternalSyntheticLambda2";

                @Override // java.lang.Runnable
                public final void run() {
                    C05720Nw c05720Nw = this.A00;
                    c0o7.AE3(c05720Nw.A01, c05720Nw.A00);
                }
            });
        }
    }

    public final void A02() {
        Iterator<C05620Nl> it = this.A02.iterator();
        while (it.hasNext()) {
            C05620Nl next = it.next();
            final C0O7 c0o7 = next.A01;
            Util.A0P(next.A00, new Runnable() { // from class: X.0O6
                public static final String __redex_internal_original_name = "DrmSessionEventListener$EventDispatcher$$ExternalSyntheticLambda5";

                @Override // java.lang.Runnable
                public final void run() {
                    C05720Nw c05720Nw = this.A00;
                    c0o7.AE7(c05720Nw.A01, c05720Nw.A00);
                }
            });
        }
    }

    public final void A03(final int i) {
        Iterator<C05620Nl> it = this.A02.iterator();
        while (it.hasNext()) {
            C05620Nl next = it.next();
            final C0O7 c0o7 = next.A01;
            Util.A0P(next.A00, new Runnable() { // from class: X.0O4
                public static final String __redex_internal_original_name = "DrmSessionEventListener$EventDispatcher$$ExternalSyntheticLambda3";

                @Override // java.lang.Runnable
                public final void run() {
                    C05720Nw c05720Nw = this.A01;
                    C0O7 c0o72 = c0o7;
                    int i2 = i;
                    c0o72.AE4(c05720Nw.A01, c05720Nw.A00, i2);
                }
            });
        }
    }

    public final void A04(final Exception exc) {
        Iterator<C05620Nl> it = this.A02.iterator();
        while (it.hasNext()) {
            C05620Nl next = it.next();
            final C0O7 c0o7 = next.A01;
            Util.A0P(next.A00, new Runnable() { // from class: X.0O2
                public static final String __redex_internal_original_name = "DrmSessionEventListener$EventDispatcher$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C05720Nw c05720Nw = this.A00;
                    c0o7.AE5(c05720Nw.A01, exc, c05720Nw.A00);
                }
            });
        }
    }

    public C05720Nw() {
        this(null, new CopyOnWriteArrayList(), 0);
    }
}
