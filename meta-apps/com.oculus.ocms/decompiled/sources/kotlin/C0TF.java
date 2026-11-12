package kotlin;

import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0TF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TF {
    public C08B A00;
    public C08B A01;
    public C03170a4 A02;
    public Map<Object, C0TH> A03;
    public Set<String> A04;
    public C04670kn A05;
    public final AbstractC02480To A06;
    public final AbstractC02450Tk A07;
    public final C0TX<?> A08;
    public final C0TI A09;
    public final List<C0TD> A0A;

    public static C0TF A00(C03200aE c03200aE) {
        C03170a4 c03170a4A07;
        C08B first;
        C08B c08b;
        int i;
        StringBuilder sbA0Y;
        LinkedList<C08B> linkedList;
        C0TX<?> c0tx = c03200aE.A08;
        AbstractC02450Tk abstractC02450Tk = c03200aE.A07;
        C0TI c0ti = c03200aE.A09;
        C0TF c0tf = new C0TF(abstractC02450Tk, c0tx, c0ti, c03200aE.A05());
        AbstractC02480To abstractC02480To = c03200aE.A06;
        if (abstractC02480To == null) {
            c03170a4A07 = null;
        } else {
            c03170a4A07 = abstractC02480To.A07(c0ti);
            if (c03170a4A07 != null) {
                c03170a4A07 = abstractC02480To.A08(c0ti, c03170a4A07);
            }
        }
        c0tf.A02 = c03170a4A07;
        LinkedList<C08B> linkedList2 = c03200aE.A03;
        if (linkedList2 != null) {
            i = 1;
            if (linkedList2.size() > 1) {
                sbA0Y = AnonymousClass000.A0Y("Multiple 'any-setters' defined (");
                sbA0Y.append(linkedList2.get(0));
                sbA0Y.append(" vs ");
                linkedList = c03200aE.A03;
                sbA0Y.append(linkedList.get(i));
                String strA0Q = AnonymousClass000.A0Q(")", sbA0Y);
                StringBuilder sbA0W = AnonymousClass000.A0W(c0ti, "Problem with definition of ");
                sbA0W.append(": ");
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(strA0Q, sbA0W));
            }
            first = linkedList2.getFirst();
        } else {
            first = null;
        }
        c0tf.A00 = first;
        c0tf.A04 = c03200aE.A00;
        c0tf.A03 = c03200aE.A01;
        LinkedList<C08B> linkedList3 = c03200aE.A05;
        if (linkedList3 != null) {
            i = 1;
            if (linkedList3.size() > 1) {
                sbA0Y = AnonymousClass000.A0Y("Multiple value properties defined (");
                sbA0Y.append(linkedList3.get(0));
                sbA0Y.append(" vs ");
                linkedList = c03200aE.A05;
                sbA0Y.append(linkedList.get(i));
                String strA0Q2 = AnonymousClass000.A0Q(")", sbA0Y);
                StringBuilder sbA0W2 = AnonymousClass000.A0W(c0ti, "Problem with definition of ");
                sbA0W2.append(": ");
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(strA0Q2, sbA0W2));
            }
            c08b = linkedList3.get(0);
        } else {
            c08b = null;
        }
        c0tf.A01 = c08b;
        return c0tf;
    }

    public static final boolean A01(C08B c08b, C0TF c0tf) {
        Method method = c08b.A00;
        return c0tf.A07._class.isAssignableFrom(method.getReturnType()) && (c0tf.A06.A0a(c08b) || "valueOf".equals(method.getName()));
    }

    public final C04670kn A02() {
        C04670kn c04670kn = this.A05;
        if (c04670kn != null) {
            return c04670kn;
        }
        C0CK c0ck = this.A08._base._typeFactory;
        AbstractC02450Tk abstractC02450Tk = this.A07;
        C04670kn c04670kn2 = new C04670kn(abstractC02450Tk, null, c0ck, abstractC02450Tk._class);
        this.A05 = c04670kn2;
        return c04670kn2;
    }

    public final C0CQ A03() {
        C0TI c0ti = this.A09;
        if (c0ti.A02 == null) {
            C0TI.A04(c0ti);
        }
        return c0ti.A02;
    }

    public final List<C08B> A04() {
        C0TI c0ti = this.A09;
        if (!c0ti.A06) {
            C0TI.A05(c0ti);
        }
        List<C08B> list = c0ti.A04;
        if (list.isEmpty()) {
            return list;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (C08B c08b : list) {
            if (A01(c08b, this)) {
                arrayListA0c.add(c08b);
            }
        }
        return arrayListA0c;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0TX<*>;LX/0Tk;LX/0TI;Ljava/util/List<LX/0TD;>;)V */
    public C0TF(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TI c0ti, List list) {
        this.A07 = abstractC02450Tk;
        this.A08 = c0tx;
        this.A06 = c0tx == null ? null : c0tx.A03();
        this.A09 = c0ti;
        this.A0A = list;
    }
}
