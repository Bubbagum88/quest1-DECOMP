package X;

import java.util.List;

/* renamed from: X.1Aj, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Aj {
    public static final C1Aj A00 = new C15301Ah();
    public static final C1Aj A01 = new C1Aj() { // from class: X.1Ai
    };

    public final List A01(Object obj, long j) {
        if (!(this instanceof C1Ai)) {
            return C15301Ah.A00(obj, 10, j);
        }
        InterfaceC13090yg interfaceC13090yg = (InterfaceC13090yg) AbstractC15601Bz.A01(obj, j);
        if (((C1AZ) interfaceC13090yg).A00) {
            return interfaceC13090yg;
        }
        int size = interfaceC13090yg.size();
        int i = size << 1;
        if (size == 0) {
            i = 10;
        }
        InterfaceC13090yg A53 = interfaceC13090yg.A53(i);
        C15581Bw.A0A(obj, j, A53);
        return A53;
    }
}
