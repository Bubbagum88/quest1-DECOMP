package X;

/* renamed from: X.0zP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13490zP extends C13380zE {
    public final void A0B(C13410zH c13410zH) {
        if (this instanceof C13360zC) {
            C13250z1 c13250z1 = ((C13360zC) this).A01;
            Throwable th = c13410zH.A00;
            if (th == null) {
                th = new C13680zi();
            }
            c13250z1.resumeWith(new C0wV(th));
        }
    }
}
