package kotlin;

import android.database.Cursor;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.2lS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10652lS {
    public final String A00;
    public final Map<String, C08832Mo> A01;
    public final Set<C10662lT> A02;

    @Nullable
    public final Set<C10642lR> A03;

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
            boolean r0 = r5 instanceof kotlin.C10652lS
            r2 = 0
            if (r0 == 0) goto L16
            X.2lS r5 = (kotlin.C10652lS) r5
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
            java.util.Map<java.lang.String, X.2Mo> r1 = r4.A01
            java.util.Map<java.lang.String, X.2Mo> r0 = r5.A01
            if (r1 == 0) goto L27
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L2a
            return r2
        L27:
            if (r0 == 0) goto L2a
            return r2
        L2a:
            java.util.Set<X.2lT> r1 = r4.A02
            java.util.Set<X.2lT> r0 = r5.A02
            if (r1 == 0) goto L37
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L3a
            return r2
        L37:
            if (r0 == 0) goto L3a
            return r2
        L3a:
            java.util.Set<X.2lR> r1 = r4.A03
            if (r1 == 0) goto L47
            java.util.Set<X.2lR> r0 = r5.A03
            if (r0 == 0) goto L47
            boolean r2 = r1.equals(r0)
            return r2
        L47:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C10652lS.equals(java.lang.Object):boolean");
    }

    public static C10652lS A00(C2n3 database, String tableName) {
        C10642lR c10642lR;
        C11342oi c11342oi = (C11342oi) database;
        HashSet hashSet = null;
        Cursor A00 = C10592lL.A00(c11342oi, C03K.A0C("PRAGMA table_info(`", tableName, "`)"));
        HashMap A0p = AnonymousClass001.A0p();
        try {
            if (A00.getColumnCount() > 0) {
                int columnIndex = A00.getColumnIndex("name");
                int columnIndex2 = A00.getColumnIndex("type");
                int columnIndex3 = A00.getColumnIndex("notnull");
                int columnIndex4 = A00.getColumnIndex("pk");
                int columnIndex5 = A00.getColumnIndex("dflt_value");
                while (A00.moveToNext()) {
                    String string = A00.getString(columnIndex);
                    String string2 = A00.getString(columnIndex2);
                    boolean A1O = AnonymousClass001.A1O(A00.getInt(columnIndex3));
                    A0p.put(string, new C08832Mo(string, string2, A00.getString(columnIndex5), A00.getInt(columnIndex4), 2, A1O));
                }
            }
            A00.close();
            HashSet A0q = AnonymousClass001.A0q();
            A00 = C10592lL.A00(c11342oi, C03K.A0C("PRAGMA foreign_key_list(`", tableName, "`)"));
            int columnIndex6 = A00.getColumnIndex("id");
            int columnIndex7 = A00.getColumnIndex("seq");
            int columnIndex8 = A00.getColumnIndex("table");
            int columnIndex9 = A00.getColumnIndex("on_delete");
            int columnIndex10 = A00.getColumnIndex("on_update");
            int columnIndex11 = A00.getColumnIndex("id");
            int columnIndex12 = A00.getColumnIndex("seq");
            int columnIndex13 = A00.getColumnIndex("from");
            int columnIndex14 = A00.getColumnIndex("to");
            int count = A00.getCount();
            ArrayList<C10672lU> A0m = AnonymousClass001.A0m();
            for (int i = 0; i < count; i++) {
                A00.moveToPosition(i);
                A0m.add(new C10672lU(A00.getInt(columnIndex11), A00.getInt(columnIndex12), A00.getString(columnIndex13), A00.getString(columnIndex14)));
            }
            Collections.sort(A0m);
            int count2 = A00.getCount();
            for (int i2 = 0; i2 < count2; i2++) {
                A00.moveToPosition(i2);
                if (A00.getInt(columnIndex7) == 0) {
                    int i3 = A00.getInt(columnIndex6);
                    ArrayList A0m2 = AnonymousClass001.A0m();
                    ArrayList A0m3 = AnonymousClass001.A0m();
                    for (C10672lU c10672lU : A0m) {
                        if (c10672lU.A00 == i3) {
                            A0m2.add(c10672lU.A02);
                            A0m3.add(c10672lU.A03);
                        }
                    }
                    A0q.add(new C10662lT(A00.getString(columnIndex8), A00.getString(columnIndex9), A00.getString(columnIndex10), A0m2, A0m3));
                }
            }
            A00.close();
            Cursor A002 = C10592lL.A00(c11342oi, C03K.A0C("PRAGMA index_list(`", tableName, "`)"));
            try {
                int columnIndex15 = A002.getColumnIndex("name");
                int columnIndex16 = A002.getColumnIndex("origin");
                int columnIndex17 = A002.getColumnIndex("unique");
                if (columnIndex15 != -1 && columnIndex16 != -1 && columnIndex17 != -1) {
                    HashSet A0q2 = AnonymousClass001.A0q();
                    while (A002.moveToNext()) {
                        if ("c".equals(A002.getString(columnIndex16))) {
                            String string3 = A002.getString(columnIndex15);
                            boolean A1W = C1Gc.A1W(A002.getInt(columnIndex17));
                            A002 = C10592lL.A00(c11342oi, C03K.A0C("PRAGMA index_xinfo(`", string3, "`)"));
                            int columnIndex18 = A002.getColumnIndex("seqno");
                            int columnIndex19 = A002.getColumnIndex("cid");
                            int columnIndex20 = A002.getColumnIndex("name");
                            if (columnIndex18 == -1 || columnIndex19 == -1 || columnIndex20 == -1) {
                                c10642lR = null;
                            } else {
                                TreeMap treeMap = new TreeMap();
                                while (A002.moveToNext()) {
                                    if (A002.getInt(columnIndex19) >= 0) {
                                        int i4 = A002.getInt(columnIndex18);
                                        treeMap.put(Integer.valueOf(i4), A002.getString(columnIndex20));
                                    }
                                }
                                ArrayList A0n = AnonymousClass001.A0n(treeMap.size());
                                A0n.addAll(treeMap.values());
                                c10642lR = new C10642lR(string3, A0n, A1W);
                            }
                            A002.close();
                            if (c10642lR != null) {
                                A0q2.add(c10642lR);
                            }
                        }
                    }
                    A002.close();
                    hashSet = A0q2;
                    return new C10652lS(tableName, A0p, A0q, hashSet);
                }
                return new C10652lS(tableName, A0p, A0q, hashSet);
            } catch (Throwable th) {
                throw th;
            } finally {
                A002.close();
            }
        } catch (Throwable th2) {
            A00.close();
            throw th2;
        }
    }

    public final int hashCode() {
        int A09 = C1Gc.A09(this.A00) * 31;
        Map<String, C08832Mo> map = this.A01;
        int hashCode = (A09 + (map != null ? map.hashCode() : 0)) * 31;
        Set<C10662lT> set = this.A02;
        return hashCode + (set != null ? set.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("TableInfo{name='");
        A0j.append(this.A00);
        A0j.append('\'');
        A0j.append(", columns=");
        A0j.append(this.A01);
        A0j.append(", foreignKeys=");
        A0j.append(this.A02);
        A0j.append(", indices=");
        A0j.append(this.A03);
        return AnonymousClass001.A0c(A0j);
    }

    public C10652lS(String name, Map<String, C08832Mo> columns, Set<C10662lT> foreignKeys, Set<C10642lR> indices) {
        this.A00 = name;
        this.A01 = Collections.unmodifiableMap(columns);
        this.A02 = Collections.unmodifiableSet(foreignKeys);
        this.A03 = indices == null ? null : Collections.unmodifiableSet(indices);
    }
}
