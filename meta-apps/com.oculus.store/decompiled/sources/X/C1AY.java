package X;

import X.InterfaceC24341Bs;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1AY, reason: invalid class name */
/* loaded from: classes.dex */
public class C1AY<TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> {
    public final C1Hd<C23971Af<TriggerType, QPType, TExtensions>> A03;
    public ImmutableList<QPType> A00 = ImmutableList.of();
    public final Map A02 = new HashMap();
    public final C239219z A01 = new C239219z();

    /* JADX WARN: Multi-variable type inference failed */
    public C1AY(C1Hd<? extends C23971Af<TriggerType, QPType, TExtensions>> c1Hd) {
        this.A03 = c1Hd;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<+TQPType;>;LX/12b<TTriggerType;TQPType;TTExtensions;>;Z)LX/1AX<TTriggerType;TQPType;>; */
    public static final C1AX A01(C1AY c1ay, C223012b c223012b, List list) {
        C1B8 c1b8;
        int size = list.size();
        C239219z c239219z = c1ay.A01;
        QuickPerformanceLogger quickPerformanceLogger = c239219z.A01;
        AbstractC23981Ag.A00(quickPerformanceLogger, new C10600dN(c239219z, size, 1));
        ArrayList arrayList = new ArrayList(AbstractC03250Dx.A01(list, 10));
        Iterator it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(Long.valueOf(Long.parseLong(((C24141Ax) ((InterfaceC24341Bs) it.next())).A00.A03)));
        }
        AbstractC11420ej.A0L(arrayList);
        C23971Af<TriggerType, QPType, TExtensions> c23971AfABD = c1ay.A03.ABD();
        C1AX c1ax = new C1AX();
        ArrayList arrayList2 = new ArrayList();
        ArrayList arrayList3 = new ArrayList();
        ArrayList arrayList4 = new ArrayList();
        Iterator it2 = list.iterator();
        while (it2.hasNext()) {
            QPType qptype = (QPType) it2.next();
            C12060fs.A0P(qptype, 0);
            String strAOG = null;
            try {
                Iterator<C1B6<TriggerType, QPType, TExtensions>> it3 = c23971AfABD.A01.iterator();
                while (true) {
                    if (!it3.hasNext()) {
                        c1b8 = C1B7.A00();
                        break;
                    }
                    C1B6<TriggerType, QPType, TExtensions> next = it3.next();
                    strAOG = next.AOG();
                    if (strAOG != null) {
                        C239219z c239219z2 = c23971AfABD.A00;
                        AbstractC23981Ag.A00(c239219z2.A01, new C007703k(c239219z2, strAOG, ((C24141Ax) qptype).A00.A03, 2));
                    }
                    c1b8 = next.A22(c223012b, qptype);
                    if (c1b8.A04) {
                        if (c1b8.A03) {
                            break;
                        }
                        if (strAOG != null) {
                            C239219z c239219z3 = c23971AfABD.A00;
                            AbstractC23981Ag.A00(c239219z3.A01, new C007703k(c239219z3, strAOG, ((C24141Ax) qptype).A00.A03, 0));
                        }
                    } else if (strAOG != null) {
                        String str = ((C24141Ax) qptype).A00.A03;
                        C239219z c239219z4 = c23971AfABD.A00;
                        AbstractC23981Ag.A00(c239219z4.A01, new C007703k(c239219z4, strAOG, str, 1));
                    }
                }
            } catch (Exception e) {
                if (strAOG != null) {
                    e.getMessage();
                }
                c1b8 = new C1B8(null, null, null, e.getMessage(), e, false, false, false);
            }
            if (c1b8.A04) {
                if (c1b8.A03) {
                    AbstractC23981Ag.A00(quickPerformanceLogger, new C0A3(c239219z, ((C24141Ax) qptype).A00.A03, 2));
                    C1AX c1ax2 = new C1AX();
                    if (c1ax2.A00 == null) {
                        c1ax2.A00 = qptype;
                    }
                    c1ax2.A01.add(qptype);
                    return c1ax2;
                }
                if (c1ax.A00 == null) {
                    c1ax.A00 = qptype;
                    c1ax.A01.add(qptype);
                    AbstractC23981Ag.A00(quickPerformanceLogger, new C0A3(c239219z, ((C24141Ax) qptype).A00.A03, 1));
                } else {
                    c1ax.A01.add(qptype);
                }
                arrayList2.add(qptype);
            } else if (c1b8.A02) {
                AbstractC23981Ag.A00(quickPerformanceLogger, new C0A3(c239219z, ((C24141Ax) qptype).A00.A03, 3));
                arrayList4.add(qptype);
            } else {
                arrayList3.add(qptype);
                String str2 = c1b8.A01;
                if (str2 == null) {
                    str2 = "null";
                }
                final C007703k c007703k = new C007703k(c239219z, ((C24141Ax) qptype).A00.A03, AbstractC06730Ry.A00(str2, " ", "_"), 3);
                quickPerformanceLogger.withMarker(716778457).asBatch(new InterfaceC24291Bn() { // from class: X.1Ak
                    @Override // X.InterfaceC24291Bn
                    public final void ACp(MarkerEditor markerEditor) {
                        C2O1<MarkerEditor, C2RN> c2o1 = c007703k;
                        C12060fs.A0O(markerEditor);
                        c2o1.ABE(markerEditor);
                    }
                });
            }
        }
        Iterator it4 = arrayList2.iterator();
        while (it4.hasNext()) {
            InterfaceC24341Bs interfaceC24341Bs = (InterfaceC24341Bs) it4.next();
            C18930u0 c18930u0 = c223012b.A0C;
            C24141Ax c24141Ax = (C24141Ax) interfaceC24341Bs;
            C12060fs.A0P(c24141Ax, 0);
            InterfaceC18640tX interfaceC18640tXA00 = AbstractC18690tc.A00("qp_exposure");
            C1A3 c1a3 = c24141Ax.A00;
            String str3 = c1a3.A03;
            C12060fs.A0J(c18930u0, interfaceC18640tXA00, str3, "promotion_id");
            C18930u0.A00(c18930u0, new C12230gM("action_name", "exposure"), new C12230gM("promotion_id", str3), new C12230gM("surface_id", String.valueOf(c18930u0.A00)), new C12230gM("logging_trace", c1a3.A02.A04("logging_data")));
        }
        Iterator it5 = arrayList4.iterator();
        while (it5.hasNext()) {
            InterfaceC24341Bs interfaceC24341Bs2 = (InterfaceC24341Bs) it5.next();
            C18930u0 c18930u02 = c223012b.A0C;
            C24141Ax c24141Ax2 = (C24141Ax) interfaceC24341Bs2;
            C12060fs.A0P(c24141Ax2, 0);
            InterfaceC18640tX interfaceC18640tXA002 = AbstractC18690tc.A00("qp_exposure");
            C1A3 c1a32 = c24141Ax2.A00;
            String str4 = c1a32.A03;
            C12060fs.A0J(c18930u02, interfaceC18640tXA002, str4, "promotion_id");
            C18930u0.A00(c18930u02, new C12230gM("action_name", "holdout_exposure"), new C12230gM("promotion_id", str4), new C12230gM("surface_id", String.valueOf(c18930u02.A00)), new C12230gM("logging_trace", c1a32.A02.A04("logging_data")));
        }
        AbstractC23981Ag.A00(quickPerformanceLogger, new C10600dN(c239219z, c1ax.A01.size(), 0));
        return c1ax;
    }

    public final void A02(Collection<? extends QPType> collection) {
        C12060fs.A0P(collection, 0);
        ImmutableList<QPType> immutableListA03 = ImmutableList.A03(collection, new Comparator() { // from class: X.1A9
            @Override // java.util.Comparator
            public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
                return (((C24141Ax) ((InterfaceC24341Bs) obj)).A00.A01.A00.optInt("priority") > ((C24141Ax) ((InterfaceC24341Bs) obj2)).A00.A01.A00.optInt("priority") ? 1 : (((C24141Ax) ((InterfaceC24341Bs) obj)).A00.A01.A00.optInt("priority") == ((C24141Ax) ((InterfaceC24341Bs) obj2)).A00.A01.A00.optInt("priority") ? 0 : -1));
            }
        });
        C12060fs.A0L(immutableListA03);
        synchronized (this) {
            this.A00 = immutableListA03;
        }
    }
}
