package X;

import android.util.Pair;
import com.facebook.common.util.TriState;
import java.io.Closeable;
import java.io.IOException;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.27w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C437927w {
    public float A00;
    public int A01;
    public C437827v A02;

    /* JADX INFO: Incorrect field signature: LX/27x<TK;TT;>.Multiplexer.ForwardingConsumer; */
    public C27y A03;

    /* JADX INFO: Incorrect field signature: TT; */
    public Closeable A04;
    public final K A05;
    public final CopyOnWriteArraySet<Pair<InterfaceC40921wI<T>, InterfaceC40391vP>> A06 = new CopyOnWriteArraySet<>();
    public final /* synthetic */ AbstractC438027x A07;

    public C437927w(AbstractC438027x abstractC438027x, K k) {
        this.A07 = abstractC438027x;
        this.A05 = k;
    }

    private synchronized C07E A00() {
        C07E c07e;
        C07E c07e2;
        c07e = C07E.A03;
        Iterator it = this.A06.iterator();
        while (it.hasNext()) {
            C437827v c437827v = (C437827v) ((InterfaceC40391vP) ((Pair) it.next()).second);
            synchronized (c437827v) {
                c07e2 = c437827v.A00;
            }
            C12060fs.A0P(c07e2, 1);
            if (c07e.ordinal() > c07e2.ordinal()) {
                c07e2 = c07e;
            }
            c07e = c07e2;
        }
        return c07e;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 X.27w) */
    public static synchronized ArrayList A01(C437927w c437927w) {
        ArrayList arrayList;
        synchronized (c437927w) {
            C437827v c437827v = c437927w.A02;
            if (c437827v == null) {
                return null;
            }
            boolean zA06 = c437927w.A06();
            synchronized (c437827v) {
                if (zA06 == c437827v.A02) {
                    arrayList = null;
                } else {
                    c437827v.A02 = zA06;
                    arrayList = new ArrayList(c437827v.A0A);
                }
            }
            return arrayList;
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 X.27w) */
    public static synchronized ArrayList A02(C437927w c437927w) {
        ArrayList arrayList;
        synchronized (c437927w) {
            C437827v c437827v = c437927w.A02;
            if (c437827v == null) {
                return null;
            }
            boolean zA07 = c437927w.A07();
            synchronized (c437827v) {
                if (zA07 == c437827v.A03) {
                    arrayList = null;
                } else {
                    c437827v.A03 = zA07;
                    arrayList = new ArrayList(c437827v.A0A);
                }
            }
            return arrayList;
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 X.27w) */
    public static synchronized ArrayList A03(C437927w c437927w) {
        ArrayList arrayList;
        synchronized (c437927w) {
            C437827v c437827v = c437927w.A02;
            if (c437827v == null) {
                return null;
            }
            C07E c07eA00 = c437927w.A00();
            synchronized (c437827v) {
                if (c07eA00 == c437827v.A00) {
                    arrayList = null;
                } else {
                    c437827v.A00 = c07eA00;
                    arrayList = new ArrayList(c437827v.A0A);
                }
            }
            return arrayList;
        }
    }

    public static void A04(TriState triState, C437927w c437927w) {
        C27n c27nA7W;
        synchronized (c437927w) {
            AbstractC28951ad.A01(Boolean.valueOf(c437927w.A02 == null));
            AbstractC28951ad.A01(Boolean.valueOf(c437927w.A03 == null));
            AbstractCollection abstractCollection = c437927w.A06;
            if (abstractCollection.isEmpty()) {
                c437927w.A07.A01(c437927w, c437927w.A05);
                return;
            }
            InterfaceC40391vP interfaceC40391vP = (InterfaceC40391vP) ((Pair) abstractCollection.iterator().next()).second;
            C437827v c437827v = (C437827v) interfaceC40391vP;
            C437627t c437627t = c437827v.A07;
            String str = c437827v.A09;
            C1vE c1vE = c437827v.A05;
            Object obj = c437827v.A08;
            EnumC40811w7 enumC40811w7 = c437827v.A06;
            boolean zA07 = c437927w.A07();
            boolean zA06 = c437927w.A06();
            C07E c07eA00 = c437927w.A00();
            if (interfaceC40391vP instanceof C437827v) {
                c27nA7W = ((C437827v) interfaceC40391vP).A04;
            } else {
                try {
                    c27nA7W = interfaceC40391vP.A7W();
                } catch (UnsupportedOperationException unused) {
                    c27nA7W = null;
                }
            }
            C437827v c437827v2 = new C437827v(c07eA00, c27nA7W, c1vE, enumC40811w7, c437627t, obj, str, zA07, zA06);
            c437927w.A02 = c437827v2;
            c437827v2.AJB(interfaceC40391vP.A79());
            if (triState != TriState.A03) {
                C437827v c437827v3 = c437927w.A02;
                int iOrdinal = triState.ordinal();
                boolean z = false;
                if (iOrdinal == 0) {
                    z = true;
                } else if (iOrdinal != 1) {
                    throw new IllegalStateException("No boolean equivalent for UNSET");
                }
                c437827v3.AJA("started_as_prefetch", Boolean.valueOf(z));
            }
            C27y c27y = new C27y(c437927w);
            c437927w.A03 = c27y;
            c437927w.A07.A01.AIw(c27y, c437927w.A02);
        }
    }

    public static void A05(Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException e) {
                throw new RuntimeException(e);
            }
        }
    }

    private synchronized boolean A06() {
        Iterator it = this.A06.iterator();
        while (it.hasNext()) {
            if (((InterfaceC40391vP) ((Pair) it.next()).second).ABf()) {
                return true;
            }
        }
        return false;
    }

    private synchronized boolean A07() {
        Iterator it = this.A06.iterator();
        while (it.hasNext()) {
            if (!((InterfaceC40391vP) ((Pair) it.next()).second).ABs()) {
                return false;
            }
        }
        return true;
    }
}
