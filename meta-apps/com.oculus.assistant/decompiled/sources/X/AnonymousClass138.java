package X;

import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.138, reason: invalid class name */
/* loaded from: classes2.dex */
public class AnonymousClass138 extends AnonymousClass135 {
    public static final long serialVersionUID = 1;
    public LinkedList _path;

    public static AnonymousClass138 A02(C16n c16n, String str) {
        return new AnonymousClass138(c16n == null ? null : c16n.A0Q(), str);
    }

    public static AnonymousClass138 A03(C1Ba c1Ba, Throwable th) {
        AnonymousClass138 anonymousClass138;
        if (th instanceof AnonymousClass138) {
            anonymousClass138 = (AnonymousClass138) th;
        } else {
            String message = th.getMessage();
            if (message == null || message.length() == 0) {
                message = AnonymousClass002.A07("(was ", AnonymousClass000.A0C(th), ")");
            }
            anonymousClass138 = new AnonymousClass138(null, message, th);
        }
        anonymousClass138.A05(c1Ba);
        return anonymousClass138;
    }

    public final void A05(C1Ba c1Ba) {
        LinkedList linkedList = this._path;
        if (linkedList == null) {
            linkedList = new LinkedList();
            this._path = linkedList;
        }
        if (linkedList.size() < 1000) {
            linkedList.addFirst(c1Ba);
        }
    }

    private final String A04() {
        String message = super.getMessage();
        LinkedList linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder A0L = message == null ? AnonymousClass000.A0L() : AnonymousClass000.A0O(message);
        A0L.append(" (through reference chain: ");
        Iterator it = linkedList.iterator();
        while (it.hasNext()) {
            A0L.append(((C1Ba) it.next()).toString());
            if (it.hasNext()) {
                A0L.append("->");
            }
        }
        return AnonymousClass000.A0J(A0L, ')');
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A04();
    }

    @Override // X.AnonymousClass135, java.lang.Throwable
    public final String getMessage() {
        return A04();
    }

    @Override // X.AnonymousClass135, java.lang.Throwable
    public final String toString() {
        return AnonymousClass002.A07(AnonymousClass000.A0C(this), ": ", A04());
    }

    public AnonymousClass138(AnonymousClass136 anonymousClass136, String str, Throwable th) {
        super(anonymousClass136, str, th);
    }

    public AnonymousClass138(String str, Throwable th) {
        super(null, str, th);
    }

    public AnonymousClass138(AnonymousClass136 anonymousClass136, String str) {
        super(anonymousClass136, str);
    }

    public AnonymousClass138(String str) {
        super(str);
    }
}
