package X;

import androidx.room.TriggerBasedInvalidationTracker;
import java.util.Iterator;

/* renamed from: X.1eA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30981eA<T> extends AbstractC30971e9<T> {
    public final Iterable<InterfaceC21110y8<T>> A00;

    public C30981eA(Integer num, Iterable iterable, InterfaceC31911fw interfaceC31911fw, int i) {
        super(num, interfaceC31911fw, i);
        this.A00 = iterable;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1eM<-TT;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    @Override // X.AbstractC30971e9
    public final Object A00(InterfaceC17170qF interfaceC17170qF, InterfaceC31061eM interfaceC31061eM) {
        C31041eH c31041eH = new C31041eH(interfaceC31061eM);
        Iterator<InterfaceC21110y8<T>> it = this.A00.iterator();
        while (it.hasNext()) {
            AbstractC30911e2.A03(new C223712k(c31041eH, it.next(), null, 30), interfaceC31061eM);
        }
        return C2RN.A00;
    }

    @Override // X.AbstractC30971e9
    public final InterfaceC31051eK<T> A01(InterfaceC11790fN interfaceC11790fN) {
        InterfaceC31911fw interfaceC31911fw = this.A02;
        int i = super.A00;
        C2O2 c223712k = new C223712k(this, (TriggerBasedInvalidationTracker) null, (InterfaceC17170qF<? super C223712k>) 28);
        Integer num = C1VU.A00;
        C30991eB c30991eB = new C30991eB(AbstractC30941e5.A01(interfaceC31911fw, interfaceC11790fN), C1eI.A00(num, i));
        c30991eB.A0R(num, c30991eB, c223712k);
        return c30991eB;
    }
}
