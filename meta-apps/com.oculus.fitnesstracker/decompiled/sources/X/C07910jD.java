package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0jD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07910jD extends C07450ho {
    public static final List A01(InterfaceC07340hd interfaceC07340hd) {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = interfaceC07340hd.iterator();
        while (it.hasNext()) {
            A0i.add(it.next());
        }
        int size = A0i.size();
        if (size == 0) {
            return C0yZ.A00;
        }
        if (size != 1) {
            return A0i;
        }
        List singletonList = Collections.singletonList(A0i.get(0));
        C0U5.A01(singletonList);
        return singletonList;
    }
}
