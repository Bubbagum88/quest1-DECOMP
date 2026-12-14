package kotlin;

import com.facebook.infer.annotation.FalseOnNull;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.PropagatesNullable;
import java.io.Closeable;
import java.io.IOException;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2h2, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2h2<T> implements Cloneable, Closeable {
    public static final C2Pn<Closeable> A04 = new C2Pn<Closeable>() { // from class: X.2h6
        @Override // kotlin.C2Pn
        public final /* bridge */ /* synthetic */ void A7n(Closeable closeable) {
            try {
                C02460Nb.A00(closeable);
            } catch (IOException unused) {
            }
        }
    };
    public static final C2h5 A05 = new C2h5() { // from class: X.2h4
        @Override // kotlin.C2h5
        public final void A81(C2Q3<Object> c2q3, @Nullable Throwable th) {
            Object A01 = c2q3.A01();
            C0Ny.A01(C2h2.class, "Finalized without closing: %x %x (type = %s)", C1Ge.A0Z(this), C1Ge.A0Z(c2q3), A01 == null ? null : AnonymousClass001.A0U(A01));
        }
    };

    @GuardedBy("this")
    public boolean A00;
    public final C2h5 A01;
    public final C2Q3<T> A02;

    @Nullable
    public final Throwable A03;

    public C2h2(C2h5 c2h5, C2Pn c2Pn, Object obj) {
        this.A00 = false;
        this.A02 = new C2Q3<>(c2Pn, obj);
        this.A01 = c2h5;
        this.A03 = null;
    }

    public final synchronized T A04() {
        C0No.A04(AnonymousClass001.A1P(this.A00 ? 1 : 0));
        return this.A02.A01();
    }

    public final synchronized boolean A05() {
        return !this.A00;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        T t;
        synchronized (this) {
            if (this.A00) {
                return;
            }
            this.A00 = true;
            C2Q3<T> c2q3 = this.A02;
            synchronized (c2q3) {
                C2Q3.A00(c2q3);
                C1Gc.A1V(AnonymousClass001.A1R(c2q3.A00));
                i = c2q3.A00 - 1;
                c2q3.A00 = i;
            }
            if (i == 0) {
                synchronized (c2q3) {
                    t = c2q3.A01;
                    c2q3.A01 = null;
                }
                if (t != null) {
                    c2q3.A02.A7n(t);
                    Map<Object, Integer> map = C2Q3.A03;
                    synchronized (map) {
                        Integer num = map.get(t);
                        if (num == null) {
                            C0Ny.A06("SharedReference", "No entry in sLiveObjects for value of type %s", t.getClass());
                        } else {
                            int intValue = num.intValue();
                            if (intValue == 1) {
                                map.remove(t);
                            } else {
                                C1Gd.A1O(t, map, intValue - 1);
                            }
                        }
                    }
                }
            }
        }
    }

    @Nullable
    public static <T> C2h2<T> A00(@Nullable C2h2<T> c2h2) {
        C2h2<T> A03;
        if (c2h2 == null) {
            return null;
        }
        synchronized (c2h2) {
            A03 = c2h2.A05() ? c2h2.A03() : null;
        }
        return A03;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(TT;LX/2Pn<TT;>;)LX/2h2<TT;>; */
    public static C2h2 A01(@PropagatesNullable C2Pn c2Pn, Object obj) {
        C2h5 c2h5 = A05;
        if (obj != null) {
            return new C2h3(c2h5, c2Pn, obj);
        }
        return null;
    }

    @FalseOnNull
    public static boolean A02(@Nullable C2h2<?> c2h2) {
        return c2h2 != null && c2h2.A05();
    }

    public /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        throw null;
    }

    public final C2h2<T> A03() {
        C0No.A04(A05());
        C2Q3<T> c2q3 = this.A02;
        C2h5 c2h5 = this.A01;
        Throwable th = this.A03;
        return new C2h3(c2h5, c2q3, th != null ? new Throwable(th) : null);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Q3<TT;>;LX/2h5;Ljava/lang/Throwable;)V */
    public C2h2(C2h5 c2h5, C2Q3 c2q3, @Nullable Throwable th) {
        this.A00 = false;
        this.A02 = c2q3;
        synchronized (c2q3) {
            C2Q3.A00(c2q3);
            c2q3.A00++;
        }
        this.A01 = c2h5;
        this.A03 = th;
    }
}
