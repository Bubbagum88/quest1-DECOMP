package X;

import android.util.Pair;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.1uP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39841uP<T> extends AbstractC40301vG<T, T> {
    public final /* synthetic */ C39851uQ<T> A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C39841uP(InterfaceC40921wI interfaceC40921wI, InterfaceC40921wI<T> interfaceC40921wI2) {
        super(interfaceC40921wI);
        this.A00 = interfaceC40921wI2;
    }

    public static final void A00(C39841uP c39841uP) {
        final C09790bo c09790bo = new C09790bo();
        final C39851uQ<T> c39851uQ = c39841uP.A00;
        synchronized (c39851uQ) {
            Pair<InterfaceC40921wI<T>, InterfaceC40391vP> pairPoll = c39851uQ.A02.poll();
            c09790bo.element = pairPoll;
            if (pairPoll == null) {
                c39851uQ.A00--;
            }
        }
        if (c09790bo.element != null) {
            c39851uQ.A03.execute(new Runnable() { // from class: X.1np
                public static final String __redex_internal_original_name = "ThrottlingProducer$ThrottlerConsumer$onRequestFinished$2";

                /* JADX WARN: Multi-variable type inference failed */
                @Override // java.lang.Runnable
                public final void run() {
                    C39851uQ<T> c39851uQ2 = c39851uQ;
                    C09790bo<Pair<InterfaceC40921wI<T>, InterfaceC40391vP>> c09790bo2 = c09790bo;
                    Object obj = ((Pair) c09790bo2.element).first;
                    C12060fs.A0K(obj);
                    InterfaceC40921wI interfaceC40921wI = (InterfaceC40921wI) obj;
                    Object obj2 = ((Pair) c09790bo2.element).second;
                    C12060fs.A0K(obj2);
                    InterfaceC40391vP interfaceC40391vP = (InterfaceC40391vP) obj2;
                    C12060fs.A0T(interfaceC40921wI, interfaceC40391vP);
                    ((C437827v) interfaceC40391vP).A05.AGL(interfaceC40391vP, "ThrottlingProducer", null);
                    c39851uQ2.A01.AIw(new C39841uP(interfaceC40921wI, c39851uQ2), interfaceC40391vP);
                }
            });
        }
    }

    @Override // X.C1U0
    public final void A04(T t, int i) {
        ((AbstractC40301vG) this).A00.AFW(t, i);
        if ((i & 1) == 1) {
            A00(this);
        }
    }
}
