package X;

import android.util.Pair;
import com.facebook.common.util.TriState;
import java.io.Closeable;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.13M, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13M {
    public float A00;
    public int A01;
    public C13L A02;
    public C13O A03;
    public Closeable A04;
    public final Object A05;
    public final CopyOnWriteArraySet A06 = new CopyOnWriteArraySet();
    public final /* synthetic */ C13N A07;

    private synchronized C13A A00() {
        C13A c13a;
        C13A c13a2;
        c13a = C13A.LOW;
        Iterator it = this.A06.iterator();
        while (it.hasNext()) {
            C13L c13l = (C13L) ((Pair) it.next()).second;
            synchronized (c13l) {
                c13a2 = c13l.A00;
            }
            c13a = C13A.getHigherPriority(c13a, c13a2);
        }
        return c13a;
    }

    public static synchronized List A01(C13M c13m) {
        ArrayList arrayList;
        synchronized (c13m) {
            C13L c13l = c13m.A02;
            if (c13l == null) {
                arrayList = null;
            } else {
                boolean A06 = c13m.A06();
                synchronized (c13l) {
                    if (A06 == c13l.A02) {
                        arrayList = null;
                    } else {
                        c13l.A02 = A06;
                        arrayList = new ArrayList(c13l.A0B);
                    }
                }
            }
        }
        return arrayList;
    }

    public static synchronized List A02(C13M c13m) {
        ArrayList arrayList;
        synchronized (c13m) {
            C13L c13l = c13m.A02;
            if (c13l == null) {
                arrayList = null;
            } else {
                boolean A07 = c13m.A07();
                synchronized (c13l) {
                    if (A07 == c13l.A03) {
                        arrayList = null;
                    } else {
                        c13l.A03 = A07;
                        arrayList = new ArrayList(c13l.A0B);
                    }
                }
            }
        }
        return arrayList;
    }

    public static synchronized List A03(C13M c13m) {
        ArrayList arrayList;
        synchronized (c13m) {
            C13L c13l = c13m.A02;
            if (c13l == null) {
                arrayList = null;
            } else {
                C13A A00 = c13m.A00();
                synchronized (c13l) {
                    if (A00 == c13l.A00) {
                        arrayList = null;
                    } else {
                        c13l.A00 = A00;
                        arrayList = new ArrayList(c13l.A0B);
                    }
                }
            }
        }
        return arrayList;
    }

    public static void A04(TriState triState, C13M c13m) {
        synchronized (c13m) {
            C06910gm.A1T(AnonymousClass000.A1U(c13m.A02));
            C06910gm.A1T(c13m.A03 == null);
            CopyOnWriteArraySet copyOnWriteArraySet = c13m.A06;
            if (copyOnWriteArraySet.isEmpty()) {
                c13m.A07.A00(c13m, c13m.A05);
                return;
            }
            C13L c13l = (C13L) ((Pair) copyOnWriteArraySet.iterator().next()).second;
            C143512l c143512l = c13l.A07;
            String str = c13l.A09;
            C13L c13l2 = new C13L(c13m.A00(), c13l.A04, c13l.A05, c13l.A06, c143512l, c13l.A08, str, null, c13m.A07(), c13m.A06());
            c13m.A02 = c13l2;
            c13l2.A08(c13l.A0C);
            if (triState.isSet()) {
                c13m.A02.A06("started_as_prefetch", Boolean.valueOf(triState.asBoolean()));
            }
            C13O c13o = new C13O(c13m);
            c13m.A03 = c13o;
            c13m.A07.A00.A6l(c13o, c13m.A02);
        }
    }

    private synchronized boolean A06() {
        boolean z;
        Iterator it = this.A06.iterator();
        while (true) {
            if (!it.hasNext()) {
                z = false;
                break;
            }
            if (((C13L) ((Pair) it.next()).second).A09()) {
                z = true;
                break;
            }
        }
        return z;
    }

    private synchronized boolean A07() {
        boolean z;
        Iterator it = this.A06.iterator();
        while (true) {
            if (!it.hasNext()) {
                z = true;
                break;
            }
            if (!((C13L) ((Pair) it.next()).second).A0A()) {
                z = false;
                break;
            }
        }
        return z;
    }

    public C13M(C13N c13n, Object obj) {
        this.A07 = c13n;
        this.A05 = obj;
    }

    public static void A05(Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException e) {
                throw new RuntimeException(e);
            }
        }
    }
}
