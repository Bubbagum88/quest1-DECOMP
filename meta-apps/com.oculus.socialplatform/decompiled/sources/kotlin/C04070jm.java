package kotlin;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.0jm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04070jm implements InterfaceC067413f, C13K {
    public List<InterfaceC067413f> A00;
    public volatile boolean A01;

    @Override // kotlin.C13K
    public final boolean A1B(InterfaceC067413f interfaceC067413f) {
        C13F.A04(interfaceC067413f, "d is null");
        if (!this.A01) {
            synchronized (this) {
                if (!this.A01) {
                    List list = this.A00;
                    if (list == null) {
                        list = new LinkedList();
                        this.A00 = list;
                    }
                    list.add(interfaceC067413f);
                    return true;
                }
            }
        }
        interfaceC067413f.dispose();
        return false;
    }

    @Override // kotlin.C13K
    public final boolean A2G(InterfaceC067413f interfaceC067413f) {
        List<InterfaceC067413f> list;
        C13F.A04(interfaceC067413f, "Disposable item is null");
        if (this.A01) {
            return false;
        }
        synchronized (this) {
            return (this.A01 || (list = this.A00) == null || !list.remove(interfaceC067413f)) ? false : true;
        }
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.A01) {
            return;
        }
        synchronized (this) {
            if (this.A01) {
                return;
            }
            this.A01 = true;
            List<InterfaceC067413f> list = this.A00;
            this.A00 = null;
            if (list != null) {
                ArrayList arrayList = null;
                Iterator<InterfaceC067413f> it = list.iterator();
                while (it.hasNext()) {
                    try {
                        it.next().dispose();
                    } catch (Throwable th) {
                        C067013a.A01(th);
                        if (arrayList == null) {
                            arrayList = AnonymousClass001.A0m();
                        }
                        arrayList.add(th);
                    }
                }
                if (arrayList != null) {
                    if (arrayList.size() != 1) {
                        throw new C067113b(arrayList);
                    }
                    throw C12e.A00((Throwable) AnonymousClass002.A04(arrayList));
                }
            }
        }
    }

    @Override // kotlin.C13K
    public final boolean A7s(InterfaceC067413f interfaceC067413f) {
        if (!A2G(interfaceC067413f)) {
            return false;
        }
        interfaceC067413f.dispose();
        return true;
    }
}
