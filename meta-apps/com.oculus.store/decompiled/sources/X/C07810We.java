package X;

import android.util.Pair;
import androidx.media3.common.Timeline;
import java.io.IOException;
import java.util.List;

/* renamed from: X.0We, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07810We implements C0O0, C0O7 {
    public final C0VG A00;
    public final /* synthetic */ C07290Uc A01;

    public C07810We(C0VG c0vg, C07290Uc c07290Uc) {
        this.A01 = c07290Uc;
        this.A00 = c0vg;
    }

    /* JADX WARN: Incorrect types in method signature: (ILX/0PM;)Landroid/util/Pair<Ljava/lang/Integer;LX/0PM;>; */
    private Pair A00(C0PM c0pm, int i) {
        C0PM c0pmA00 = null;
        if (c0pm != null) {
            C0VG c0vg = this.A00;
            int i2 = 0;
            while (true) {
                List<C0PM> list = c0vg.A04;
                if (i2 >= list.size()) {
                    return null;
                }
                if (list.get(i2).A03 == c0pm.A03) {
                    Object obj = c0pm.A04;
                    Object obj2 = c0vg.A03;
                    Timeline timeline = Timeline.A00;
                    c0pmA00 = c0pm.A00(Pair.create(obj2, obj));
                    break;
                }
                i2++;
            }
        }
        return Pair.create(Integer.valueOf(i + this.A00.A00), c0pmA00);
    }

    @Override // X.C0O7
    public final void AE2(C0PM c0pm, int i) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wp
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda9";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.AE2((C0PM) pair.second, AnonymousClass002.A06(pair));
                }
            }, this.A01.A03);
        }
    }

    @Override // X.C0O7
    public final void AE3(C0PM c0pm, int i) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wm
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda5";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.AE3((C0PM) pair.second, ((Number) pair.first).intValue());
                }
            }, this.A01.A03);
        }
    }

    @Override // X.C0O7
    public final void AE4(C0PM c0pm, int i, final int i2) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wo
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda8";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    int i3 = i2;
                    c07810We.A01.A05.AE4((C0PM) pair.second, ((Number) pair.first).intValue(), i3);
                }
            }, this.A01.A03);
        }
    }

    @Override // X.C0O7
    public final void AE5(C0PM c0pm, final Exception exc, int i) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wk
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda3";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    Exception exc2 = exc;
                    c07810We.A01.A05.AE5((C0PM) pair.second, exc2, AnonymousClass002.A06(pair));
                }
            }, this.A01.A03);
        }
    }

    @Override // X.C0O7
    public final void AE7(C0PM c0pm, int i) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wn
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda6";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.AE7((C0PM) pair.second, AnonymousClass002.A06(pair));
                }
            }, this.A01.A03);
        }
    }

    @Override // X.C0O0
    public final void onDownstreamFormatChanged(int i, C0PM c0pm, final C05740Ny c05740Ny) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            InterfaceC07620Vl interfaceC07620Vl = this.A01.A03;
            ((C0V8) interfaceC07620Vl).A00.post(new Runnable() { // from class: X.0Wl
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda4";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.onDownstreamFormatChanged(((Number) pair.first).intValue(), (C0PM) pair.second, c05740Ny);
                }
            });
        }
    }

    @Override // X.C0O0
    public final void onLoadCanceled(int i, C0PM c0pm, final C0H9 c0h9, final C05740Ny c05740Ny) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            InterfaceC07620Vl interfaceC07620Vl = this.A01.A03;
            ((C0V8) interfaceC07620Vl).A00.post(new Runnable() { // from class: X.0Wi
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.onLoadCanceled(((Number) pair.first).intValue(), (C0PM) pair.second, c0h9, c05740Ny);
                }
            });
        }
    }

    @Override // X.C0O0
    public final void onLoadCompleted(int i, C0PM c0pm, final C0H9 c0h9, final C05740Ny c05740Ny) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            InterfaceC07620Vl interfaceC07620Vl = this.A01.A03;
            ((C0V8) interfaceC07620Vl).A00.post(new Runnable() { // from class: X.0Wj
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda7";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.onLoadCompleted(((Number) pair.first).intValue(), (C0PM) pair.second, c0h9, c05740Ny);
                }
            });
        }
    }

    @Override // X.C0O0
    public final void onLoadError(int i, C0PM c0pm, final C0H9 c0h9, final C05740Ny c05740Ny, final IOException iOException, final boolean z) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wg
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda11";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.onLoadError(AnonymousClass002.A06(pair), (C0PM) pair.second, c0h9, c05740Ny, iOException, z);
                }
            }, this.A01.A03);
        }
    }

    @Override // X.C0O0
    public final void onLoadStarted(int i, C0PM c0pm, final C0H9 c0h9, final C05740Ny c05740Ny, final int i2) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            InterfaceC07620Vl interfaceC07620Vl = this.A01.A03;
            ((C0V8) interfaceC07620Vl).A00.post(new Runnable() { // from class: X.0Wh
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda10";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    c07810We.A01.A05.onLoadStarted(((Number) pair.first).intValue(), (C0PM) pair.second, c0h9, c05740Ny, i2);
                }
            });
        }
    }

    @Override // X.C0O0
    public final void onUpstreamDiscarded(int i, C0PM c0pm, final C05740Ny c05740Ny) {
        final Pair pairA00 = A00(c0pm, i);
        if (pairA00 != null) {
            AnonymousClass001.A1I(new Runnable() { // from class: X.0Wf
                public static final String __redex_internal_original_name = "MediaSourceList$ForwardingEventListener$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C07810We c07810We = this;
                    Pair pair = pairA00;
                    C05740Ny c05740Ny2 = c05740Ny;
                    InterfaceC07440Us interfaceC07440Us = c07810We.A01.A05;
                    int iA06 = AnonymousClass002.A06(pair);
                    Object obj = pair.second;
                    obj.getClass();
                    interfaceC07440Us.onUpstreamDiscarded(iA06, (C0PM) obj, c05740Ny2);
                }
            }, this.A01.A03);
        }
    }
}
