package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.CancellationException;

/* renamed from: X.0qC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17140qC extends AbstractC17180qG implements InterfaceC17390qh {
    public final Handler A00;
    public final C17140qC A01;
    public final boolean A02;

    public C17140qC(Handler handler, boolean z) {
        this.A00 = handler;
        this.A02 = z;
        this.A01 = z ? this : new C17140qC(handler, true);
    }

    public static final void A00(Runnable runnable, InterfaceC31911fw interfaceC31911fw, C17140qC c17140qC) {
        AbstractC17370qf.A01(new CancellationException(AnonymousClass000.A0i("' was closed", AnonymousClass000.A0n(c17140qC, "The task was rejected, the handler underlying the dispatcher '"))), interfaceC31911fw);
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        ExecutorC32081gG.A01.A06(runnable, interfaceC31911fw);
    }

    @Override // X.AbstractC32091gH
    public final boolean A03(InterfaceC31911fw interfaceC31911fw) {
        return (this.A02 && C12060fs.areEqual(Looper.myLooper(), this.A00.getLooper())) ? false : true;
    }

    @Override // X.InterfaceC17390qh
    public final InterfaceC17360qe ABR(final Runnable runnable, InterfaceC31911fw interfaceC31911fw, long j) {
        Handler handler = this.A00;
        if (j > 4611686018427387903L) {
            j = 4611686018427387903L;
        }
        if (handler.postDelayed(runnable, j)) {
            return new InterfaceC17360qe() { // from class: X.0qE
                @Override // X.InterfaceC17360qe
                public final void dispose() {
                    C17140qC c17140qC = this;
                    c17140qC.A00.removeCallbacks(runnable);
                }
            };
        }
        A00(runnable, interfaceC31911fw, this);
        return C17120qA.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/1db<-LX/2RN;>;)V */
    @Override // X.InterfaceC17390qh
    public final void ALB(final InterfaceC30651db interfaceC30651db, long j) {
        Runnable runnable = new Runnable() { // from class: X.0qD
            public static final String __redex_internal_original_name = "HandlerContext$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                interfaceC30651db.AKv(C2RN.A00, this);
            }
        };
        Handler handler = this.A00;
        if (j > 4611686018427387903L) {
            j = 4611686018427387903L;
        }
        if (handler.postDelayed(runnable, j)) {
            interfaceC30651db.ABM(new C0GW(runnable, 13, this));
        } else {
            A00(runnable, interfaceC30651db.A6G(), this);
        }
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C17140qC) {
            C17140qC c17140qC = (C17140qC) obj;
            if (c17140qC.A00 == this.A00 && c17140qC.A02 == this.A02) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00) ^ AnonymousClass002.A01(this.A02 ? 1 : 0);
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        String str;
        C17140qC c17140qC;
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        AbstractC32281ga abstractC32281ga = AbstractC12340gh.A00;
        if (this == abstractC32281ga) {
            str = "Dispatchers.Main";
        } else {
            str = null;
            try {
                c17140qC = ((C17140qC) abstractC32281ga).A01;
            } catch (UnsupportedOperationException unused) {
                c17140qC = null;
            }
            if (this == c17140qC) {
                str = "Dispatchers.Main.immediate";
            }
        }
        if (str != null) {
            return str;
        }
        String string = this.A00.toString();
        return this.A02 ? AbstractC10410d4.A0G(string, ".immediate") : string;
    }
}
