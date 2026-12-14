package X;

/* renamed from: X.0EY, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0EY {
    public int A00;
    public Object A01;
    public final Object A02;
    public final /* synthetic */ C0EZ A03;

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
        StringBuilder A0L;
        Object obj = this.A01;
        String obj2 = obj != null ? obj.toString() : "null";
        A0L = AnonymousClass000.A0L();
        A0L.append("[key=");
        A0L.append(this.A02);
        A0L.append(",refCount=");
        A0L.append(this.A00);
        A0L.append(",lockOwner=");
        A0L.append(obj2);
        A0L.append(",isDeleted=");
        A0L.append(A07());
        A0L.append("]");
        return A0L.toString();
    }

    public C0EY(C0EZ c0ez, Object obj) {
        this.A03 = c0ez;
        this.A02 = obj;
    }

    public final void A01() {
        C0EZ c0ez = this.A03;
        synchronized (c0ez) {
            int i = this.A00 - 1;
            this.A00 = i;
            if (i < 0) {
                throw AnonymousClass000.A0A("Unbalance calls to acquire/release");
            }
            if (i == 0) {
                A00();
                c0ez.A00.remove(this.A02);
            }
        }
    }
}
