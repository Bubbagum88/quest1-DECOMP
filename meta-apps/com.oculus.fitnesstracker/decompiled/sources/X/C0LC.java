package X;

import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.0LC, reason: invalid class name */
/* loaded from: classes.dex */
public class C0LC extends C05130by {
    public static final long serialVersionUID = 1;
    public LinkedList _path;

    public C0LC(String str, Throwable th) {
        super(null, str, th);
    }

    public static C0LC A00(C0MK c0mk, String str) {
        return new C0LC(c0mk == null ? null : c0mk.A0L(), str);
    }

    public static C0LC A01(C0LO c0lo, String str) {
        return A00(c0lo.A00, str);
    }

    public static C0LC A02(C04750bJ c04750bJ, Throwable th) {
        C0LC c0lc;
        if (th instanceof C0LC) {
            c0lc = (C0LC) th;
        } else {
            String message = th.getMessage();
            if (message == null || message.length() == 0) {
                message = C000200j.A0H("(was ", AnonymousClass000.A0K(th), ")");
            }
            c0lc = new C0LC(null, message, th);
        }
        c0lc.A05(c04750bJ);
        return c0lc;
    }

    public final void A05(C04750bJ c04750bJ) {
        LinkedList linkedList = this._path;
        if (linkedList == null) {
            linkedList = new LinkedList();
            this._path = linkedList;
        }
        if (linkedList.size() < 1000) {
            linkedList.addFirst(c04750bJ);
        }
    }

    private final String A03() {
        String message = super.getMessage();
        LinkedList linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder A0e = message == null ? AnonymousClass000.A0e() : AnonymousClass000.A0h(message);
        A0e.append(" (through reference chain: ");
        Iterator it = linkedList.iterator();
        while (it.hasNext()) {
            AnonymousClass000.A14(it.next(), A0e);
            if (it.hasNext()) {
                A0e.append("->");
            }
        }
        A0e.append(')');
        return A0e.toString();
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A03();
    }

    @Override // X.C05130by, java.lang.Throwable
    public final String getMessage() {
        return A03();
    }

    @Override // X.C05130by, java.lang.Throwable
    public final String toString() {
        return C000200j.A0H(AnonymousClass000.A0K(this), ": ", A03());
    }

    public C0LC(C05160c1 c05160c1, String str, Throwable th) {
        super(c05160c1, str, th);
    }

    public C0LC(C05160c1 c05160c1, String str) {
        super(c05160c1, str);
    }

    public C0LC(String str) {
        super(str);
    }
}
