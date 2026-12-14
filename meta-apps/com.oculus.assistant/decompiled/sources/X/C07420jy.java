package X;

import android.os.Handler;
import java.util.concurrent.CancellationException;
import kotlin.jvm.internal.KtLambdaShape0S0200000;

/* renamed from: X.0jy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07420jy extends AbstractC07860l0 implements C0iL {
    public final Handler A00;
    public final C07420jy A01;
    public final boolean A02;
    public volatile C07420jy _immediate;

    public C07420jy(Handler handler, boolean z) {
        this.A00 = handler;
        this.A02 = z;
        this._immediate = z ? this : null;
        C07420jy c07420jy = this._immediate;
        if (c07420jy == null) {
            c07420jy = new C07420jy(handler, true);
            this._immediate = c07420jy;
        }
        this.A01 = c07420jy;
    }

    public static final void A00(Runnable runnable, C0Iu c0Iu, C07420jy c07420jy) {
        CancellationException cancellationException = new CancellationException(AnonymousClass000.A0G("' was closed", AnonymousClass000.A0M(c07420jy, "The task was rejected, the handler underlying the dispatcher '")));
        C0hF A00 = C0hF.A00(c0Iu);
        if (A00 != null) {
            C07410jw.A0A(cancellationException, (C07410jw) A00);
        }
        C07990lO.A01.A03(runnable, c0Iu);
    }

    @Override // X.C0iL
    public final void A5t(final C07510kI c07510kI, long j) {
        Runnable runnable = new Runnable() { // from class: X.0kH
            public static final String __redex_internal_original_name = "HandlerContext$scheduleResumeAfterDelay$$inlined$Runnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                C07510kI.this.A0F(C0EC.A00, this);
            }
        };
        Handler handler = this.A00;
        if (j > 4611686018427387903L) {
            j = 4611686018427387903L;
        }
        if (handler.postDelayed(runnable, j)) {
            c07510kI.A0I(new KtLambdaShape0S0200000(runnable, 2, this));
        } else {
            A00(runnable, c07510kI.A02, this);
        }
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C07420jy) && ((C07420jy) obj).A00 == this.A00;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00);
    }

    @Override // X.AbstractC07560kS
    public final String toString() {
        String str;
        C04W c04w = C0lA.A00;
        if (this == c04w) {
            str = "Dispatchers.Main";
        } else {
            str = null;
            try {
                if (!(c04w instanceof C07590kY)) {
                    c04w = ((C07420jy) c04w).A01;
                }
            } catch (UnsupportedOperationException unused) {
                c04w = null;
            }
            if (this == c04w) {
                str = "Dispatchers.Main.immediate";
            }
        }
        if (str != null) {
            return str;
        }
        String handler = this.A00.toString();
        return this.A02 ? C02940Rv.A00(handler, ".immediate") : handler;
    }
}
