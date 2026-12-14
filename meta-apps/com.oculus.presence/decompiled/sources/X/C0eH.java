package X;

import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.0eH, reason: invalid class name */
/* loaded from: classes.dex */
public class C0eH extends C0vY {
    public static final long serialVersionUID = 1;
    public LinkedList _path;

    public C0eH(String str, Throwable th) {
        super(null, str, th);
    }

    public static C0eH A00(C0eT c0eT, String str) {
        return new C0eH(c0eT == null ? null : c0eT.A0M(), str);
    }

    public static C0eH A01(Object obj, String str, Throwable th) {
        C0eH c0eH;
        C01820wU c01820wU = new C01820wU(obj, str);
        if (th instanceof C0eH) {
            c0eH = (C0eH) th;
        } else {
            String message = th.getMessage();
            if (message == null || message.length() == 0) {
                message = C00170Hu.A0B("(was ", AnonymousClass000.A0i(th), ")");
            }
            c0eH = new C0eH(null, message, th);
        }
        LinkedList linkedList = c0eH._path;
        if (linkedList == null) {
            linkedList = new LinkedList();
            c0eH._path = linkedList;
        }
        if (linkedList.size() < 1000) {
            linkedList.addFirst(c01820wU);
        }
        return c0eH;
    }

    private final String A02() {
        String message = super.getMessage();
        LinkedList linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder A0z = message == null ? AnonymousClass001.A0z() : AnonymousClass000.A0o(message);
        A0z.append(" (through reference chain: ");
        Iterator it = linkedList.iterator();
        while (it.hasNext()) {
            AnonymousClass002.A1H(it.next(), A0z);
            if (it.hasNext()) {
                A0z.append("->");
            }
        }
        return AnonymousClass000.A0l(A0z, ')');
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A02();
    }

    @Override // X.C0vY, java.lang.Throwable
    public final String getMessage() {
        return A02();
    }

    @Override // X.C0vY, java.lang.Throwable
    public final String toString() {
        return C00170Hu.A0B(AnonymousClass000.A0i(this), ": ", A02());
    }

    public C0eH(C01600vU c01600vU, String str, Throwable th) {
        super(c01600vU, str, th);
    }

    public C0eH(C01600vU c01600vU, String str) {
        super(c01600vU, str);
    }

    public C0eH(String str) {
        super(str);
    }
}
