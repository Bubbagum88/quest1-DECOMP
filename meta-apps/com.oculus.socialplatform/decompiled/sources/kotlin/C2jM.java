package kotlin;

import android.graphics.Bitmap;
import android.os.SystemClock;
import androidx.annotation.VisibleForTesting;
import com.facebook.imagepipeline.cache.CountingMemoryCache;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.WeakHashMap;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.cache.common.HasDebugData] */
@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2jM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2jM<K, V> implements CountingMemoryCache<K, V>, C2jN<K, V> {

    @GuardedBy("this")
    public C2jL A00;

    @GuardedBy("this")
    public long A01;

    @GuardedBy("this")
    @VisibleForTesting
    public final Map<Bitmap, Object> A02 = new WeakHashMap();

    @GuardedBy("this")
    @VisibleForTesting
    public final C2j6<K, C2jQ<K, V>> A03;

    @GuardedBy("this")
    @VisibleForTesting
    public final C2j6<K, C2jQ<K, V>> A04;
    public final C2j8<V> A05;
    public final C0Nr<C2jL> A06;
    public final C2jT A07;

    private synchronized C2h2<V> A00(final C2jQ<K, V> c2jQ) {
        C0No.A04(AnonymousClass001.A1P(c2jQ.A01 ? 1 : 0));
        c2jQ.A00++;
        return C2h2.A01(new C2Pn<V>() { // from class: X.2jO
            @Override // kotlin.C2Pn
            public final void A7n(V v) {
                C2h2 A01;
                C2jM c2jM = this;
                C2jQ c2jQ2 = c2jQ;
                synchronized (c2jM) {
                    int i = c2jQ2.A00;
                    C0No.A04(AnonymousClass001.A1R(i));
                    int i2 = i - 1;
                    c2jQ2.A00 = i2;
                    if (!c2jQ2.A01 && i2 == 0) {
                        c2jM.A04.A04(c2jQ2.A03, c2jQ2);
                    }
                    A01 = C2jM.A01(c2jQ2, c2jM);
                }
                if (A01 != null) {
                    A01.close();
                }
                C2jM.A04(c2jM);
                C2jM.A03(c2jM);
            }
        }, c2jQ.A02.A04());
    }

    @Nullable
    public static synchronized C2h2 A01(C2jQ c2jQ, C2jM c2jM) {
        C2h2<V> c2h2;
        synchronized (c2jM) {
            c2h2 = (c2jQ.A01 && c2jQ.A00 == 0) ? c2jQ.A02 : null;
        }
        return c2h2;
    }

    private synchronized void A02(C2jQ<K, V> c2jQ) {
        C0No.A04(AnonymousClass001.A1P(c2jQ.A01 ? 1 : 0));
        c2jQ.A01 = true;
    }

    public static final void A03(C2jM c2jM) {
        ArrayList<C2jQ<K, V>> A0m;
        K next;
        synchronized (c2jM) {
            C2jL c2jL = c2jM.A00;
            int i = c2jL.A03;
            int i2 = c2jL.A00;
            C2j6<K, C2jQ<K, V>> c2j6 = c2jM.A03;
            int A00 = c2j6.A00();
            C2j6<K, C2jQ<K, V>> c2j62 = c2jM.A04;
            int min = Math.min(i, i2 - (A00 - c2j62.A00()));
            C2jL c2jL2 = c2jM.A00;
            int min2 = Math.min(c2jL2.A04, c2jL2.A02 - (c2j6.A01() - c2j62.A01()));
            int max = Math.max(min, 0);
            int max2 = Math.max(min2, 0);
            if (c2j62.A00() > max || c2j62.A01() > max2) {
                A0m = AnonymousClass001.A0m();
                while (true) {
                    if (c2j62.A00() <= max && c2j62.A01() <= max2) {
                        break;
                    }
                    synchronized (c2j62) {
                        try {
                            LinkedHashMap<K, V> linkedHashMap = c2j62.A02;
                            next = linkedHashMap.isEmpty() ? null : linkedHashMap.keySet().iterator().next();
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    if (next == null) {
                        throw AnonymousClass001.A0N(String.format("key is null, but exclusiveEntries count: %d, size: %d", AnonymousClass001.A1b(Integer.valueOf(c2j62.A00()), c2j62.A01())));
                    }
                    c2j62.A02(next);
                    A0m.add((C2jQ) c2j6.A02(next));
                }
            } else {
                A0m = null;
            }
            c2jM.A05(A0m);
        }
        if (A0m != null) {
            Iterator<C2jQ<K, V>> it = A0m.iterator();
            while (it.hasNext()) {
                C2h2 A01 = A01(it.next(), c2jM);
                if (A01 != null) {
                    A01.close();
                }
            }
            Iterator<C2jQ<K, V>> it2 = A0m.iterator();
            while (it2.hasNext()) {
                it2.next();
            }
        }
    }

    public static synchronized void A04(C2jM c2jM) {
        synchronized (c2jM) {
            if (c2jM.A01 + c2jM.A00.A05 <= SystemClock.uptimeMillis()) {
                c2jM.A01 = SystemClock.uptimeMillis();
                C2jL c2jL = c2jM.A06.get();
                C0No.A02(c2jL, "mMemoryCacheParamsSupplier returned null");
                c2jM.A00 = c2jL;
            }
        }
    }

    private synchronized void A05(@Nullable ArrayList<C2jQ<K, V>> arrayList) {
        if (arrayList != null) {
            Iterator<C2jQ<K, V>> it = arrayList.iterator();
            while (it.hasNext()) {
                A02(it.next());
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TK;LX/2h2<TV;>;)LX/2h2<TV;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C2jN
    @Nullable
    public final C2h2 A1a(C2h2 c2h2, Object obj) {
        C2h2<V> c2h22;
        C2h2 c2h23 = null;
        A04(this);
        synchronized (this) {
            C2j6<K, C2jQ<K, V>> c2j6 = this.A04;
            c2j6.A02(obj);
            C2j6<K, C2jQ<K, V>> c2j62 = this.A03;
            C2jQ<K, V> A02 = c2j62.A02(obj);
            c2h22 = null;
            if (A02 != null) {
                A02(A02);
                c2h23 = A01(A02, this);
            }
            int A4M = this.A05.A4M(c2h2.A04());
            if (A4M <= this.A00.A01) {
                if (c2j62.A00() - c2j6.A00() <= this.A00.A00 - 1) {
                    if (c2j62.A01() - c2j6.A01() <= this.A00.A02 - A4M) {
                        C2jQ<K, V> c2jQ = new C2jQ<>(c2h2, obj);
                        c2j62.A04(obj, c2jQ);
                        c2h22 = A00(c2jQ);
                    }
                }
            }
        }
        if (c2h23 != null) {
            c2h23.close();
        }
        A03(this);
        return c2h22;
    }

    @Override // kotlin.C2jN
    @Nullable
    public final C2h2<V> A2n(K k) {
        C2jQ<K, V> c2jQ;
        C2h2<V> A00;
        synchronized (this) {
            this.A04.A02(k);
            C2j6<K, C2jQ<K, V>> c2j6 = this.A03;
            synchronized (c2j6) {
                c2jQ = c2j6.A02.get(k);
            }
            C2jQ<K, V> c2jQ2 = c2jQ;
            A00 = c2jQ2 != null ? A00(c2jQ2) : null;
        }
        A04(this);
        A03(this);
        return A00;
    }

    @Override // kotlin.C2jN
    public final int A7t(C0Np<K> c0Np) {
        ArrayList<C2jQ<K, V>> A03;
        ArrayList<C2jQ<K, V>> A032;
        synchronized (this) {
            A03 = this.A04.A03(c0Np);
            A032 = this.A03.A03(c0Np);
            A05(A032);
        }
        Iterator<C2jQ<K, V>> it = A032.iterator();
        while (it.hasNext()) {
            C2h2 A01 = A01(it.next(), this);
            if (A01 != null) {
                A01.close();
            }
        }
        Iterator<C2jQ<K, V>> it2 = A03.iterator();
        while (it2.hasNext()) {
            it2.next();
        }
        A04(this);
        A03(this);
        return A032.size();
    }

    public C2jM(C0Nr c0Nr, C2jT c2jT, final C2j8 c2j8) {
        this.A05 = c2j8;
        this.A04 = new C2j6<>(new C2j8<C2jQ<K, V>>() { // from class: X.2jR
            @Override // kotlin.C2j8
            public final /* bridge */ /* synthetic */ int A4M(Object obj) {
                return c2j8.A4M(((C2jQ) obj).A02.A04());
            }
        });
        this.A03 = new C2j6<>(new C2j8<C2jQ<K, V>>() { // from class: X.2jR
            @Override // kotlin.C2j8
            public final /* bridge */ /* synthetic */ int A4M(Object obj) {
                return c2j8.A4M(((C2jQ) obj).A02.A04());
            }
        });
        this.A07 = c2jT;
        this.A06 = c0Nr;
        Object obj = c0Nr.get();
        C0No.A02(obj, "mMemoryCacheParamsSupplier returned null");
        this.A00 = (C2jL) obj;
        this.A01 = SystemClock.uptimeMillis();
    }
}
