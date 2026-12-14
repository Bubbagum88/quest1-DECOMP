package X;

import android.database.Cursor;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;

/* renamed from: X.16a, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16a {
    public final String A00;
    public final Map A01;
    public final Set A02;
    public final Set A03;

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0014, code lost:
    
        if (r1.equals(r0) == false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L47
            boolean r0 = r5 instanceof X.C16a
            r2 = 0
            if (r0 == 0) goto L16
            X.16a r5 = (X.C16a) r5
            java.lang.String r1 = r4.A00
            java.lang.String r0 = r5.A00
            if (r1 == 0) goto L17
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L1a
        L16:
            return r2
        L17:
            if (r0 == 0) goto L1a
            return r2
        L1a:
            java.util.Map r1 = r4.A01
            java.util.Map r0 = r5.A01
            if (r1 == 0) goto L27
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L2a
            return r2
        L27:
            if (r0 == 0) goto L2a
            return r2
        L2a:
            java.util.Set r1 = r4.A02
            java.util.Set r0 = r5.A02
            if (r1 == 0) goto L37
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L3a
            return r2
        L37:
            if (r0 == 0) goto L3a
            return r2
        L3a:
            java.util.Set r1 = r4.A03
            if (r1 == 0) goto L47
            java.util.Set r0 = r5.A03
            if (r0 == 0) goto L47
            boolean r2 = r1.equals(r0)
            return r2
        L47:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16a.equals(java.lang.Object):boolean");
    }

    public static C16a A00(C1Mf database, String tableName) {
        C16Z c16z;
        C1MZ c1mz = (C1MZ) database;
        HashSet hashSet = null;
        Cursor A6o = c1mz.A6o(new C1LQ(C000200j.A0H("PRAGMA table_info(`", tableName, "`)"), null));
        HashMap A0j = AnonymousClass000.A0j();
        try {
            if (A6o.getColumnCount() > 0) {
                int columnIndex = A6o.getColumnIndex("name");
                int columnIndex2 = A6o.getColumnIndex("type");
                int columnIndex3 = A6o.getColumnIndex("notnull");
                int columnIndex4 = A6o.getColumnIndex("pk");
                int columnIndex5 = A6o.getColumnIndex("dflt_value");
                while (A6o.moveToNext()) {
                    String string = A6o.getString(columnIndex);
                    String string2 = A6o.getString(columnIndex2);
                    boolean A1P = AnonymousClass000.A1P(A6o.getInt(columnIndex3));
                    A0j.put(string, new C16c(string, string2, A6o.getString(columnIndex5), A6o.getInt(columnIndex4), 2, A1P));
                }
            }
            A6o.close();
            HashSet A0R = AnonymousClass001.A0R();
            Cursor A6o2 = c1mz.A6o(new C1LQ(C000200j.A0H("PRAGMA foreign_key_list(`", tableName, "`)"), null));
            try {
                int columnIndex6 = A6o2.getColumnIndex("id");
                int columnIndex7 = A6o2.getColumnIndex("seq");
                int columnIndex8 = A6o2.getColumnIndex("table");
                int columnIndex9 = A6o2.getColumnIndex("on_delete");
                int columnIndex10 = A6o2.getColumnIndex("on_update");
                int columnIndex11 = A6o2.getColumnIndex("id");
                int columnIndex12 = A6o2.getColumnIndex("seq");
                int columnIndex13 = A6o2.getColumnIndex("from");
                int columnIndex14 = A6o2.getColumnIndex("to");
                int count = A6o2.getCount();
                ArrayList<C16b> A0i = AnonymousClass000.A0i();
                for (int i = 0; i < count; i++) {
                    A6o2.moveToPosition(i);
                    A0i.add(new C16b(A6o2.getInt(columnIndex11), A6o2.getInt(columnIndex12), A6o2.getString(columnIndex13), A6o2.getString(columnIndex14)));
                }
                Collections.sort(A0i);
                int count2 = A6o2.getCount();
                for (int i2 = 0; i2 < count2; i2++) {
                    A6o2.moveToPosition(i2);
                    if (A6o2.getInt(columnIndex7) == 0) {
                        int i3 = A6o2.getInt(columnIndex6);
                        ArrayList A0i2 = AnonymousClass000.A0i();
                        ArrayList A0i3 = AnonymousClass000.A0i();
                        for (C16b c16b : A0i) {
                            if (c16b.A00 == i3) {
                                A0i2.add(c16b.A02);
                                A0i3.add(c16b.A03);
                            }
                        }
                        A0R.add(new C148815b(A6o2.getString(columnIndex8), A6o2.getString(columnIndex9), A6o2.getString(columnIndex10), A0i2, A0i3));
                    }
                }
                A6o2.close();
                A6o = c1mz.A6o(new C1LQ(C000200j.A0H("PRAGMA index_list(`", tableName, "`)"), null));
                int columnIndex15 = A6o.getColumnIndex("name");
                int columnIndex16 = A6o.getColumnIndex("origin");
                int columnIndex17 = A6o.getColumnIndex("unique");
                if (columnIndex15 != -1 && columnIndex16 != -1 && columnIndex17 != -1) {
                    HashSet A0R2 = AnonymousClass001.A0R();
                    while (A6o.moveToNext()) {
                        if ("c".equals(A6o.getString(columnIndex16))) {
                            String string3 = A6o.getString(columnIndex15);
                            boolean A1O = AnonymousClass000.A1O(A6o.getInt(columnIndex17));
                            A6o = c1mz.A6o(new C1LQ(C000200j.A0H("PRAGMA index_xinfo(`", string3, "`)"), null));
                            try {
                                int columnIndex18 = A6o.getColumnIndex("seqno");
                                int columnIndex19 = A6o.getColumnIndex("cid");
                                int columnIndex20 = A6o.getColumnIndex("name");
                                if (columnIndex18 == -1 || columnIndex19 == -1 || columnIndex20 == -1) {
                                    c16z = null;
                                } else {
                                    TreeMap treeMap = new TreeMap();
                                    while (A6o.moveToNext()) {
                                        if (A6o.getInt(columnIndex19) >= 0) {
                                            int i4 = A6o.getInt(columnIndex18);
                                            treeMap.put(Integer.valueOf(i4), A6o.getString(columnIndex20));
                                        }
                                    }
                                    ArrayList A0Q = AnonymousClass001.A0Q(treeMap.size());
                                    A0Q.addAll(treeMap.values());
                                    c16z = new C16Z(string3, A0Q, A1O);
                                }
                                if (c16z != null) {
                                    A0R2.add(c16z);
                                }
                            } finally {
                            }
                        }
                    }
                    A6o.close();
                    hashSet = A0R2;
                    return new C16a(tableName, A0j, A0R, hashSet);
                }
                return new C16a(tableName, A0j, A0R, hashSet);
            } finally {
                A6o2.close();
            }
        } finally {
        }
    }

    public final int hashCode() {
        String str = this.A00;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        Map map = this.A01;
        int hashCode2 = (hashCode + (map != null ? map.hashCode() : 0)) * 31;
        Set set = this.A02;
        return hashCode2 + (set != null ? set.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("TableInfo{name='");
        A0h.append(this.A00);
        A0h.append('\'');
        A0h.append(", columns=");
        A0h.append(this.A01);
        A0h.append(", foreignKeys=");
        A0h.append(this.A02);
        A0h.append(", indices=");
        A0h.append(this.A03);
        return C06910gm.A0o(A0h, '}');
    }

    public C16a(String name, Map columns, Set foreignKeys, Set indices) {
        this.A00 = name;
        this.A01 = Collections.unmodifiableMap(columns);
        this.A02 = Collections.unmodifiableSet(foreignKeys);
        this.A03 = indices == null ? null : Collections.unmodifiableSet(indices);
    }
}
