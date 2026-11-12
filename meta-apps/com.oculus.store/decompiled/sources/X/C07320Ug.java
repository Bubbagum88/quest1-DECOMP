package X;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import java.util.ArrayDeque;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0Ug, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07320Ug<T> {
    public boolean A00;
    public boolean A01;
    public final C0W8 A02;
    public final InterfaceC07620Vl A03;
    public final C0PC<T> A04;
    public final CopyOnWriteArraySet<C0VN<T>> A05;
    public final Object A06 = new Object();
    public final ArrayDeque<Runnable> A07 = new ArrayDeque<>();
    public final ArrayDeque<Runnable> A08 = new ArrayDeque<>();

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/CopyOnWriteArraySet<LX/0VN<TT;>;>;Landroid/os/Looper;LX/0W8;LX/0PC<TT;>;Z)V */
    public C07320Ug(Looper looper, C0W8 c0w8, C0PC c0pc, CopyOnWriteArraySet copyOnWriteArraySet, boolean z) {
        this.A02 = c0w8;
        this.A05 = copyOnWriteArraySet;
        this.A04 = c0pc;
        this.A03 = c0w8.A3N(new Handler.Callback() { // from class: X.0V2
            @Override // android.os.Handler.Callback
            public final boolean handleMessage(Message message) {
                C07320Ug c07320Ug = this.A00;
                Iterator it = c07320Ug.A05.iterator();
                while (it.hasNext()) {
                    C0VN c0vn = (C0VN) it.next();
                    C0PC<T> c0pc2 = c07320Ug.A04;
                    if (!c0vn.A02 && c0vn.A01) {
                        C0PN c0pnA00 = c0vn.A00.A00();
                        c0vn.A00 = new C0VI();
                        c0vn.A01 = false;
                        c0pc2.ABK(c0pnA00, c0vn.A03);
                    }
                    if (((C0V8) c07320Ug.A03).A00.hasMessages(1)) {
                        break;
                    }
                }
                return true;
            }
        }, looper);
        this.A00 = z;
    }

    public static void A00(C07320Ug c07320Ug) {
        if (c07320Ug.A00) {
            C0PR.A04(Thread.currentThread() == ((C0V8) c07320Ug.A03).A00.getLooper().getThread());
        }
    }

    public final void A01() {
        A00(this);
        ArrayDeque<Runnable> arrayDeque = this.A08;
        if (arrayDeque.isEmpty()) {
            return;
        }
        InterfaceC07620Vl interfaceC07620Vl = this.A03;
        Handler handler = ((C0V8) interfaceC07620Vl).A00;
        if (!handler.hasMessages(1)) {
            C0VP c0vpAD5 = interfaceC07620Vl.AD5(1);
            Message message = c0vpAD5.A00;
            message.getClass();
            handler.sendMessageAtFrontOfQueue(message);
            C0VP.A01(c0vpAD5);
        }
        ArrayDeque<Runnable> arrayDeque2 = this.A07;
        boolean zIsEmpty = arrayDeque2.isEmpty();
        arrayDeque2.addAll(arrayDeque);
        arrayDeque.clear();
        if (zIsEmpty) {
            while (!arrayDeque2.isEmpty()) {
                arrayDeque2.peekFirst().run();
                arrayDeque2.removeFirst();
            }
        }
    }

    public final void A02() {
        A00(this);
        synchronized (this.A06) {
            this.A01 = true;
        }
        CopyOnWriteArraySet<C0VN<T>> copyOnWriteArraySet = this.A05;
        Iterator<C0VN<T>> it = copyOnWriteArraySet.iterator();
        while (it.hasNext()) {
            C0VN<T> next = it.next();
            C0PC<T> c0pc = this.A04;
            next.A02 = true;
            if (next.A01) {
                next.A01 = false;
                c0pc.ABK(next.A00.A00(), next.A03);
            }
        }
        copyOnWriteArraySet.clear();
    }

    /* JADX WARN: Incorrect types in method signature: (ILX/0WK<TT;>;)V */
    public final void A03(final C0WK c0wk, final int i) {
        A00(this);
        final CopyOnWriteArraySet copyOnWriteArraySet = new CopyOnWriteArraySet(this.A05);
        this.A08.add(new Runnable() { // from class: X.0VJ
            public static final String __redex_internal_original_name = "ListenerSet$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                CopyOnWriteArraySet copyOnWriteArraySet2 = copyOnWriteArraySet;
                int i2 = i;
                C0WK c0wk2 = c0wk;
                Iterator it = copyOnWriteArraySet2.iterator();
                while (it.hasNext()) {
                    C0VN c0vn = (C0VN) it.next();
                    if (!c0vn.A02) {
                        if (i2 != -1) {
                            c0vn.A00.A01(i2);
                        }
                        c0vn.A01 = true;
                        c0wk2.ABI(c0vn.A03);
                    }
                }
            }
        });
    }

    public final void A04(T t) {
        synchronized (this.A06) {
            if (!this.A01) {
                this.A05.add(new C0VN<>(t));
            }
        }
    }
}
