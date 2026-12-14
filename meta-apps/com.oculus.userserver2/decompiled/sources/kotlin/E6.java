package kotlin;

import androidx.annotation.MainThread;
import androidx.lifecycle.Observer;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class E6<T> {
    public static final Object A08 = new Object();
    public boolean A01;
    public boolean A02;
    public int A03;
    public final Runnable A05;
    public volatile Object A06;
    public volatile Object A07;
    public final Object A04 = new Object();
    public C2z<Observer<? super T>, E6<T>.ObserverWrapper> A00 = new C2z<>();

    @MainThread
    public final void A00(T t) {
        if (!Ly.A00().A01()) {
            throw AnonymousClass00.A0A(C0Z.A04("Cannot invoke ", "setValue", " on a background thread"));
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
            C2z<Observer<? super T>, E6<T>.ObserverWrapper> c2z = this.A00;
            C0110Lv c0110Lv = new C0110Lv(c2z);
            c2z.A03.put(c0110Lv, false);
            while (c0110Lv.hasNext()) {
                ((Map.Entry) c0110Lv.next()).getValue();
                if (this.A01) {
                    break;
                }
            }
        } while (this.A01);
        this.A02 = false;
    }

    public E6() {
        Object obj = A08;
        this.A06 = obj;
        this.A05 = new E4(this);
        this.A07 = obj;
        this.A03 = -1;
    }
}
