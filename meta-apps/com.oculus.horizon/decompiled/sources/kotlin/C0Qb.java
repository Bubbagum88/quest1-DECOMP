package kotlin;

import com.facebook.infer.annotation.NullsafeStrict;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* renamed from: X.0Qb, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Qb {

    @Nullable
    public C0Qb A00;

    @Nullable
    public C0Qc A01;

    @Nullable
    public C04700fZ A02;
    public boolean A04;
    public AtomicInteger A03 = new AtomicInteger(0);
    public boolean A05 = false;

    public abstract void A06();

    public abstract void A07();

    public abstract void A08();

    public abstract void A09(int i);

    public static final void A00(C0Qb c0Qb) {
        if (c0Qb.A03.get() != 0) {
            throw AnonymousClass000.A0J("Releasing object with non-zero refCount.");
        }
        c0Qb.A08();
        if (c0Qb.A01 != null) {
            c0Qb.A09(32);
        }
        c0Qb.A06();
        c0Qb.A04 = false;
        c0Qb.A05 = false;
        c0Qb.A02 = null;
        c0Qb.A00 = null;
        if (c0Qb.A01 != null) {
            c0Qb.A07();
        }
    }

    public final void A03() {
        String strA0T;
        if (this.A05) {
            strA0T = "Attempting to re-attach a detached ParamsCollection";
        } else {
            C0Qb c0Qb = this.A00;
            if (c0Qb == null) {
                return;
            } else {
                strA0T = AnonymousClass000.A0T("Already added to ", c0Qb);
            }
        }
        throw AnonymousClass000.A0J(strA0T);
    }

    public final void A04() {
        int iDecrementAndGet = this.A03.decrementAndGet();
        if (iDecrementAndGet == 1) {
            this.A05 = true;
            this.A00 = null;
        } else {
            if (iDecrementAndGet < 0) {
                throw AnonymousClass000.A0J("releaseFromParent() has been called with refCount == 0");
            }
            A00(this);
        }
    }

    public final void A05(C0Qc c0Qc) {
        String strA00;
        int iIncrementAndGet = this.A03.incrementAndGet();
        if (iIncrementAndGet == 1) {
            this.A01 = c0Qc;
            if (!this.A04) {
                this.A04 = true;
                return;
            }
            strA00 = "Internal bug, expected object to be immutable";
        } else {
            strA00 = C003303x.A00(iIncrementAndGet, "Acquired object with non-zero initial refCount current = ");
        }
        throw AnonymousClass000.A0J(strA00);
    }
}
