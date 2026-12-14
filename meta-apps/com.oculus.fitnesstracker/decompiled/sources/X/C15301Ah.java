package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1Ah, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15301Ah extends C1Aj {
    public static final Class A00 = Collections.unmodifiableList(Collections.emptyList()).getClass();

    public static List A00(Object obj, int i, long j) {
        List list = (List) AbstractC15601Bz.A01(obj, j);
        if (!list.isEmpty()) {
            if (A00.isAssignableFrom(list.getClass())) {
                ArrayList A0Q = AnonymousClass001.A0Q(list.size() + i);
                A0Q.addAll(list);
                C15581Bw.A0A(obj, j, A0Q);
                return A0Q;
            }
            if (list instanceof C13120yj) {
                C1Ag c1Ag = new C1Ag(AnonymousClass001.A0Q(list.size() + i));
                c1Ag.addAll(list);
                C15581Bw.A0A(obj, j, c1Ag);
                return c1Ag;
            }
            if ((list instanceof C0Xd) && (list instanceof InterfaceC13090yg)) {
                InterfaceC13090yg interfaceC13090yg = (InterfaceC13090yg) list;
                if (!((C1AZ) interfaceC13090yg).A00) {
                    list = interfaceC13090yg.A53(list.size() + i);
                }
            }
            return list;
        }
        list = list instanceof InterfaceC13130yk ? new C1Ag(AnonymousClass001.A0Q(i)) : ((list instanceof C0Xd) && (list instanceof InterfaceC13090yg)) ? ((InterfaceC13090yg) list).A53(i) : AnonymousClass001.A0Q(i);
        C15581Bw.A0A(obj, j, list);
        return list;
    }
}
