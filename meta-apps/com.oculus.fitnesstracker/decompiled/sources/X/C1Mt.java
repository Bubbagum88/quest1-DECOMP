package X;

import android.database.Cursor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.1Mt, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mt implements C1Mu {
    public final C1Me A00;

    public C1Mt(C1Me __db) {
        this.A00 = __db;
    }

    public static void A00(C0TT c0tt, C1Mt c1Mt) {
        ArrayList arrayList;
        int i;
        Set keySet = c0tt.keySet();
        if (keySet.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (c0tt.size() > 999) {
            C0TT c0tt2 = new C0TT(999);
            int size = c0tt.size();
            loop0: while (true) {
                i = 0;
                while (i2 < size) {
                    Object[] objArr = c0tt.A02;
                    int i3 = i2 << 1;
                    c0tt2.put(objArr[i3], objArr[i3 + 1]);
                    i2++;
                    i++;
                    if (i == 999) {
                        break;
                    }
                }
                A00(c0tt2, c1Mt);
                c0tt2 = new C0TT(999);
            }
            if (i > 0) {
                A00(c0tt2, c1Mt);
                return;
            }
            return;
        }
        StringBuilder A0h = AnonymousClass000.A0h("SELECT `progress`,`work_spec_id` FROM `WorkProgress` WHERE `work_spec_id` IN (");
        int size2 = keySet.size();
        C1Mv.A00(A0h, size2);
        C1LR A00 = C1LR.A00(AnonymousClass000.A0P(")", A0h), size2);
        Iterator it = keySet.iterator();
        int i4 = 1;
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (A0T == null) {
                A00.A1P(i4);
            } else {
                A00.A1Q(i4, A0T);
            }
            i4++;
        }
        Cursor A002 = C1Ms.A00(c1Mt.A00, A00, false);
        try {
            int A003 = AnonymousClass172.A00(A002, "work_spec_id");
            if (A003 != -1) {
                while (A002.moveToNext()) {
                    if (!A002.isNull(A003) && (arrayList = (ArrayList) c0tt.get(A002.getString(A003))) != null) {
                        arrayList.add(C148715a.A00(A002.getBlob(0)));
                    }
                }
            }
        } finally {
            A002.close();
        }
    }

    public static void A01(C0TT c0tt, C1Mt c1Mt) {
        ArrayList arrayList;
        int i;
        Set keySet = c0tt.keySet();
        if (keySet.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (c0tt.size() > 999) {
            C0TT c0tt2 = new C0TT(999);
            int size = c0tt.size();
            loop0: while (true) {
                i = 0;
                while (i2 < size) {
                    Object[] objArr = c0tt.A02;
                    int i3 = i2 << 1;
                    c0tt2.put(objArr[i3], objArr[i3 + 1]);
                    i2++;
                    i++;
                    if (i == 999) {
                        break;
                    }
                }
                A01(c0tt2, c1Mt);
                c0tt2 = new C0TT(999);
            }
            if (i > 0) {
                A01(c0tt2, c1Mt);
                return;
            }
            return;
        }
        StringBuilder A0h = AnonymousClass000.A0h("SELECT `tag`,`work_spec_id` FROM `WorkTag` WHERE `work_spec_id` IN (");
        int size2 = keySet.size();
        C1Mv.A00(A0h, size2);
        C1LR A00 = C1LR.A00(AnonymousClass000.A0P(")", A0h), size2);
        Iterator it = keySet.iterator();
        int i4 = 1;
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (A0T == null) {
                A00.A1P(i4);
            } else {
                A00.A1Q(i4, A0T);
            }
            i4++;
        }
        Cursor A002 = C1Ms.A00(c1Mt.A00, A00, false);
        try {
            int A003 = AnonymousClass172.A00(A002, "work_spec_id");
            if (A003 != -1) {
                while (A002.moveToNext()) {
                    if (!A002.isNull(A003) && (arrayList = (ArrayList) c0tt.get(A002.getString(A003))) != null) {
                        C06920gn.A0i(A002, arrayList);
                    }
                }
            }
        } finally {
            A002.close();
        }
    }
}
