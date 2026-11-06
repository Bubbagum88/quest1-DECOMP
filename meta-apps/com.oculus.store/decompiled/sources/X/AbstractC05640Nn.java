package X;

import android.os.Handler;
import android.os.Looper;
import androidx.media3.common.Timeline;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Nn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05640Nn implements InterfaceC05550Ne {
    public C0VL A00;
    public Looper A01;
    public Timeline A02;
    public final ArrayList<InterfaceC05660Np> A06 = new ArrayList<>(1);
    public final HashSet<InterfaceC05660Np> A05 = new HashSet<>(1);
    public final C05700Nu A04 = new C05700Nu();
    public final C05720Nw A03 = new C05720Nw();

    public final C05700Nu A09(C0PM c0pm) {
        return new C05700Nu(c0pm, this.A04.A02, 0);
    }

    public final void A0A(Timeline timeline) {
        this.A02 = timeline;
        Iterator<InterfaceC05660Np> it = this.A06.iterator();
        while (it.hasNext()) {
            it.next().AHC(timeline, this);
        }
    }

    public abstract void A0B();

    public abstract void A0C(C0CB c0cb);

    @Override // X.InterfaceC05550Ne
    public final void A1d(Handler handler, C0O0 c0o0) {
        handler.getClass();
        c0o0.getClass();
        CopyOnWriteArrayList<C05650No> copyOnWriteArrayList = this.A04.A02;
        C05650No c05650No = new C05650No();
        c05650No.A00 = handler;
        c05650No.A01 = c0o0;
        copyOnWriteArrayList.add(c05650No);
    }

    @Override // X.InterfaceC05550Ne
    public final void A3y(InterfaceC05660Np interfaceC05660Np) {
        HashSet<InterfaceC05660Np> hashSet = this.A05;
        boolean zIsEmpty = hashSet.isEmpty();
        hashSet.remove(interfaceC05660Np);
        if (!zIsEmpty && hashSet.isEmpty() && (this instanceof AbstractC05560Nf)) {
            Iterator itA0z = AnonymousClass002.A0z(((AbstractC05560Nf) this).A02);
            while (itA0z.hasNext()) {
                C05600Nj c05600Nj = (C05600Nj) itA0z.next();
                c05600Nj.A02.A3y(c05600Nj.A01);
            }
        }
    }

    @Override // X.InterfaceC05550Ne
    public final void A4J(InterfaceC05660Np interfaceC05660Np) {
        this.A01.getClass();
        HashSet<InterfaceC05660Np> hashSet = this.A05;
        boolean zIsEmpty = hashSet.isEmpty();
        hashSet.add(interfaceC05660Np);
        if (zIsEmpty && (this instanceof AbstractC05560Nf)) {
            Iterator itA0z = AnonymousClass002.A0z(((AbstractC05560Nf) this).A02);
            while (itA0z.hasNext()) {
                C05600Nj c05600Nj = (C05600Nj) itA0z.next();
                c05600Nj.A02.A4J(c05600Nj.A01);
            }
        }
    }

    @Override // X.InterfaceC05550Ne
    public final /* synthetic */ Timeline A7b() {
        if (this instanceof AbstractC05540Nd) {
            return ((AbstractC05540Nd) this).A00.A7b();
        }
        return null;
    }

    @Override // X.InterfaceC05550Ne
    public final /* synthetic */ boolean ABz() {
        if (this instanceof AbstractC05540Nd) {
            return ((AbstractC05540Nd) this).A00.ABz();
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000b  */
    @Override // X.InterfaceC05550Ne
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AIs(X.C0CB r4, X.C0VL r5, X.InterfaceC05660Np r6) {
        /*
            r3 = this;
            android.os.Looper r2 = android.os.Looper.myLooper()
            android.os.Looper r1 = r3.A01
            if (r1 == 0) goto Lb
            r0 = 0
            if (r1 != r2) goto Lc
        Lb:
            r0 = 1
        Lc:
            X.C0PR.A03(r0)
            r3.A00 = r5
            androidx.media3.common.Timeline r1 = r3.A02
            java.util.ArrayList<X.0Np> r0 = r3.A06
            r0.add(r6)
            android.os.Looper r0 = r3.A01
            if (r0 != 0) goto L27
            r3.A01 = r2
            java.util.HashSet<X.0Np> r0 = r3.A05
            r0.add(r6)
            r3.A0C(r4)
        L26:
            return
        L27:
            if (r1 == 0) goto L26
            r3.A4J(r6)
            r6.AHC(r1, r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC05640Nn.AIs(X.0CB, X.0VL, X.0Np):void");
    }

    @Override // X.InterfaceC05550Ne
    public final void AK8(InterfaceC05660Np interfaceC05660Np) {
        ArrayList<InterfaceC05660Np> arrayList = this.A06;
        arrayList.remove(interfaceC05660Np);
        if (!arrayList.isEmpty()) {
            A3y(interfaceC05660Np);
            return;
        }
        this.A01 = null;
        this.A02 = null;
        this.A00 = null;
        this.A05.clear();
        A0B();
    }

    @Override // X.InterfaceC05550Ne
    public final void AKH(C0O7 c0o7) {
        CopyOnWriteArrayList<C05620Nl> copyOnWriteArrayList = this.A03.A02;
        Iterator<C05620Nl> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            C05620Nl next = it.next();
            if (next.A01 == c0o7) {
                copyOnWriteArrayList.remove(next);
            }
        }
    }

    @Override // X.InterfaceC05550Ne
    public final void AKI(C0O0 c0o0) {
        CopyOnWriteArrayList<C05650No> copyOnWriteArrayList = this.A04.A02;
        Iterator<C05650No> it = copyOnWriteArrayList.iterator();
        while (it.hasNext()) {
            C05650No next = it.next();
            if (next.A01 == c0o0) {
                copyOnWriteArrayList.remove(next);
            }
        }
    }

    @Override // X.InterfaceC05550Ne
    public final /* synthetic */ void ANt(C0LI c0li) {
        if (this instanceof AbstractC05540Nd) {
            ((AbstractC05540Nd) this).A00.ANt(c0li);
        } else if (this instanceof C06190Ps) {
            C06190Ps c06190Ps = (C06190Ps) this;
            synchronized (c06190Ps) {
                c06190Ps.A01 = c0li;
            }
        }
    }
}
