package X;

import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.0PA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PA implements C10V, InterfaceC06570fe {
    public final List A00 = new LinkedList();

    @Override // X.C10V
    public final synchronized void A6w(C0GI c0gi) {
        this.A00.add(c0gi);
    }

    @Override // X.InterfaceC06570fe
    public final synchronized void handleMemoryPressure(int i) {
        EnumC139810q A00 = A00(i);
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0GI) it.next()).A89(A00);
        }
    }

    public static EnumC139810q A00(int i) {
        return i != 10 ? i != 20 ? (i == 40 || i == 60 || i == 80) ? EnumC139810q.OnSystemLowMemoryWhileAppInBackground : EnumC139810q.OnSystemMemoryCriticallyLowWhileAppInForeground : EnumC139810q.OnAppBackgrounded : EnumC139810q.OnSystemLowMemoryWhileAppInForeground;
    }
}
