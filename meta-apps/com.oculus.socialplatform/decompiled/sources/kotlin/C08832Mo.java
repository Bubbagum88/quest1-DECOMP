package kotlin;

import androidx.room.ColumnInfo;

/* renamed from: X.2Mo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08832Mo {

    @ColumnInfo.SQLiteTypeAffinity
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final boolean A05;
    public final int A06;

    public final boolean equals(Object o) {
        int i;
        String str;
        String str2;
        if (this == o) {
            return true;
        }
        if (o instanceof C08832Mo) {
            C08832Mo c08832Mo = (C08832Mo) o;
            if (this.A01 == c08832Mo.A01 && this.A03.equals(c08832Mo.A03) && this.A05 == c08832Mo.A05 && ((i = this.A06) != 1 || c08832Mo.A06 != 2 || (str2 = this.A02) == null || str2.equals(c08832Mo.A02))) {
                if (i == 2 && c08832Mo.A06 == 1 && (str = c08832Mo.A02) != null && !str.equals(this.A02)) {
                    return false;
                }
                if (i == c08832Mo.A06) {
                    String str3 = this.A02;
                    String str4 = c08832Mo.A02;
                    if (str3 != null) {
                        if (!str3.equals(str4)) {
                            return false;
                        }
                    } else if (str4 != null) {
                        return false;
                    }
                }
                return this.A00 == c08832Mo.A00;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((C1Ge.A04(this.A03) + this.A00) * 31) + (this.A05 ? 1231 : 1237)) * 31) + this.A01;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Column{name='");
        A0j.append(this.A03);
        A0j.append('\'');
        A0j.append(", type='");
        A0j.append(this.A04);
        A0j.append('\'');
        A0j.append(", affinity='");
        A0j.append(this.A00);
        A0j.append('\'');
        A0j.append(", notNull=");
        A0j.append(this.A05);
        A0j.append(", primaryKeyPosition=");
        A0j.append(this.A01);
        A0j.append(", defaultValue='");
        A0j.append(this.A02);
        A0j.append('\'');
        return AnonymousClass001.A0c(A0j);
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x005b, code lost:
    
        if (r1.contains("DOUB") != false) goto L23;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C08832Mo(java.lang.String r4, java.lang.String r5, java.lang.String r6, int r7, int r8, boolean r9) {
        /*
            r3 = this;
            r3.<init>()
            r3.A03 = r4
            r3.A04 = r5
            r3.A05 = r9
            r3.A01 = r7
            r2 = 5
            if (r5 == 0) goto L1d
            java.util.Locale r0 = java.util.Locale.US
            java.lang.String r1 = r5.toUpperCase(r0)
            java.lang.String r0 = "INT"
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L24
            r2 = 3
        L1d:
            r3.A00 = r2
            r3.A02 = r6
            r3.A06 = r8
            return
        L24:
            java.lang.String r0 = "CHAR"
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L5f
            java.lang.String r0 = "CLOB"
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L5f
            java.lang.String r0 = "TEXT"
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L5f
            java.lang.String r0 = "BLOB"
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L1d
            java.lang.String r0 = "REAL"
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L5d
            java.lang.String r0 = "FLOA"
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L5d
            java.lang.String r0 = "DOUB"
            boolean r0 = r1.contains(r0)
            r2 = 1
            if (r0 == 0) goto L1d
        L5d:
            r2 = 4
            goto L1d
        L5f:
            r2 = 2
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08832Mo.<init>(java.lang.String, java.lang.String, java.lang.String, int, int, boolean):void");
    }
}
