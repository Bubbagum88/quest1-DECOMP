package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.0Ks, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ks {

    @GuardedBy("BatchLockState.this")
    public int A00;

    @GuardedBy("this")
    @Nullable
    public Object A01;
    public final Object A02;
    public final /* synthetic */ C0Kt A03;

    public void A00() {
    }

    public abstract void A02();

    public abstract void A03();

    public final synchronized void A04(Object obj) {
        if (this.A01 != obj) {
            throw new IllegalMonitorStateException("Lock is not held by the provided owner");
        }
    }

    public final synchronized void A05(Object obj) {
        A04(obj);
        try {
            A03();
        } finally {
            this.A01 = null;
            notifyAll();
        }
    }

    public abstract boolean A06();

    public abstract boolean A07();

    public final synchronized String toString() {
        StringBuilder sbA0b;
        Object obj = this.A01;
        String string = obj != null ? obj.toString() : OculusUserAgent.nullString;
        sbA0b = AnonymousClass000.A0b();
        sbA0b.append("[key=");
        sbA0b.append(this.A02);
        sbA0b.append(",refCount=");
        sbA0b.append(this.A00);
        sbA0b.append(",lockOwner=");
        sbA0b.append(string);
        sbA0b.append(",isDeleted=");
        sbA0b.append(A07());
        sbA0b.append("]");
        return sbA0b.toString();
    }

    public C0Ks(C0Kt c0Kt, Object obj) {
        this.A03 = c0Kt;
        this.A02 = obj;
    }

    public final void A01() {
        C0Kt c0Kt = this.A03;
        synchronized (c0Kt) {
            int i = this.A00 - 1;
            this.A00 = i;
            if (i < 0) {
                throw AnonymousClass000.A0J("Unbalance calls to acquire/release");
            }
            if (i == 0) {
                A00();
                c0Kt.A00.remove(this.A02);
            }
        }
    }
}
