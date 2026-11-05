package kotlin;

import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.2Mu, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Mu extends C05370hJ {
    public static final long serialVersionUID = 1;
    public LinkedList<C2Id> _path;

    public C2Mu(String str, Throwable th) {
        super(null, str, th);
    }

    public static C2Mu A01(String str) {
        return new C2Mu((C05400hN) null, str);
    }

    public static C2Mu A00(Object obj, String str, Throwable th) {
        C2Mu c2Mu;
        C2Id c2Id = new C2Id(obj, str);
        if (th instanceof C2Mu) {
            c2Mu = (C2Mu) th;
        } else {
            String message = th.getMessage();
            if (message == null || message.length() == 0) {
                message = C003303x.A09("(was ", AnonymousClass000.A0Q(th), ")");
            }
            c2Mu = new C2Mu(null, message, th);
        }
        LinkedList<C2Id> linkedListA0s = c2Mu._path;
        if (linkedListA0s == null) {
            linkedListA0s = C08540qd.A0s();
            c2Mu._path = linkedListA0s;
        }
        if (linkedListA0s.size() < 1000) {
            linkedListA0s.addFirst(c2Id);
        }
        return c2Mu;
    }

    public static C2Mu A02(String str, String str2, String str3) {
        return new C2Mu(C003303x.A09(str, str2, str3));
    }

    private final String A03() {
        String message = super.getMessage();
        LinkedList<C2Id> linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder sbA0b = message == null ? AnonymousClass000.A0b() : AnonymousClass000.A0f(message);
        sbA0b.append(" (through reference chain: ");
        Iterator<C2Id> it = linkedList.iterator();
        while (it.hasNext()) {
            sbA0b.append(it.next().toString());
            if (it.hasNext()) {
                sbA0b.append("->");
            }
        }
        return C08520qb.A0l(sbA0b);
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A03();
    }

    @Override // kotlin.C05370hJ, java.lang.Throwable
    public final String getMessage() {
        return A03();
    }

    @Override // kotlin.C05370hJ, java.lang.Throwable
    public final String toString() {
        return C003303x.A09(AnonymousClass000.A0Q(this), ": ", A03());
    }

    public C2Mu(C05400hN c05400hN, String str, Throwable th) {
        super(null, str, th);
    }

    public C2Mu(C05400hN c05400hN, String str) {
        super(c05400hN, str);
    }

    public C2Mu(String str) {
        super(str);
    }
}
