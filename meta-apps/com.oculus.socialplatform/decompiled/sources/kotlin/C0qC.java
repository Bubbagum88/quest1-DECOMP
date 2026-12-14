package kotlin;

import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.0qC, reason: invalid class name */
/* loaded from: classes.dex */
public class C0qC extends C19n {
    public static final long serialVersionUID = 1;
    public LinkedList<C1Af> _path;

    public static C0qC A00(C0qP c0qP, String str) {
        return new C0qC(c0qP == null ? null : c0qP.A0R(), str);
    }

    public static C0qC A01(C0qG c0qG, String str) {
        return A00(c0qG.A00, str);
    }

    public static C0qC A02(C1Af c1Af, Throwable th) {
        C0qC c0qC;
        if (th instanceof C0qC) {
            c0qC = (C0qC) th;
        } else {
            String message = th.getMessage();
            if (message == null || message.length() == 0) {
                message = C03K.A0C("(was ", AnonymousClass001.A0U(th), ")");
            }
            c0qC = new C0qC(null, message, th);
        }
        c0qC.A05(c1Af);
        return c0qC;
    }

    public final void A05(C1Af c1Af) {
        LinkedList<C1Af> linkedList = this._path;
        if (linkedList == null) {
            linkedList = new LinkedList<>();
            this._path = linkedList;
        }
        if (linkedList.size() < 1000) {
            linkedList.addFirst(c1Af);
        }
    }

    private final String A03() {
        String message = super.getMessage();
        LinkedList<C1Af> linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder A0g = message == null ? AnonymousClass001.A0g() : AnonymousClass001.A0j(message);
        A0g.append(" (through reference chain: ");
        Iterator<C1Af> it = linkedList.iterator();
        while (it.hasNext()) {
            A0g.append(it.next().toString());
            if (it.hasNext()) {
                A0g.append("->");
            }
        }
        A0g.append(')');
        return A0g.toString();
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A03();
    }

    @Override // kotlin.C19n, java.lang.Throwable
    public final String getMessage() {
        return A03();
    }

    @Override // kotlin.C19n, java.lang.Throwable
    public final String toString() {
        return C03K.A0C(AnonymousClass001.A0U(this), ": ", A03());
    }

    public C0qC(String str) {
        super(str);
    }

    public C0qC(C19j c19j, String str, Throwable th) {
        super(c19j, str, th);
    }

    public C0qC(String str, Throwable th) {
        super(null, str, th);
    }

    public C0qC(C19j c19j, String str) {
        super(c19j, str);
    }
}
