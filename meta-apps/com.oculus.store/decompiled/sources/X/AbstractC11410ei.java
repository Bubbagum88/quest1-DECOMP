package X;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0ei, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11410ei extends AbstractC11430ek {
    public static final String A0D(String str) throws IOException {
        C12060fs.A0P(str, 0);
        C11400eh c11400eh = new C11400eh(new C0AP(15), new C30541dQ(str, 3));
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append((CharSequence) "");
        C11390eg c11390eg = new C11390eg(c11400eh);
        int i = 0;
        while (c11390eg.hasNext()) {
            R next = c11390eg.next();
            i++;
            if (i > 1) {
                sbA0l.append((CharSequence) "\n");
            }
            AbstractC11430ek.A0G(sbA0l, next, null);
        }
        sbA0l.append((CharSequence) "");
        return sbA0l.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final String A0E(String str) throws IOException {
        Object objABE;
        if (AbstractC11310eY.A0A("|")) {
            throw AnonymousClass000.A0V("marginPrefix must be non-blank string.");
        }
        C12060fs.A0P(str, 0);
        List listA00 = AbstractC05260Ma.A00(new C30541dQ(str, 3));
        int length = str.length();
        int length2 = "".length();
        int size = length + (listA00.size() * length2);
        C0AP c0ap = new C0AP(length2 == 0 ? 16 : 17);
        int size2 = listA00.size() - 1;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        int i = 0;
        for (Object obj : listA00) {
            int i2 = i + 1;
            if (i < 0) {
                AbstractC11560ex.A0W();
                throw C008403u.createAndThrow();
            }
            String str2 = (String) obj;
            if ((i != 0 && i != size2) || !AbstractC11310eY.A0A(str2)) {
                int length3 = str2.length();
                int i3 = 0;
                while (true) {
                    if (i3 >= length3) {
                        break;
                    }
                    char cCharAt = str2.charAt(i3);
                    if (Character.isWhitespace(cCharAt) || Character.isSpaceChar(cCharAt)) {
                        i3++;
                    } else if (i3 != -1 && str2.startsWith("|", i3) && (objABE = c0ap.ABE(str2.substring(i3 + "|".length()))) != 0) {
                        str2 = objABE;
                    }
                }
                arrayListA0t.add(str2);
            }
            i = i2;
        }
        StringBuilder sbA0m = AnonymousClass000.A0m(size);
        AbstractC11420ej.A0M(sbA0m, "\n", "", "", arrayListA0t, null);
        return sbA0m.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final String A0F(String str) throws IOException {
        C12060fs.A0P(str, 0);
        List listA00 = AbstractC05260Ma.A00(new C30541dQ(str, 3));
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (Object obj : listA00) {
            if (!AbstractC11310eY.A0A((String) obj)) {
                arrayListA0t.add(obj);
            }
        }
        ArrayList arrayListA02 = AbstractC03250Dx.A02(arrayListA0t);
        Iterator it = arrayListA0t.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            int length = strA0k.length();
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                char cCharAt = strA0k.charAt(i);
                if (!Character.isWhitespace(cCharAt) && !Character.isSpaceChar(cCharAt)) {
                    if (i == -1) {
                        break;
                    }
                } else {
                    i++;
                }
            }
            i = length;
            AnonymousClass000.A1R(arrayListA02, i);
        }
        Number number = (Number) AbstractC11420ej.A04(arrayListA02);
        int i2 = 0;
        int iIntValue = number != null ? number.intValue() : 0;
        int length2 = str.length();
        int length3 = "".length();
        int size = length2 + (listA00.size() * length3);
        C0AP c0ap = new C0AP(length3 == 0 ? 16 : 17);
        int size2 = listA00.size() - 1;
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        for (Object obj2 : listA00) {
            int i3 = i2 + 1;
            if (i2 < 0) {
                AbstractC11560ex.A0W();
                throw C008403u.createAndThrow();
            }
            String str2 = (String) obj2;
            if ((i2 != 0 && i2 != size2) || !AbstractC11310eY.A0A(str2)) {
                int i4 = iIntValue;
                C12060fs.A0P(str2, 0);
                if (iIntValue < 0) {
                    throw AbstractC10410d4.A02("Requested character count ", " is less than zero.", iIntValue);
                }
                int length4 = str2.length();
                if (iIntValue > length4) {
                    i4 = length4;
                }
                Object objABE = c0ap.ABE(str2.substring(i4));
                if (objABE != 0) {
                    str2 = objABE;
                }
                arrayListA0t2.add(str2);
            }
            i2 = i3;
        }
        StringBuilder sbA0m = AnonymousClass000.A0m(size);
        AbstractC11420ej.A0M(sbA0m, "\n", "", "", arrayListA0t2, null);
        return sbA0m.toString();
    }
}
