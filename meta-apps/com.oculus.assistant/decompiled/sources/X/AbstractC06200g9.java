package X;

import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0g9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06200g9 implements InterfaceC09950qH {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC06200g9.class, Object.class, "onCloseHandler");
    public final C06890iM A00 = new C06890iM();
    public volatile /* synthetic */ Object onCloseHandler = null;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0 */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v5 */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v7 */
    public static final void A00(C06220gB c06220gB) {
        ArrayList arrayList = 0;
        while (true) {
            C06240gD A04 = c06220gB.A04();
            if (!(A04 instanceof C0i2)) {
                break;
            }
            if (!A04.A08()) {
                ((C0hU) A04.A02()).A00.A06();
            } else if (arrayList == 0) {
                arrayList = A04;
            } else if (arrayList instanceof ArrayList) {
                arrayList.add(A04);
            } else {
                ArrayList A0S = AnonymousClass000.A0S(4);
                A0S.add(arrayList);
                A0S.add(A04);
                arrayList = A0S;
            }
        }
        if (arrayList == 0) {
            return;
        }
        if (!(arrayList instanceof ArrayList)) {
            C06210gA c06210gA = (C06210gA) ((C0i2) arrayList);
            C07510kI c07510kI = c06210gA.A00;
            if (C07510kI.A01(false, null, c07510kI) != null) {
                c06210gA.A01.A00 = c06220gB;
                C07510kI.A08(c07510kI, ((AbstractC07540kL) c07510kI).A00);
                return;
            }
            return;
        }
        ArrayList arrayList2 = arrayList;
        int size = arrayList2.size() - 1;
        if (size < 0) {
            return;
        }
        while (true) {
            int i = size - 1;
            C06210gA c06210gA2 = (C06210gA) ((C0i2) arrayList2.get(size));
            C07510kI c07510kI2 = c06210gA2.A00;
            if (C07510kI.A01(false, null, c07510kI2) != null) {
                c06210gA2.A01.A00 = c06220gB;
                C07510kI.A08(c07510kI2, ((AbstractC07540kL) c07510kI2).A00);
            }
            if (i < 0) {
                return;
            } else {
                size = i;
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1, types: [X.0gD] */
    /* JADX WARN: Type inference failed for: r2v2 */
    /* JADX WARN: Type inference failed for: r2v3 */
    public InterfaceC06990ig A02() {
        ?? r2;
        C06240gD A05;
        C06890iM c06890iM = this.A00;
        while (true) {
            r2 = (C06240gD) c06890iM.A02();
            if (r2 != c06890iM && (r2 instanceof InterfaceC06990ig)) {
                if (((r2 instanceof C06220gB) && !r2.A07()) || (A05 = r2.A05()) == null) {
                    break;
                }
                A05.A06();
            } else {
                break;
            }
        }
        r2 = 0;
        return (InterfaceC06990ig) r2;
    }

    public Object A01(Object obj) {
        InterfaceC06990ig A02;
        do {
            A02 = A02();
            if (A02 == null) {
                return C06960id.A01;
            }
        } while (A02.A6a(obj, null) == null);
        A02.A1a(obj);
        return A02.A2q();
    }

    public final String toString() {
        String c06240gD;
        StringBuilder A0L = AnonymousClass000.A0L();
        C0S9.A17(getClass(), this, A0L);
        A0L.append('{');
        C06240gD c06240gD2 = this.A00;
        C06240gD A03 = c06240gD2.A03();
        if (A03 == c06240gD2) {
            c06240gD = "EmptyQueue";
        } else {
            c06240gD = A03 instanceof C06220gB ? A03.toString() : A03 instanceof C0i2 ? "ReceiveQueued" : A03 instanceof AbstractC07200jQ ? "SendQueued" : C02940Rv.A00("UNEXPECTED:", A03);
            C06240gD A04 = c06240gD2.A04();
            if (A04 != A03) {
                StringBuilder A0N = AnonymousClass000.A0N(c06240gD);
                A0N.append(",queueSize=");
                int i = 0;
                for (C06240gD c06240gD3 = (C06240gD) c06240gD2.A02(); !C02940Rv.A0D(c06240gD3, c06240gD2); c06240gD3 = c06240gD3.A03()) {
                    if (c06240gD3 != null) {
                        i++;
                    }
                }
                A0N.append(i);
                c06240gD = A0N.toString();
                if (A04 instanceof C06220gB) {
                    c06240gD = AnonymousClass000.A0D(A04, ",closedForSend=", AnonymousClass000.A0N(c06240gD));
                }
            }
        }
        A0L.append(c06240gD);
        return AnonymousClass000.A0J(A0L, '}');
    }
}
