package X;

import X.AbstractC10900dr;
import X.C06600Rj;
import X.C0U0;
import java.util.ArrayDeque;

/* renamed from: X.0da, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10730da<I extends C06600Rj, O extends AbstractC10900dr, E extends C0U0> implements InterfaceC10760dd<I, O, E> {
    public int A00;
    public int A01;
    public int A02;
    public E A04;
    public I A05;
    public boolean A06;
    public boolean A07;
    public final I[] A0B;
    public final O[] A0C;
    public final Thread A0D;
    public final Object A08 = AnonymousClass000.A0b();
    public long A03 = -9223372036854775807L;
    public final ArrayDeque<I> A09 = AnonymousClass000.A0s();
    public final ArrayDeque<O> A0A = AnonymousClass000.A0s();

    public AbstractC10730da(I[] iArr, O[] oArr) {
        this.A0B = iArr;
        this.A00 = iArr.length;
        for (int i = 0; i < this.A00; i++) {
            ((I[]) this.A0B)[i] = this instanceof AbstractC10570dK ? new C10950dw(1) : new C06600Rj(1);
        }
        this.A0C = oArr;
        int length = oArr.length;
        this.A01 = length;
        for (int i2 = 0; i2 < length; i2++) {
            oArr[i2] = this instanceof AbstractC10570dK ? new C10870do((AbstractC10570dK) this) : new C0UF((C10390d2) this);
        }
        Thread thread = new Thread() { // from class: X.0dZ
            public static final String __redex_internal_original_name = "SimpleDecoder$1";

            {
                super("ExoPlayer:SimpleDecoder");
            }

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:31:0x006e  */
            @Override // java.lang.Thread, java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws java.lang.IllegalAccessException, java.io.IOException, java.lang.IllegalArgumentException, X.C0UK, java.lang.reflect.InvocationTargetException {
                /*
                    Method dump skipped, instructions count: 746
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C10720dZ.run():void");
            }
        };
        this.A0D = thread;
        thread.start();
    }

    @Override // X.InterfaceC10760dd
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final O A3q() {
        O oRemoveFirst;
        synchronized (this.A08) {
            E e = this.A04;
            if (e != null) {
                throw e;
            }
            ArrayDeque<O> arrayDeque = this.A0A;
            oRemoveFirst = arrayDeque.isEmpty() ? null : arrayDeque.removeFirst();
        }
        return oRemoveFirst;
    }

    @Override // X.InterfaceC10760dd
    public final /* bridge */ /* synthetic */ Object A3o() {
        I i;
        synchronized (this.A08) {
            E e = this.A04;
            if (e != null) {
                throw e;
            }
            C0PR.A04(AnonymousClass002.A1U(this.A05));
            int i2 = this.A00;
            if (i2 == 0) {
                i = null;
            } else {
                I[] iArr = this.A0B;
                int i3 = i2 - 1;
                this.A00 = i3;
                i = iArr[i3];
            }
            this.A05 = i;
        }
        return i;
    }

    @Override // X.InterfaceC10760dd
    /* renamed from: AJP, reason: merged with bridge method [inline-methods] */
    public final void AJQ(I i) {
        Object obj = this.A08;
        synchronized (obj) {
            E e = this.A04;
            if (e != null) {
                throw e;
            }
            C0PR.A03(AnonymousClass000.A1X(i, this.A05));
            ArrayDeque<I> arrayDeque = this.A09;
            arrayDeque.addLast(i);
            if (!arrayDeque.isEmpty() && this.A01 > 0) {
                obj.notify();
            }
            this.A05 = null;
        }
    }

    @Override // X.InterfaceC10760dd
    public final void AJx() throws InterruptedException {
        Object obj = this.A08;
        synchronized (obj) {
            this.A07 = true;
            obj.notify();
        }
        try {
            this.A0D.join();
        } catch (InterruptedException unused) {
            AnonymousClass000.A14();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000f  */
    @Override // X.InterfaceC10760dd
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AM1(long r4) {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A08
            monitor-enter(r2)
            int r1 = r3.A00     // Catch: java.lang.Throwable -> L17
            I extends X.0Rj[] r0 = r3.A0B     // Catch: java.lang.Throwable -> L17
            int r0 = r0.length     // Catch: java.lang.Throwable -> L17
            if (r1 == r0) goto Lf
            boolean r1 = r3.A06     // Catch: java.lang.Throwable -> L17
            r0 = 0
            if (r1 == 0) goto L10
        Lf:
            r0 = 1
        L10:
            X.C0PR.A04(r0)     // Catch: java.lang.Throwable -> L17
            r3.A03 = r4     // Catch: java.lang.Throwable -> L17
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            return
        L17:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L17
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC10730da.AM1(long):void");
    }

    @Override // X.InterfaceC10760dd
    public final void flush() {
        synchronized (this.A08) {
            this.A06 = true;
            this.A02 = 0;
            I i = this.A05;
            if (i != null) {
                i.A02();
                I[] iArr = this.A0B;
                int i2 = this.A00;
                this.A00 = i2 + 1;
                iArr[i2] = i;
                this.A05 = null;
            }
            while (true) {
                ArrayDeque<I> arrayDeque = this.A09;
                if (arrayDeque.isEmpty()) {
                    break;
                }
                I iRemoveFirst = arrayDeque.removeFirst();
                iRemoveFirst.A02();
                I[] iArr2 = this.A0B;
                int i3 = this.A00;
                this.A00 = i3 + 1;
                iArr2[i3] = iRemoveFirst;
            }
            while (true) {
                ArrayDeque<O> arrayDeque2 = this.A0A;
                if (!arrayDeque2.isEmpty()) {
                    arrayDeque2.removeFirst().A03();
                }
            }
        }
    }
}
