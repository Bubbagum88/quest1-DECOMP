package kotlin;

import java.util.Iterator;
import java.util.LinkedList;

/* loaded from: classes.dex */
public final class FA extends CM {
    public static final long serialVersionUID = 1;
    public LinkedList<C00217t> _path;

    public static FA A00(FJ fj, String str) {
        return new FA(fj == null ? null : DN.A01, str);
    }

    public FA(DN dn, String str) {
        super(dn, str);
    }

    private final String A01() {
        String message = super.getMessage();
        LinkedList<C00217t> linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder A0K = message == null ? AnonymousClass00.A0K() : AnonymousClass00.A0N(message);
        A0K.append(" (through reference chain: ");
        Iterator<C00217t> it = linkedList.iterator();
        while (it.hasNext()) {
            A0K.append(it.next().toString());
            if (it.hasNext()) {
                A0K.append("->");
            }
        }
        A0K.append(')');
        return A0K.toString();
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A01();
    }

    @Override // kotlin.CM, java.lang.Throwable
    public final String getMessage() {
        return A01();
    }

    @Override // kotlin.CM, java.lang.Throwable
    public final String toString() {
        return C0Z.A04(AnonymousClass00.A0E(this), ": ", A01());
    }
}
