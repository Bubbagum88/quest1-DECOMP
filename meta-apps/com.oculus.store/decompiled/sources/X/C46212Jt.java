package X;

import java.lang.annotation.Annotation;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.2Jt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46212Jt implements C2ND, InterfaceC47292Ot {
    public final int A00;
    public final String A01;
    public final InterfaceC16980pn A02;
    public final C2ND[] A03;
    public final C2ND[] A04;
    public final List<Annotation> A05;
    public final Map<String, Integer> A06;
    public final Set<String> A07;
    public final AbstractC30751dl A08;
    public final String[] A09;
    public final List<Annotation>[] A0A;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/1dl;ILjava/util/List<+LX/2ND;>;LX/2Ju;)V */
    public C46212Jt(String str, List list, C46222Ju c46222Ju, AbstractC30751dl abstractC30751dl, int i) {
        this.A01 = str;
        this.A08 = abstractC30751dl;
        this.A00 = i;
        this.A05 = c46222Ju.A00;
        List<String> list2 = c46222Ju.A03;
        HashSet hashSet = new HashSet(AbstractC35561mT.A06(AbstractC03250Dx.A01(list2, 12)));
        AbstractC11420ej.A0N(list2, hashSet);
        this.A07 = hashSet;
        String[] strArrA1b = AnonymousClass001.A1b(list2, 0);
        this.A09 = strArrA1b;
        this.A03 = AbstractC46252Jy.A01(c46222Ju.A02);
        this.A0A = (List[]) c46222Ju.A01.toArray(new List[0]);
        List<Boolean> list3 = c46222Ju.A04;
        list3.size();
        Iterator<Boolean> it = list3.iterator();
        while (it.hasNext()) {
            it.next();
        }
        C12060fs.A0P(strArrA1b, 0);
        C12120g0 c12120g0 = new C12120g0(new C1X5(strArrA1b, 28));
        ArrayList arrayListA0u = AnonymousClass000.A0u(10);
        Iterator it2 = c12120g0.iterator();
        while (it2.hasNext()) {
            C05410Mq c05410Mq = (C05410Mq) it2.next();
            arrayListA0u.add(C12230gM.A03(c05410Mq.A01, c05410Mq.A00));
        }
        this.A06 = AbstractC13750jS.A03(arrayListA0u);
        this.A04 = AbstractC46252Jy.A01(list);
        this.A02 = new C36021nD(new C1X5(this, 31));
    }

    @Override // X.C2ND
    public final C2ND A6r(int i) {
        return this.A03[i];
    }

    @Override // X.C2ND
    public final String A6s(int i) {
        return this.A09[i];
    }

    @Override // X.C2ND
    public final int A6t() {
        return this.A00;
    }

    @Override // X.C2ND
    public final AbstractC30751dl A7v() {
        return this.A08;
    }

    @Override // X.C2ND
    public final String A9e() {
        return this.A01;
    }

    @Override // X.InterfaceC47292Ot
    public final Set<String> A9f() {
        return this.A07;
    }

    @Override // X.C2ND
    public final /* synthetic */ boolean ABn() {
        return false;
    }

    public final boolean equals(Object obj) {
        int i;
        if (this != obj) {
            if (obj instanceof C46212Jt) {
                C2ND c2nd = (C2ND) obj;
                if (this.A01.equals(c2nd.A9e()) && Arrays.equals(this.A04, ((C46212Jt) obj).A04) && (i = this.A00) == c2nd.A6t()) {
                    for (int i2 = 0; i2 < i; i2++) {
                        C2ND[] c2ndArr = this.A03;
                        if (C12060fs.areEqual(c2ndArr[i2].A9e(), c2nd.A6r(i2).A9e()) && C12060fs.areEqual(c2ndArr[i2].A7v(), c2nd.A6r(i2).A7v())) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0B(this.A02.getValue());
    }

    public final String toString() {
        return AbstractC46232Jv.A01(this);
    }
}
