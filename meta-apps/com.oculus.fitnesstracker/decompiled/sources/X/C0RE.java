package X;

import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import java.util.Collection;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

/* renamed from: X.0RE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RE implements InterfaceC003204z {
    public final /* synthetic */ C0E3 A00;

    public C0RE(C0E3 c0e3) {
        this.A00 = c0e3;
    }

    @Override // X.InterfaceC003204z
    public final Collection A47() {
        Collection collection;
        Set keySet;
        C05980eD c05980eD = this.A00.A00;
        Systrace.A03(8192L, "ReactInstanceManager.getViewManagerNames");
        try {
            Collection collection2 = c05980eD.A01;
            if (collection2 != null) {
                return collection2;
            }
            synchronized (c05980eD.A09) {
                try {
                    C0QP c0qp = (C0QP) c05980eD.A03();
                    if (c0qp == null || !c0qp.A0C()) {
                        C0GF.A06("ReactNative", "Calling getViewManagerNames without active context");
                        return Collections.emptyList();
                    }
                    List<C0R5> list = c05980eD.A0B;
                    synchronized (list) {
                        try {
                            Collection collection3 = c05980eD.A01;
                            collection = collection3;
                            if (collection3 == null) {
                                HashSet A0R = AnonymousClass001.A0R();
                                for (C0R5 c0r5 : list) {
                                    C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "ReactInstanceManager.getViewManagerName", 8192L);
                                    A00.A00(AnonymousClass000.A0J(c0r5), "Package");
                                    A00.A02();
                                    if ((c0r5 instanceof C0DU) && (keySet = C0DU.A04(c0qp, (C0DU) c0r5).keySet()) != null) {
                                        A0R.addAll(keySet);
                                    }
                                    Systrace.A02(8192L);
                                }
                                c05980eD.A01 = A0R;
                                collection = A0R;
                            }
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    return collection;
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        } finally {
            Systrace.A02(8192L);
        }
    }
}
