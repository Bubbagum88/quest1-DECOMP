package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.06X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06X implements Iterable<C06Y> {
    public final List<C06Y> A00 = AnonymousClass000.A0t();

    public C06X(String str) {
        try {
            A00(str);
        } catch (IllegalArgumentException e) {
            throw AbstractC10410d4.A03(e.getMessage(), ": ", str);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v6, types: [int] */
    private void A00(String str) throws NumberFormatException {
        int length;
        boolean z;
        String strSubstring;
        int i = 0;
        while (true) {
            length = str.length();
            if (i >= length) {
                i = -1;
                break;
            }
            char cCharAt = str.charAt(i);
            if (cCharAt == ']') {
                throw AnonymousClass000.A0V("Malformed path (no starting '[')");
            }
            if (cCharAt == '[') {
                z = true;
                break;
            } else if (cCharAt == '.') {
                break;
            } else {
                i++;
            }
        }
        z = false;
        if (i == 0 || str.isEmpty()) {
            throw AnonymousClass000.A0V("Malformed path (blank property name)");
        }
        if (i == -1) {
            this.A00.add(new C06Y(str, -1));
            return;
        }
        if (z) {
            String strSubstring2 = str.substring(0, i);
            int iIndexOf = str.indexOf(93, i);
            if (iIndexOf == -1) {
                throw AnonymousClass000.A0V("Malformed path (no ending ']')");
            }
            int i2 = iIndexOf + 1;
            if (i2 < length && str.charAt(i2) != '.') {
                throw AbstractC10410d4.A01("Malformed path (']' not followed by '.'): ", str);
            }
            String strSubstring3 = str.substring(i + 1, iIndexOf);
            try {
                strSubstring3 = Integer.parseInt(strSubstring3);
                if (strSubstring3 < 0) {
                    throw AnonymousClass000.A0V("Malformed path (path index less than 0)");
                }
                this.A00.add(new C06Y(strSubstring2, strSubstring3));
                if (i2 >= length) {
                    return;
                } else {
                    strSubstring = str.substring(iIndexOf + 2);
                }
            } catch (NumberFormatException unused) {
                throw AbstractC10410d4.A03("Malformed path (\"", strSubstring3, "\" as path index)");
            }
        } else {
            String strSubstring4 = str.substring(0, i);
            strSubstring = AnonymousClass000.A0h(str, i);
            this.A00.add(new C06Y(strSubstring4, -1));
        }
        A00(strSubstring);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof C06X)) {
            return false;
        }
        return AbstractC006402v.A00(this.A00, ((C06X) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // java.lang.Iterable
    public final Iterator<C06Y> iterator() {
        return this.A00.iterator();
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        int i = 0;
        while (true) {
            List<C06Y> list = this.A00;
            if (i >= list.size()) {
                return sbA0l.toString();
            }
            AnonymousClass001.A1L(sbA0l, list.get(i));
            if (i < list.size() - 1) {
                sbA0l.append('.');
            }
            i++;
        }
    }
}
