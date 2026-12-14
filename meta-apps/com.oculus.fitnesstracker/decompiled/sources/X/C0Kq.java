package X;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0Kq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Kq {
    public int A00 = 0;
    public final ArrayList A01 = AnonymousClass000.A0i();

    public final int A00(Iterable iterable) {
        int i = 0;
        if (iterable == null) {
            return 0;
        }
        synchronized (this.A01) {
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                i |= A01(it.next());
            }
        }
        return i;
    }

    public final int A01(Object obj) {
        int i;
        ArrayList arrayList = this.A01;
        synchronized (arrayList) {
            Iterator it = arrayList.iterator();
            i = 0;
            int i2 = 0;
            while (it.hasNext()) {
                if (it.next().equals(obj)) {
                    i |= 1 << i2;
                }
                i2++;
            }
        }
        return i;
    }

    public final int A02(Object obj) {
        int i;
        ArrayList arrayList = this.A01;
        synchronized (arrayList) {
            int i2 = this.A00;
            if (i2 >= 32) {
                throw AnonymousClass000.A0G("Attempting to newEntry more than 32 entries.");
            }
            arrayList.add(obj);
            i = 1 << i2;
            this.A00 = i2 + 1;
        }
        return i;
    }
}
