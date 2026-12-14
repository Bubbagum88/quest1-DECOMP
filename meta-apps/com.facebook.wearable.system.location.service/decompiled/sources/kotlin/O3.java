package kotlin;

import java.util.Iterator;
import java.util.LinkedList;

/* loaded from: classes2.dex */
public final class O3 extends Jb {
    public static final long serialVersionUID = 1;
    public LinkedList<O2> _path;

    public static O3 A00(AbstractC0116Af abstractC0116Af, String str) {
        return new O3(abstractC0116Af == null ? null : JZ.A01, str);
    }

    private final String A01() {
        String message = super.getMessage();
        LinkedList<O2> linkedList = this._path;
        if (linkedList == null) {
            return message;
        }
        StringBuilder sb = message == null ? new StringBuilder() : AnonymousClass00.A0C(message);
        sb.append(" (through reference chain: ");
        Iterator<O2> it = linkedList.iterator();
        while (it.hasNext()) {
            sb.append(it.next().toString());
            if (it.hasNext()) {
                sb.append("->");
            }
        }
        sb.append(')');
        return sb.toString();
    }

    @Override // java.lang.Throwable
    public final String getLocalizedMessage() {
        return A01();
    }

    @Override // kotlin.Jb, java.lang.Throwable
    public final String getMessage() {
        return A01();
    }

    @Override // kotlin.Jb, java.lang.Throwable
    public final String toString() {
        return AnonymousClass08.A05(getClass().getName(), ": ", A01());
    }

    public O3(JZ jz, String str) {
        super(jz, str);
    }
}
