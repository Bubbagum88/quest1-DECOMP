package X;

import android.graphics.Bitmap;
import android.util.SparseArray;
import android.util.SparseIntArray;
import java.util.ArrayList;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Set;

/* renamed from: X.10O, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C10O implements C10W {
    public final Set A00;
    public final C10V A02;
    public final C10T A03;
    public final C10T A04;
    public final C10U A05;
    public final C14O A06;
    public final Class A07 = getClass();
    public final SparseArray A01 = new SparseArray();

    private final synchronized void A00(int i) {
        int i2 = this.A04.A01;
        C10T c10t = this.A03;
        int i3 = c10t.A01;
        int min = Math.min((i2 + i3) - i, i3);
        if (min > 0) {
            int i4 = 0;
            while (true) {
                SparseArray sparseArray = this.A01;
                if (i4 >= sparseArray.size() || min <= 0) {
                    break;
                }
                C10S c10s = (C10S) sparseArray.valueAt(i4);
                do {
                    Object poll = c10s.A03.poll();
                    if (poll != null) {
                        A04(poll);
                        min -= c10s.A01;
                        c10t.A00(c10s.A01);
                    }
                    i4++;
                } while (min > 0);
                i4++;
            }
        }
    }

    private synchronized void A01(SparseIntArray sparseIntArray) {
        SparseArray sparseArray = this.A01;
        sparseArray.clear();
        SparseIntArray sparseIntArray2 = this.A05.A03;
        for (int i = 0; i < sparseIntArray2.size(); i++) {
            int keyAt = sparseIntArray2.keyAt(i);
            sparseArray.put(keyAt, new C10S(keyAt, sparseIntArray2.valueAt(i), sparseIntArray.get(keyAt, 0)));
        }
    }

    private final synchronized boolean A02() {
        return this.A04.A01 + this.A03.A01 > this.A05.A02;
    }

    public synchronized Object A03(C10S c10s) {
        Object poll;
        poll = c10s.A03.poll();
        if (poll != null) {
            c10s.A00++;
        }
        return poll;
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0093 A[Catch: all -> 0x00d1, TryCatch #0 {, blocks: (B:7:0x002b, B:9:0x0033, B:11:0x0048, B:12:0x0054, B:13:0x0057, B:18:0x005b, B:20:0x0068, B:23:0x0070, B:26:0x008e, B:28:0x0093, B:29:0x0099, B:30:0x00ac, B:31:0x007a, B:33:0x007e, B:35:0x0087, B:36:0x00b8, B:38:0x00bf, B:39:0x00c5, B:45:0x00d0, B:6:0x0023), top: B:5:0x0023, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00ac A[Catch: all -> 0x00d1, TryCatch #0 {, blocks: (B:7:0x002b, B:9:0x0033, B:11:0x0048, B:12:0x0054, B:13:0x0057, B:18:0x005b, B:20:0x0068, B:23:0x0070, B:26:0x008e, B:28:0x0093, B:29:0x0099, B:30:0x00ac, B:31:0x007a, B:33:0x007e, B:35:0x0087, B:36:0x00b8, B:38:0x00bf, B:39:0x00c5, B:45:0x00d0, B:6:0x0023), top: B:5:0x0023, inners: #1 }] */
    @Override // X.C10W, X.InterfaceC11340sK
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A6x(java.lang.Object r8) {
        /*
            Method dump skipped, instructions count: 212
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10O.A6x(java.lang.Object):void");
    }

    @Override // X.C0GI
    public final void A89(EnumC139810q enumC139810q) {
        int i;
        ArrayList A0Q;
        synchronized (this) {
            SparseArray sparseArray = this.A01;
            A0Q = AnonymousClass001.A0Q(sparseArray.size());
            SparseIntArray sparseIntArray = new SparseIntArray();
            for (int i2 = 0; i2 < sparseArray.size(); i2++) {
                C10S c10s = (C10S) sparseArray.valueAt(i2);
                if (c10s.A03.size() > 0) {
                    A0Q.add(c10s);
                }
                sparseIntArray.put(sparseArray.keyAt(i2), c10s.A00);
            }
            A01(sparseIntArray);
            C10T c10t = this.A03;
            c10t.A00 = 0;
            c10t.A01 = 0;
        }
        for (i = 0; i < A0Q.size(); i++) {
            C10S c10s2 = (C10S) A0Q.get(i);
            while (true) {
                Object poll = c10s2.A03.poll();
                if (poll == null) {
                    break;
                } else {
                    A04(poll);
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000d, code lost:
    
        if (r11.A03.A01 == 0) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00cb A[Catch: all -> 0x015b, TRY_ENTER, TryCatch #4 {, blocks: (B:95:0x005f, B:97:0x0065, B:99:0x0070, B:100:0x0084, B:101:0x0096, B:104:0x0078, B:106:0x007c, B:107:0x0098, B:34:0x00cb, B:36:0x00d8, B:37:0x00de, B:90:0x014f, B:91:0x015a), top: B:94:0x005f }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x014f A[Catch: all -> 0x015b, TRY_ENTER, TryCatch #4 {, blocks: (B:95:0x005f, B:97:0x0065, B:99:0x0070, B:100:0x0084, B:101:0x0096, B:104:0x0078, B:106:0x007c, B:107:0x0098, B:34:0x00cb, B:36:0x00d8, B:37:0x00de, B:90:0x014f, B:91:0x015a), top: B:94:0x005f }] */
    @Override // X.C10W
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object get(int r12) {
        /*
            Method dump skipped, instructions count: 353
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10O.get(int):java.lang.Object");
    }

    private final void A04(Object obj) {
        if (this instanceof C10R) {
            ((C10Z) obj).close();
        } else {
            if (this instanceof C10Q) {
                return;
            }
            ((Bitmap) obj).recycle();
        }
    }

    public C10O(C10V c10v, C10U c10u, C14O c14o) {
        this.A02 = c10v;
        this.A05 = c10u;
        this.A06 = c14o;
        A01(new SparseIntArray(0));
        this.A00 = Collections.newSetFromMap(new IdentityHashMap());
        this.A03 = new C10T();
        this.A04 = new C10T();
    }
}
