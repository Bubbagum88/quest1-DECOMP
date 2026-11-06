package X;

/* renamed from: X.0dr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10900dr extends AbstractC04830Ki {
    public long A00;
    public boolean A01;

    public void A02() {
        super.A00 = 0;
        this.A00 = 0L;
        this.A01 = false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A03() {
        AbstractC10730da abstractC10730da;
        C0UF c0uf;
        if (this instanceof C10770de) {
            C10770de c10770de = (C10770de) this;
            AbstractC10650dS abstractC10650dS = ((C10960dx) c10770de.A00).A00;
            c10770de.A02();
            abstractC10650dS.A05.add(c10770de);
            return;
        }
        if (this instanceof C10870do) {
            C10870do c10870do = (C10870do) this;
            abstractC10730da = c10870do.A00;
            c0uf = c10870do;
        } else {
            C0UF c0uf2 = (C0UF) this;
            abstractC10730da = c0uf2.A01;
            c0uf = c0uf2;
        }
        Object obj = abstractC10730da.A08;
        synchronized (obj) {
            c0uf.A02();
            O[] oArr = abstractC10730da.A0C;
            int i = abstractC10730da.A01;
            abstractC10730da.A01 = i + 1;
            oArr[i] = c0uf;
            if (!abstractC10730da.A09.isEmpty() && abstractC10730da.A01 > 0) {
                obj.notify();
            }
        }
    }
}
