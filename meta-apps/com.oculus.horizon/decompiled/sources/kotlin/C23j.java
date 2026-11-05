package kotlin;

import android.database.Cursor;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import com.oculus.horizon.fbconnect.FBConnectLogger;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.23j, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C23j {
    public final String A00;
    public final Map<String, C1zF> A01;
    public final Set<C24N> A02;

    @Nullable
    public final Set<C24O> A03;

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
            boolean r0 = r5 instanceof kotlin.C23j
            r2 = 0
            if (r0 == 0) goto L16
            X.23j r5 = (kotlin.C23j) r5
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
            java.util.Map<java.lang.String, X.1zF> r1 = r4.A01
            java.util.Map<java.lang.String, X.1zF> r0 = r5.A01
            if (r1 == 0) goto L27
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L2a
            return r2
        L27:
            if (r0 == 0) goto L2a
            return r2
        L2a:
            java.util.Set<X.24N> r1 = r4.A02
            java.util.Set<X.24N> r0 = r5.A02
            if (r1 == 0) goto L37
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L3a
            return r2
        L37:
            if (r0 == 0) goto L3a
            return r2
        L3a:
            java.util.Set<X.24O> r1 = r4.A03
            if (r1 == 0) goto L47
            java.util.Set<X.24O> r0 = r5.A03
            if (r0 == 0) goto L47
            boolean r2 = r1.equals(r0)
            return r2
        L47:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C23j.equals(java.lang.Object):boolean");
    }

    public static C23j A00(C29C c29c, String str) {
        C24O c24o;
        C21S c21s = (C21S) c29c;
        Cursor cursorA6f = c21s.A6f(new C21X(C003303x.A09("PRAGMA table_info(`", str, "`)")));
        HashMap mapA0l = AnonymousClass000.A0l();
        try {
            if (cursorA6f.getColumnCount() > 0) {
                int columnIndex = cursorA6f.getColumnIndex("name");
                int columnIndex2 = cursorA6f.getColumnIndex("type");
                int columnIndex3 = cursorA6f.getColumnIndex("notnull");
                int columnIndex4 = cursorA6f.getColumnIndex("pk");
                int columnIndex5 = cursorA6f.getColumnIndex("dflt_value");
                while (cursorA6f.moveToNext()) {
                    String string = cursorA6f.getString(columnIndex);
                    mapA0l.put(string, new C1zF(string, cursorA6f.getString(columnIndex2), cursorA6f.getString(columnIndex5), cursorA6f.getInt(columnIndex4), 2, AnonymousClass000.A1M(cursorA6f.getInt(columnIndex3))));
                }
            }
            cursorA6f.close();
            HashSet hashSetA03 = AnonymousClass001.A03();
            cursorA6f = c21s.A6f(new C21X(C003303x.A09("PRAGMA foreign_key_list(`", str, "`)")));
            int columnIndex6 = cursorA6f.getColumnIndex("id");
            int columnIndex7 = cursorA6f.getColumnIndex("seq");
            int columnIndex8 = cursorA6f.getColumnIndex("table");
            int columnIndex9 = cursorA6f.getColumnIndex("on_delete");
            int columnIndex10 = cursorA6f.getColumnIndex("on_update");
            int columnIndex11 = cursorA6f.getColumnIndex("id");
            int columnIndex12 = cursorA6f.getColumnIndex("seq");
            int columnIndex13 = cursorA6f.getColumnIndex("from");
            int columnIndex14 = cursorA6f.getColumnIndex("to");
            int count = cursorA6f.getCount();
            ArrayList<C25Q> arrayListA0j = AnonymousClass000.A0j();
            for (int i = 0; i < count; i++) {
                cursorA6f.moveToPosition(i);
                arrayListA0j.add(new C25Q(cursorA6f.getInt(columnIndex11), cursorA6f.getInt(columnIndex12), cursorA6f.getString(columnIndex13), cursorA6f.getString(columnIndex14)));
            }
            Collections.sort(arrayListA0j);
            int count2 = cursorA6f.getCount();
            for (int i2 = 0; i2 < count2; i2++) {
                cursorA6f.moveToPosition(i2);
                if (cursorA6f.getInt(columnIndex7) == 0) {
                    int i3 = cursorA6f.getInt(columnIndex6);
                    ArrayList arrayListA0j2 = AnonymousClass000.A0j();
                    ArrayList arrayListA0j3 = AnonymousClass000.A0j();
                    for (C25Q c25q : arrayListA0j) {
                        if (c25q.A00 == i3) {
                            arrayListA0j2.add(c25q.A02);
                            arrayListA0j3.add(c25q.A03);
                        }
                    }
                    hashSetA03.add(new C24N(cursorA6f.getString(columnIndex8), cursorA6f.getString(columnIndex9), cursorA6f.getString(columnIndex10), arrayListA0j2, arrayListA0j3));
                }
            }
            cursorA6f.close();
            Cursor cursorA6f2 = c21s.A6f(new C21X(C003303x.A09("PRAGMA index_list(`", str, "`)")));
            try {
                int columnIndex15 = cursorA6f2.getColumnIndex("name");
                int columnIndex16 = cursorA6f2.getColumnIndex(FBConnectLogger.EXTRA_ORIGIN);
                int columnIndex17 = cursorA6f2.getColumnIndex("unique");
                HashSet hashSet = null;
                if (columnIndex15 == -1 || columnIndex16 == -1 || columnIndex17 == -1) {
                    break;
                }
                HashSet hashSetA032 = AnonymousClass001.A03();
                while (cursorA6f2.moveToNext()) {
                    if ("c".equals(cursorA6f2.getString(columnIndex16))) {
                        String string2 = cursorA6f2.getString(columnIndex15);
                        boolean z = cursorA6f2.getInt(columnIndex17) == 1;
                        cursorA6f2 = c21s.A6f(new C21X(C003303x.A09("PRAGMA index_xinfo(`", string2, "`)")));
                        int columnIndex18 = cursorA6f2.getColumnIndex("seqno");
                        int columnIndex19 = cursorA6f2.getColumnIndex("cid");
                        int columnIndex20 = cursorA6f2.getColumnIndex("name");
                        if (columnIndex18 == -1 || columnIndex19 == -1 || columnIndex20 == -1) {
                            c24o = null;
                        } else {
                            TreeMap treeMap = new TreeMap();
                            while (cursorA6f2.moveToNext()) {
                                if (cursorA6f2.getInt(columnIndex19) >= 0) {
                                    treeMap.put(Integer.valueOf(cursorA6f2.getInt(columnIndex18)), cursorA6f2.getString(columnIndex20));
                                }
                            }
                            ArrayList arrayListA0k = AnonymousClass000.A0k(treeMap.size());
                            arrayListA0k.addAll(treeMap.values());
                            c24o = new C24O(string2, arrayListA0k, z);
                        }
                        cursorA6f2.close();
                        if (c24o == null) {
                            break;
                        }
                        hashSetA032.add(c24o);
                    }
                }
                cursorA6f2.close();
                hashSet = hashSetA032;
                return new C23j(str, mapA0l, hashSetA03, hashSet);
            } catch (Throwable th) {
                throw th;
            } finally {
                cursorA6f2.close();
            }
        } catch (Throwable th2) {
            cursorA6f.close();
            throw th2;
        }
    }

    public final int hashCode() {
        int iA07 = C08540qd.A07(this.A00) * 31;
        Map<String, C1zF> map = this.A01;
        int iHashCode = (iA07 + (map != null ? map.hashCode() : 0)) * 31;
        Set<C24N> set = this.A02;
        return iHashCode + (set != null ? set.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("TableInfo{name='");
        sbA0f.append(this.A00);
        sbA0f.append('\'');
        sbA0f.append(", columns=");
        sbA0f.append(this.A01);
        sbA0f.append(", foreignKeys=");
        sbA0f.append(this.A02);
        sbA0f.append(", indices=");
        sbA0f.append(this.A03);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C23j(String str, Map<String, C1zF> map, Set<C24N> set, Set<C24O> set2) {
        this.A00 = str;
        this.A01 = Collections.unmodifiableMap(map);
        this.A02 = Collections.unmodifiableSet(set);
        this.A03 = set2 == null ? null : Collections.unmodifiableSet(set2);
    }
}
