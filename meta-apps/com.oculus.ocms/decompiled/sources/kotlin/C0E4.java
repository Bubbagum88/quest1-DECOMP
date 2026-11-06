package kotlin;

import androidx.annotation.MainThread;
import androidx.lifecycle.Observer;
import java.util.Map;

/* renamed from: X.0E4, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0E4<T> {
    public static final Object A08 = new Object();
    public boolean A01;
    public boolean A02;
    public int A03;
    public final Runnable A05;
    public volatile Object A06;
    public volatile Object A07;
    public final Object A04 = new Object();
    public AnonymousClass031<Observer<? super T>, C0E4<T>.ObserverWrapper> A00 = new AnonymousClass031<>();

    @MainThread
    public final void A00(T t) {
        if (!C0WZ.A00().A03()) {
            throw AnonymousClass000.A0H(AnonymousClass008.A0C("Cannot invoke ", "setValue", " on a background thread"));
        }
        this.A03++;
        this.A07 = t;
        if (this.A02) {
            this.A01 = true;
            return;
        }
        this.A02 = true;
        do {
            this.A01 = false;
            AnonymousClass031<Observer<? super T>, C0E4<T>.ObserverWrapper> anonymousClass031 = this.A00;
            C0WW c0ww = new C0WW(anonymousClass031);
            anonymousClass031.A03.put(c0ww, false);
            while (c0ww.hasNext()) {
                ((Map.Entry) c0ww.next()).getValue();
                if (this.A01) {
                    break;
                }
            }
        } while (this.A01);
        this.A02 = false;
    }

    public C0E4() {
        Object obj = A08;
        this.A06 = obj;
        this.A05 = new Runnable() { // from class: X.0E2
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj2;
                C0E4 c0e4 = this.A00;
                synchronized (c0e4.A04) {
                    obj2 = c0e4.A06;
                    c0e4.A06 = C0E4.A08;
                }
                c0e4.A00(obj2);
            }
        };
        this.A07 = obj;
        this.A03 = -1;
    }
}
