package X;

import java.util.List;

/* renamed from: X.1Bs, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Bs {
    public final Object A00;
    public final List A01 = AnonymousClass000.A0v();

    public final void A00(Object obj, String str) {
        List list = this.A01;
        String valueOf = String.valueOf(obj);
        StringBuilder A0V = AnonymousClass003.A0V(str.length() + 1 + valueOf.length());
        A0V.append(str);
        A0V.append("=");
        list.add(AnonymousClass000.A0k(valueOf, A0V));
    }

    public final String toString() {
        StringBuilder A0V = AnonymousClass003.A0V(100);
        A0V.append(AnonymousClass001.A0t(this.A00));
        A0V.append('{');
        List list = this.A01;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            A0V.append((String) list.get(i));
            if (i < size - 1) {
                A0V.append(", ");
            }
        }
        return AnonymousClass000.A0l(A0V, '}');
    }

    public /* synthetic */ C1Bs(Object obj) {
        this.A00 = obj;
    }
}
