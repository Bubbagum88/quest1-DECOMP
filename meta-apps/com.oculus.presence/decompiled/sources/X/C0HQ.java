package X;

import android.app.Activity;
import android.app.Service;
import java.lang.ref.WeakReference;
import java.util.AbstractMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.0HQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HQ {
    public static C0HQ A09;
    public int A00;
    public WeakReference A03;
    public final Object A05 = AnonymousClass002.A0j();
    public boolean A04 = false;
    public final Object A06 = AnonymousClass002.A0j();
    public final WeakHashMap A08 = new WeakHashMap();
    public final List A07 = AnonymousClass000.A0v();
    public C0HO A01 = null;
    public C0HP A02 = null;

    /* JADX WARN: Removed duplicated region for block: B:35:0x006f A[Catch: all -> 0x00dd, TryCatch #0 {, blocks: (B:15:0x0022, B:17:0x0027, B:19:0x002d, B:21:0x0037, B:23:0x003d, B:27:0x0049, B:29:0x004f, B:31:0x0055, B:32:0x0063, B:33:0x0065, B:35:0x006f, B:36:0x0080, B:40:0x009b, B:41:0x009f, B:42:0x00a7, B:46:0x00a2, B:51:0x005e, B:52:0x00ab, B:54:0x00b1, B:56:0x00b7, B:57:0x00ba, B:59:0x00ce, B:61:0x00d4), top: B:11:0x001c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0098  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A02(java.lang.Object r8, X.C0HW r9) {
        /*
            Method dump skipped, instructions count: 226
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0HQ.A02(java.lang.Object, X.0HW):void");
    }

    private Object A00(C0HW c0hw, C0HW c0hw2, Object obj) {
        List list = this.A07;
        int ordinal = c0hw.ordinal();
        AbstractMap abstractMap = (AbstractMap) list.get(ordinal);
        Object obj2 = null;
        if (abstractMap.size() > 1) {
            Iterator A0z = AnonymousClass002.A0z(abstractMap);
            while (A0z.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A0z);
                if (A17.getKey() != obj) {
                    return A17.getKey();
                }
            }
            return null;
        }
        int ordinal2 = c0hw2.ordinal();
        int i = ordinal + 1;
        if (ordinal2 == i) {
            return null;
        }
        while (i < ordinal2) {
            Iterator A0z2 = AnonymousClass002.A0z((AbstractMap) list.get(i));
            while (true) {
                if (A0z2.hasNext()) {
                    Map.Entry A172 = AnonymousClass000.A17(A0z2);
                    if (A172.getKey() != obj) {
                        obj2 = A172.getKey();
                        if (obj2 != null) {
                            return obj2;
                        }
                    }
                }
            }
            i++;
        }
        return obj2;
    }

    public static String A01(Object obj) {
        return ((obj instanceof Activity) || (obj instanceof Service)) ? AnonymousClass001.A0t(obj) : obj.toString();
    }

    public C0HQ() {
        for (C0HW c0hw : C0HW.values()) {
            this.A07.add(c0hw.ordinal(), new WeakHashMap());
        }
    }
}
