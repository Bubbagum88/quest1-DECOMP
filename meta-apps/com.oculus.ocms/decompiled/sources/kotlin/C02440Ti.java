package kotlin;

import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.0Ti, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02440Ti extends C0kJ {
    public static final long serialVersionUID = 1;
    public LinkedList<C04V> _path;

    public static C02440Ti A00(C0Tv c0Tv, String str) {
        return new C02440Ti(c0Tv == null ? null : c0Tv.A0S(), str);
    }

    public static C02440Ti A01(Object obj, String str, Throwable th) {
        C02440Ti c02440Ti;
        C04V c04v = new C04V(obj, str);
        if (th instanceof C02440Ti) {
            c02440Ti = (C02440Ti) th;
        } else {
            String message = th.getMessage();
            if (message == null || message.length() == 0) {
                message = AnonymousClass008.A0C("(was ", AnonymousClass000.A0M(th), ")");
            }
            c02440Ti = new C02440Ti(null, message, th);
        }
        LinkedList<C04V> linkedList = c02440Ti._path;
        if (linkedList == null) {
            linkedList = new LinkedList<>();
            c02440Ti._path = linkedList;
        }
        if (linkedList.size() < 1000) {
            linkedList.addFirst(c04v);
        }
        return c02440Ti;
    }

    private final String A02() {
        String message = super.getMessage();
        LinkedList<C04V> linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder sbA0U = message == null ? AnonymousClass000.A0U() : AnonymousClass000.A0Y(message);
        sbA0U.append(" (through reference chain: ");
        Iterator<C04V> it = linkedList.iterator();
        while (it.hasNext()) {
            sbA0U.append(it.next().toString());
            if (it.hasNext()) {
                sbA0U.append("->");
            }
        }
        return AnonymousClass000.A0S(sbA0U, ')');
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A02();
    }

    @Override // kotlin.C0kJ, java.lang.Throwable
    public final String getMessage() {
        return A02();
    }

    @Override // kotlin.C0kJ, java.lang.Throwable
    public final String toString() {
        return AnonymousClass008.A0C(AnonymousClass000.A0M(this), ": ", A02());
    }

    public C02440Ti(String str) {
        super(str);
    }

    public C02440Ti(String str, Throwable th) {
        super(null, str, th);
    }

    public C02440Ti(C0k6 c0k6, String str) {
        super(c0k6, str);
    }

    public C02440Ti(C0k6 c0k6, String str, Throwable th) {
        super(c0k6, str, th);
    }
}
