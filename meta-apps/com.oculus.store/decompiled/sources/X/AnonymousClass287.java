package X;

/* renamed from: X.287, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass287 {
    public static volatile AnonymousClass287 A02;
    public final AnonymousClass291 A00;
    public final String A01;

    public AnonymousClass287(AnonymousClass291 anonymousClass291, String str) {
        this.A01 = str;
        this.A00 = anonymousClass291;
    }

    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Removed duplicated region for block: B:100:0x0122 A[Catch: all -> 0x012e, TryCatch #6 {, blocks: (B:7:0x0008, B:9:0x000c, B:11:0x0012, B:13:0x0024, B:15:0x003d, B:22:0x0055, B:25:0x005b, B:27:0x0062, B:29:0x0066, B:31:0x006c, B:33:0x0070, B:95:0x0109, B:97:0x011e, B:100:0x0122, B:36:0x0078, B:40:0x007f, B:42:0x0085, B:51:0x009f, B:53:0x00a3, B:55:0x00a7, B:59:0x00af, B:62:0x00b7, B:64:0x00bb, B:65:0x00be, B:68:0x00c4, B:70:0x00cc, B:73:0x00d1, B:75:0x00d5, B:78:0x00db, B:94:0x0107, B:43:0x0088, B:46:0x008f, B:49:0x0097, B:50:0x009a, B:87:0x00f3, B:90:0x00fa, B:91:0x00fd, B:93:0x0100, B:98:0x0120, B:16:0x0041, B:18:0x004b, B:82:0x00e7, B:83:0x00ea, B:84:0x00eb, B:85:0x00ee, B:17:0x0047), top: B:114:0x0008, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0078 A[Catch: all -> 0x012e, TryCatch #6 {, blocks: (B:7:0x0008, B:9:0x000c, B:11:0x0012, B:13:0x0024, B:15:0x003d, B:22:0x0055, B:25:0x005b, B:27:0x0062, B:29:0x0066, B:31:0x006c, B:33:0x0070, B:95:0x0109, B:97:0x011e, B:100:0x0122, B:36:0x0078, B:40:0x007f, B:42:0x0085, B:51:0x009f, B:53:0x00a3, B:55:0x00a7, B:59:0x00af, B:62:0x00b7, B:64:0x00bb, B:65:0x00be, B:68:0x00c4, B:70:0x00cc, B:73:0x00d1, B:75:0x00d5, B:78:0x00db, B:94:0x0107, B:43:0x0088, B:46:0x008f, B:49:0x0097, B:50:0x009a, B:87:0x00f3, B:90:0x00fa, B:91:0x00fd, B:93:0x0100, B:98:0x0120, B:16:0x0041, B:18:0x004b, B:82:0x00e7, B:83:0x00ea, B:84:0x00eb, B:85:0x00ee, B:17:0x0047), top: B:114:0x0008, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x011e A[Catch: all -> 0x012e, TryCatch #6 {, blocks: (B:7:0x0008, B:9:0x000c, B:11:0x0012, B:13:0x0024, B:15:0x003d, B:22:0x0055, B:25:0x005b, B:27:0x0062, B:29:0x0066, B:31:0x006c, B:33:0x0070, B:95:0x0109, B:97:0x011e, B:100:0x0122, B:36:0x0078, B:40:0x007f, B:42:0x0085, B:51:0x009f, B:53:0x00a3, B:55:0x00a7, B:59:0x00af, B:62:0x00b7, B:64:0x00bb, B:65:0x00be, B:68:0x00c4, B:70:0x00cc, B:73:0x00d1, B:75:0x00d5, B:78:0x00db, B:94:0x0107, B:43:0x0088, B:46:0x008f, B:49:0x0097, B:50:0x009a, B:87:0x00f3, B:90:0x00fa, B:91:0x00fd, B:93:0x0100, B:98:0x0120, B:16:0x0041, B:18:0x004b, B:82:0x00e7, B:83:0x00ea, B:84:0x00eb, B:85:0x00ee, B:17:0x0047), top: B:114:0x0008, inners: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.AnonymousClass287 A00() {
        /*
            Method dump skipped, instructions count: 305
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass287.A00():X.287");
    }

    public static AnonymousClass287 A01(String str) {
        String str2;
        if (str == null) {
            return new AnonymousClass287(null, null);
        }
        String[] strArrSplit = str.split(":");
        if (strArrSplit.length > 1) {
            str2 = strArrSplit[1];
            if (str2 == null) {
                throw new IllegalArgumentException("Invalid name");
            }
        } else {
            str2 = "";
        }
        return new AnonymousClass287("".equals(str2) ? AnonymousClass291.A01 : new AnonymousClass291(str2), str);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            String str = this.A01;
            String str2 = ((AnonymousClass287) obj).A01;
            if (str != null) {
                return str.equals(str2);
            }
            if (str2 != null) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0G(this.A01);
    }

    public final String toString() {
        String str = this.A01;
        return str == null ? "<unknown>" : str;
    }

    public AnonymousClass287() {
        this(null, null);
    }
}
