package X;

import java.io.Closeable;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.logging.Level;

/* renamed from: X.1ut, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40081ut<T> implements Cloneable, Closeable {
    public boolean A00;
    public final C40071us<T> A01;
    public final InterfaceC40141uz A02;
    public final Throwable A03;
    public static final InterfaceC28971af<Closeable> A05 = new InterfaceC28971af<Closeable>() { // from class: X.1u2
        @Override // X.InterfaceC28971af
        public final /* bridge */ /* synthetic */ void AJz(Closeable closeable) throws IOException {
            Closeable closeable2 = closeable;
            if (closeable2 != null) {
                try {
                    try {
                        closeable2.close();
                    } catch (IOException e) {
                        C39641u1.A00.log(Level.WARNING, "IOException thrown while closing Closeable.", (Throwable) e);
                    }
                } catch (IOException unused) {
                }
            }
        }
    };
    public static final InterfaceC40141uz A04 = new InterfaceC40141uz() { // from class: X.1ux
        @Override // X.InterfaceC40141uz
        public final void AKe(C40071us<Object> c40071us, Throwable th) {
            Object objA01 = c40071us.A01();
            AbstractC25841Lg.A04(AbstractC40081ut.class, "Finalized without closing: %x %x (type = %s)", Integer.valueOf(System.identityHashCode(this)), Integer.valueOf(System.identityHashCode(c40071us)), objA01 == null ? null : objA01.getClass().getName());
        }
    };

    /* JADX WARN: Incorrect types in method signature: (LX/1us<TT;>;LX/1uz;Ljava/lang/Throwable;)V */
    public AbstractC40081ut(InterfaceC40141uz interfaceC40141uz, C40071us c40071us, Throwable th) {
        this.A00 = false;
        this.A01 = c40071us;
        synchronized (c40071us) {
            C40071us.A00(c40071us);
            c40071us.A00++;
        }
        this.A02 = interfaceC40141uz;
        this.A03 = th;
    }

    /* JADX WARN: Incorrect types in method signature: <T::Ljava/io/Closeable;>(TT;)LX/1ut<TT;>; */
    public static C40091uu A00(Closeable closeable) {
        return new C40091uu(A04, A05, closeable);
    }

    public static <T> List<AbstractC40081ut<T>> A01(Collection<AbstractC40081ut<T>> collection) {
        if (collection == null) {
            return null;
        }
        ArrayList arrayListA0u = AnonymousClass000.A0u(collection.size());
        Iterator<AbstractC40081ut<T>> it = collection.iterator();
        while (it.hasNext()) {
            AbstractC40081ut<T> next = it.next();
            arrayListA0u.add(next != null ? next.A04() : null);
        }
        return arrayListA0u;
    }

    public static void A02(Iterable<? extends AbstractC40081ut<?>> iterable) {
        if (iterable != null) {
            for (AbstractC40081ut<?> abstractC40081ut : iterable) {
                if (abstractC40081ut != null) {
                    abstractC40081ut.close();
                }
            }
        }
    }

    public static boolean A03(AbstractC40081ut<?> abstractC40081ut) {
        return abstractC40081ut != null && abstractC40081ut.A07();
    }

    public final synchronized AbstractC40081ut<T> A04() {
        if (!A07()) {
            return null;
        }
        return A05();
    }

    public abstract AbstractC40081ut<T> A05();

    public final synchronized T A06() {
        T tA01;
        AbstractC28951ad.A05(!this.A00);
        tA01 = this.A01.A01();
        tA01.getClass();
        return tA01;
    }

    public final synchronized boolean A07() {
        return !this.A00;
    }

    public /* bridge */ /* synthetic */ Object clone() {
        throw C008403u.createAndThrow();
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
            C40071us<T> c40071us = this.A01;
            synchronized (c40071us) {
                C40071us.A00(c40071us);
                AbstractC28951ad.A01(Boolean.valueOf(c40071us.A00 > 0));
                i = c40071us.A00 - 1;
                c40071us.A00 = i;
            }
            if (i == 0) {
                synchronized (c40071us) {
                    t = c40071us.A01;
                    c40071us.A01 = null;
                }
                if (t != null) {
                    InterfaceC28971af<T> interfaceC28971af = c40071us.A02;
                    if (interfaceC28971af != null) {
                        interfaceC28971af.AJz(t);
                    }
                    Map<Object, Integer> map = C40071us.A03;
                    synchronized (map) {
                        Integer num = map.get(t);
                        if (num == null) {
                            AbstractC25841Lg.A0C("SharedReference", "No entry in sLiveObjects for value of type %s", t.getClass());
                        } else {
                            int iIntValue = num.intValue();
                            if (iIntValue == 1) {
                                map.remove(t);
                            } else {
                                map.put(t, Integer.valueOf(iIntValue - 1));
                            }
                        }
                    }
                }
            }
        }
    }

    public AbstractC40081ut(InterfaceC40141uz interfaceC40141uz, InterfaceC28971af interfaceC28971af, Object obj) {
        this.A00 = false;
        this.A01 = new C40071us<>(interfaceC28971af, obj);
        this.A02 = interfaceC40141uz;
        this.A03 = null;
    }
}
