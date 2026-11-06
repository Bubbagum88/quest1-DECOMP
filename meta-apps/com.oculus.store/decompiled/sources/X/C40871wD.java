package X;

import java.util.concurrent.Executor;

/* renamed from: X.1wD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40871wD implements InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> {
    public final AbstractC41021wS A00;
    public final Executor A01;
    public final InterfaceC39771uH<AbstractC40081ut<InterfaceC40611vl>> A02;

    /* JADX WARN: Incorrect types in method signature: (LX/1uH<LX/1ut<LX/1vl;>;>;LX/1wS;Ljava/util/concurrent/Executor;)V */
    public C40871wD(AbstractC41021wS abstractC41021wS, InterfaceC39771uH interfaceC39771uH, Executor executor) {
        this.A00 = abstractC41021wS;
        this.A02 = interfaceC39771uH;
        this.A01 = executor;
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(InterfaceC40921wI<AbstractC40081ut<InterfaceC40611vl>> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        C12060fs.A0P(interfaceC40921wI, 0);
        C12060fs.A0P(interfaceC40391vP, 1);
        C437827v c437827v = (C437827v) interfaceC40391vP;
        C1vE c1vE = c437827v.A05;
        InterfaceC40841wA interfaceC40841wA = c437827v.A07.A0E;
        interfaceC40841wA.getClass();
        final C40861wC c40861wC = new C40861wC(interfaceC40921wI, this, interfaceC40391vP, c1vE, interfaceC40841wA);
        this.A02.AIw(new AbstractC40301vG<AbstractC40081ut<InterfaceC40611vl>, AbstractC40081ut<InterfaceC40611vl>>(c40861wC) { // from class: X.1wE
        }, interfaceC40391vP);
    }
}
