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

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1UW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UW {
    public final String A00;
    public final Map<String, C1Ig> A01;
    public final Set<C05231Ts> A02;

    @Nullable
    public final Set<C1Tt> A03;

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0014, code lost:
    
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
            boolean r0 = r5 instanceof kotlin.C1UW
            r2 = 0
            if (r0 == 0) goto L16
            X.1UW r5 = (kotlin.C1UW) r5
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
            java.util.Map<java.lang.String, X.1Ig> r1 = r4.A01
            java.util.Map<java.lang.String, X.1Ig> r0 = r5.A01
            if (r1 == 0) goto L27
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L2a
            return r2
        L27:
            if (r0 == 0) goto L2a
            return r2
        L2a:
            java.util.Set<X.1Ts> r1 = r4.A02
            java.util.Set<X.1Ts> r0 = r5.A02
            if (r1 == 0) goto L37
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L3a
            return r2
        L37:
            if (r0 == 0) goto L3a
            return r2
        L3a:
            java.util.Set<X.1Tt> r1 = r4.A03
            if (r1 == 0) goto L47
            java.util.Set<X.1Tt> r0 = r5.A03
            if (r0 == 0) goto L47
            boolean r2 = r1.equals(r0)
            return r2
        L47:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1UW.equals(java.lang.Object):boolean");
    }

    public static C1UW A00(C1Xg c1Xg, String str) {
        C1Tt c1Tt;
        C1XV c1xv = (C1XV) c1Xg;
        Cursor cursorA5H = c1xv.A5H(new C1lZ(AnonymousClass008.A0C("PRAGMA table_info(`", str, "`)")));
        HashMap mapA0e = AnonymousClass000.A0e();
        try {
            if (cursorA5H.getColumnCount() > 0) {
                int columnIndex = cursorA5H.getColumnIndex("name");
                int columnIndex2 = cursorA5H.getColumnIndex("type");
                int columnIndex3 = cursorA5H.getColumnIndex("notnull");
                int columnIndex4 = cursorA5H.getColumnIndex("pk");
                int columnIndex5 = cursorA5H.getColumnIndex("dflt_value");
                while (cursorA5H.moveToNext()) {
                    String string = cursorA5H.getString(columnIndex);
                    mapA0e.put(string, new C1Ig(string, cursorA5H.getString(columnIndex2), cursorA5H.getString(columnIndex5), cursorA5H.getInt(columnIndex4), 2, AnonymousClass000.A1A(cursorA5H.getInt(columnIndex3))));
                }
            }
            cursorA5H.close();
            HashSet hashSetA11 = C04780kz.A11();
            cursorA5H = c1xv.A5H(new C1lZ(AnonymousClass008.A0C("PRAGMA foreign_key_list(`", str, "`)")));
            int columnIndex6 = cursorA5H.getColumnIndex("id");
            int columnIndex7 = cursorA5H.getColumnIndex("seq");
            int columnIndex8 = cursorA5H.getColumnIndex("table");
            int columnIndex9 = cursorA5H.getColumnIndex("on_delete");
            int columnIndex10 = cursorA5H.getColumnIndex("on_update");
            int columnIndex11 = cursorA5H.getColumnIndex("id");
            int columnIndex12 = cursorA5H.getColumnIndex("seq");
            int columnIndex13 = cursorA5H.getColumnIndex("from");
            int columnIndex14 = cursorA5H.getColumnIndex("to");
            int count = cursorA5H.getCount();
            ArrayList<C1UZ> arrayListA0c = AnonymousClass000.A0c();
            for (int i = 0; i < count; i++) {
                cursorA5H.moveToPosition(i);
                arrayListA0c.add(new C1UZ(cursorA5H.getInt(columnIndex11), cursorA5H.getInt(columnIndex12), cursorA5H.getString(columnIndex13), cursorA5H.getString(columnIndex14)));
            }
            Collections.sort(arrayListA0c);
            int count2 = cursorA5H.getCount();
            for (int i2 = 0; i2 < count2; i2++) {
                cursorA5H.moveToPosition(i2);
                if (cursorA5H.getInt(columnIndex7) == 0) {
                    int i3 = cursorA5H.getInt(columnIndex6);
                    ArrayList arrayListA0c2 = AnonymousClass000.A0c();
                    ArrayList arrayListA0c3 = AnonymousClass000.A0c();
                    for (C1UZ c1uz : arrayListA0c) {
                        if (c1uz.A00 == i3) {
                            arrayListA0c2.add(c1uz.A02);
                            arrayListA0c3.add(c1uz.A03);
                        }
                    }
                    hashSetA11.add(new C05231Ts(cursorA5H.getString(columnIndex8), cursorA5H.getString(columnIndex9), cursorA5H.getString(columnIndex10), arrayListA0c2, arrayListA0c3));
                }
            }
            cursorA5H.close();
            Cursor cursorA5H2 = c1xv.A5H(new C1lZ(AnonymousClass008.A0C("PRAGMA index_list(`", str, "`)")));
            try {
                int columnIndex15 = cursorA5H2.getColumnIndex("name");
                int columnIndex16 = cursorA5H2.getColumnIndex("origin");
                int columnIndex17 = cursorA5H2.getColumnIndex("unique");
                HashSet hashSet = null;
                if (columnIndex15 == -1 || columnIndex16 == -1 || columnIndex17 == -1) {
                    break;
                }
                HashSet hashSetA112 = C04780kz.A11();
                while (cursorA5H2.moveToNext()) {
                    if ("c".equals(cursorA5H2.getString(columnIndex16))) {
                        String string2 = cursorA5H2.getString(columnIndex15);
                        boolean z = cursorA5H2.getInt(columnIndex17) == 1;
                        cursorA5H2 = c1xv.A5H(new C1lZ(AnonymousClass008.A0C("PRAGMA index_xinfo(`", string2, "`)")));
                        int columnIndex18 = cursorA5H2.getColumnIndex("seqno");
                        int columnIndex19 = cursorA5H2.getColumnIndex("cid");
                        int columnIndex20 = cursorA5H2.getColumnIndex("name");
                        if (columnIndex18 == -1 || columnIndex19 == -1 || columnIndex20 == -1) {
                            c1Tt = null;
                        } else {
                            TreeMap treeMap = new TreeMap();
                            while (cursorA5H2.moveToNext()) {
                                if (cursorA5H2.getInt(columnIndex19) >= 0) {
                                    treeMap.put(Integer.valueOf(cursorA5H2.getInt(columnIndex18)), cursorA5H2.getString(columnIndex20));
                                }
                            }
                            ArrayList arrayListA0d = AnonymousClass000.A0d(treeMap.size());
                            arrayListA0d.addAll(treeMap.values());
                            c1Tt = new C1Tt(string2, arrayListA0d, z);
                        }
                        cursorA5H2.close();
                        if (c1Tt == null) {
                            break;
                        }
                        hashSetA112.add(c1Tt);
                    }
                }
                cursorA5H2.close();
                hashSet = hashSetA112;
                return new C1UW(str, mapA0e, hashSetA11, hashSet);
            } catch (Throwable th) {
                throw th;
            } finally {
                cursorA5H2.close();
            }
        } catch (Throwable th2) {
            cursorA5H.close();
            throw th2;
        }
    }

    public final int hashCode() {
        int iA03 = C04790l0.A03(this.A00) * 31;
        Map<String, C1Ig> map = this.A01;
        int iHashCode = (iA03 + (map != null ? map.hashCode() : 0)) * 31;
        Set<C05231Ts> set = this.A02;
        return iHashCode + (set != null ? set.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("TableInfo{name='");
        sbA0Y.append(this.A00);
        sbA0Y.append('\'');
        sbA0Y.append(", columns=");
        sbA0Y.append(this.A01);
        sbA0Y.append(", foreignKeys=");
        sbA0Y.append(this.A02);
        sbA0Y.append(", indices=");
        sbA0Y.append(this.A03);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    public C1UW(String str, Map<String, C1Ig> map, Set<C05231Ts> set, Set<C1Tt> set2) {
        this.A00 = str;
        this.A01 = Collections.unmodifiableMap(map);
        this.A02 = Collections.unmodifiableSet(set);
        this.A03 = set2 == null ? null : Collections.unmodifiableSet(set2);
    }
}
