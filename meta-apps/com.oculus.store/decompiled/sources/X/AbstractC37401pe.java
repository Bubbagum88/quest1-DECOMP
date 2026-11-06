package X;

/* renamed from: X.1pe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37401pe {
    /* JADX WARN: Removed duplicated region for block: B:141:0x027d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0054  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:114:0x01f2 -> B:13:0x004f). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:91:0x0185 -> B:13:0x004f). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:99:0x01b2 -> B:13:0x004f). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C37491pn A00(java.lang.String r18, java.lang.String r19) throws X.C37551pu {
        /*
            Method dump skipped, instructions count: 647
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37401pe.A00(java.lang.String, java.lang.String):X.1pn");
    }

    public static String A01(String str, String str2) throws C37551pu {
        if (str.length() == 0) {
            throw C37551pu.A01("Schema namespace URI is required", 101);
        }
        if (str2.charAt(0) == '?' || str2.charAt(0) == '@') {
            throw C37551pu.A01("Top level name must not be a qualifier", 102);
        }
        if (str2.indexOf(47) >= 0 || str2.indexOf(91) >= 0) {
            throw C37551pu.A01("Top level name must be simple", 102);
        }
        C37381pc c37381pc = AbstractC37571px.A00;
        String strA02 = c37381pc.A02(str);
        if (strA02 == null) {
            throw C37551pu.A01("Unregistered schema namespace URI", 101);
        }
        int iIndexOf = str2.indexOf(58);
        if (iIndexOf < 0) {
            A02(str2);
            return AbstractC10410d4.A0G(strA02, str2);
        }
        A02(str2.substring(0, iIndexOf));
        A02(str2.substring(iIndexOf));
        String strSubstring = str2.substring(0, iIndexOf + 1);
        String strA022 = c37381pc.A02(str);
        if (strA022 == null) {
            throw C37551pu.A01("Unknown schema namespace prefix", 101);
        }
        if (strSubstring.equals(strA022)) {
            return str2;
        }
        throw C37551pu.A01("Schema namespace URI and prefix mismatch", 101);
    }

    public static void A02(String str) throws C37551pu {
        int length = str.length();
        if (length > 0) {
            if (AbstractC37391pd.A02(str.charAt(0))) {
                for (int i = 1; i < length; i++) {
                    if (AbstractC37391pd.A01(str.charAt(i))) {
                    }
                }
                return;
            }
            throw C37551pu.A01("Bad XML name", 102);
        }
    }
}
