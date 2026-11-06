package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Kv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25741Kv {
    public String A01;
    public String A04;
    public String A05;
    public List<String> A06;
    public final List<String> A07;
    public String A03 = "";
    public String A02 = "";
    public int A00 = -1;

    public C25741Kv() {
        ArrayList arrayList = new ArrayList();
        this.A07 = arrayList;
        arrayList.add("");
    }

    public static void A00(String str, C25741Kv c25741Kv, int i, int i2, boolean z, boolean z2) {
        List<String> list;
        String str2;
        String strA02 = C25751Kw.A02(str, " \"<>^`{}|/\\?#", i, i2, z2, false, false, true);
        if (strA02.equals(".") || strA02.equalsIgnoreCase("%2e")) {
            return;
        }
        if (strA02.equals("..") || strA02.equalsIgnoreCase("%2e.") || strA02.equalsIgnoreCase(".%2e") || strA02.equalsIgnoreCase("%2e%2e")) {
            list = c25741Kv.A07;
            str2 = "";
            if (list.remove(list.size() - 1).isEmpty() && !list.isEmpty()) {
                list.set(list.size() - 1, "");
                return;
            }
        } else {
            list = c25741Kv.A07;
            if (list.get(list.size() - 1).isEmpty()) {
                list.set(list.size() - 1, strA02);
            } else {
                list.add(strA02);
            }
            if (!z) {
                return;
            } else {
                str2 = "";
            }
        }
        list.add(str2);
    }

    public final C25751Kw A01() {
        if (this.A05 == null) {
            throw new IllegalStateException("scheme == null");
        }
        if (this.A04 != null) {
            return new C25751Kw(this);
        }
        throw new IllegalStateException("host == null");
    }

    public final void A02(String str) {
        List arrayList = this.A06;
        if (arrayList == null) {
            arrayList = new ArrayList();
            this.A06 = arrayList;
        }
        arrayList.add(C25751Kw.A02("fields", " \"'<>#&=", 0, "fields".length(), true, false, true, true));
        this.A06.add(str != null ? C25751Kw.A02(str, " \"'<>#&=", 0, str.length(), true, false, true, true) : null);
    }

    public final void A03(String str) {
        A00(str, this, 0, str.length(), false, false);
    }

    public final void A04(String str) {
        this.A06 = str != null ? C25751Kw.A03(C25751Kw.A02(str, " \"'<>#", 0, str.length(), true, false, true, true)) : null;
    }

    public final void A05(String str) {
        if (str == null) {
            throw new NullPointerException("host == null");
        }
        String strA05 = AbstractC25731Ku.A05(C25751Kw.A01(str, 0, str.length(), false));
        if (strA05 == null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("unexpected host: ", str));
        }
        this.A04 = strA05;
    }

    public final void A06(String str) {
        String str2 = "http";
        if (!str.equalsIgnoreCase("http")) {
            str2 = "https";
            if (!str.equalsIgnoreCase("https")) {
                throw new IllegalArgumentException(AbstractC10410d4.A0G("unexpected scheme: ", str));
            }
        }
        this.A05 = str2;
    }

    public final void A07(String str, String str2) {
        List arrayList = this.A06;
        if (arrayList == null) {
            arrayList = new ArrayList();
            this.A06 = arrayList;
        }
        arrayList.add(C25751Kw.A02(str, " !\"#$&'(),/:;<=>?@[]\\^`{|}~", 0, str.length(), false, false, true, true));
        this.A06.add(str2 != null ? C25751Kw.A02(str2, " !\"#$&'(),/:;<=>?@[]\\^`{|}~", 0, str2.length(), false, false, true, true) : null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:185:0x00a5, code lost:
    
        if (r8 <= 'z') goto L222;
     */
    /* JADX WARN: Removed duplicated region for block: B:205:0x005a A[EDGE_INSN: B:205:0x005a->B:34:0x005a BREAK  A[LOOP:2: B:54:0x00a5->B:216:0x00a5], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:221:0x00a5 A[SYNTHETIC] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:58:0x00af -> B:33:0x0058). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08(java.lang.String r24, X.C25751Kw r25) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 695
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25741Kv.A08(java.lang.String, X.1Kw):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0061 A[PHI: r1
  0x0061: PHI (r1v9 int) = (r1v3 int), (r1v10 int) binds: [B:28:0x0081, B:23:0x005f] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0070 A[LOOP:0: B:26:0x006e->B:27:0x0070, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x008f  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x009b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r6 = this;
            java.lang.StringBuilder r4 = new java.lang.StringBuilder
            r4.<init>()
            java.lang.String r5 = r6.A05
            if (r5 == 0) goto L88
            r4.append(r5)
            java.lang.String r0 = "://"
        Le:
            r4.append(r0)
            java.lang.String r1 = r6.A03
            boolean r0 = r1.isEmpty()
            r3 = 58
            if (r0 == 0) goto L23
            java.lang.String r0 = r6.A02
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L39
        L23:
            r4.append(r1)
            java.lang.String r1 = r6.A02
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L34
            r4.append(r3)
            r4.append(r1)
        L34:
            r0 = 64
            r4.append(r0)
        L39:
            java.lang.String r1 = r6.A04
            r2 = -1
            if (r1 == 0) goto L51
            int r0 = r1.indexOf(r3)
            if (r0 == r2) goto L84
            r0 = 91
            r4.append(r0)
            r4.append(r1)
            r0 = 93
            r4.append(r0)
        L51:
            int r1 = r6.A00
            if (r1 != r2) goto L81
            if (r5 == 0) goto L67
            int r1 = X.C25751Kw.A00(r5)
        L5b:
            int r0 = X.C25751Kw.A00(r5)
            if (r1 == r0) goto L67
        L61:
            r4.append(r3)
            r4.append(r1)
        L67:
            java.util.List<java.lang.String> r3 = r6.A07
            int r2 = r3.size()
            r1 = 0
        L6e:
            if (r1 >= r2) goto L8b
            r0 = 47
            r4.append(r0)
            java.lang.Object r0 = r3.get(r1)
            java.lang.String r0 = (java.lang.String) r0
            r4.append(r0)
            int r1 = r1 + 1
            goto L6e
        L81:
            if (r5 == 0) goto L61
            goto L5b
        L84:
            r4.append(r1)
            goto L51
        L88:
            java.lang.String r0 = "//"
            goto Le
        L8b:
            java.util.List<java.lang.String> r1 = r6.A06
            if (r1 == 0) goto L97
            r0 = 63
            r4.append(r0)
            X.C25751Kw.A05(r4, r1)
        L97:
            java.lang.String r1 = r6.A01
            if (r1 == 0) goto La3
            r0 = 35
            r4.append(r0)
            r4.append(r1)
        La3:
            java.lang.String r0 = r4.toString()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25741Kv.toString():java.lang.String");
    }
}
