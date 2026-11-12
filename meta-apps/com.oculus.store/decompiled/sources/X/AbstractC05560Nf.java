package X;

import android.os.Handler;
import androidx.media3.common.util.Util;
import java.util.HashMap;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Nf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05560Nf<T> extends AbstractC05640Nn {
    public Handler A00;
    public C0CB A01;
    public final HashMap<T, C05600Nj<T>> A02 = new HashMap<>();

    @Override // X.AbstractC05640Nn
    public void A0B() {
        HashMap<T, C05600Nj<T>> map = this.A02;
        for (C05600Nj<T> c05600Nj : map.values()) {
            InterfaceC05550Ne interfaceC05550Ne = c05600Nj.A02;
            interfaceC05550Ne.AK8(c05600Nj.A01);
            C05710Nv c05710Nv = c05600Nj.A00;
            interfaceC05550Ne.AKI(c05710Nv);
            interfaceC05550Ne.AKH(c05710Nv);
        }
        map.clear();
    }

    @Override // X.AbstractC05640Nn
    public void A0C(C0CB c0cb) {
        this.A01 = c0cb;
        this.A00 = Util.A0J(null);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;LX/0Ne;)V */
    public final void A0D(InterfaceC05550Ne interfaceC05550Ne, final Object obj) {
        HashMap<T, C05600Nj<T>> map = this.A02;
        C0PR.A03(!map.containsKey(obj));
        InterfaceC05660Np interfaceC05660Np = new InterfaceC05660Np() { // from class: X.0Nk
            /* JADX WARN: Removed duplicated region for block: B:14:0x003b  */
            /* JADX WARN: Removed duplicated region for block: B:38:0x00d1  */
            /* JADX WARN: Removed duplicated region for block: B:59:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Type inference failed for: r0v5, types: [X.0Nm] */
            @Override // X.InterfaceC05660Np
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void AHC(androidx.media3.common.Timeline r18, X.InterfaceC05550Ne r19) {
                /*
                    Method dump skipped, instructions count: 307
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C05610Nk.AHC(androidx.media3.common.Timeline, X.0Ne):void");
            }
        };
        C05710Nv c05710Nv = new C05710Nv(this, obj);
        map.put(obj, new C05600Nj<>(c05710Nv, interfaceC05660Np, interfaceC05550Ne));
        Handler handler = this.A00;
        handler.getClass();
        interfaceC05550Ne.A1d(handler, c05710Nv);
        Handler handler2 = this.A00;
        handler2.getClass();
        CopyOnWriteArrayList<C05620Nl> copyOnWriteArrayList = ((AbstractC05640Nn) interfaceC05550Ne).A03.A02;
        C05620Nl c05620Nl = new C05620Nl();
        c05620Nl.A00 = handler2;
        c05620Nl.A01 = c05710Nv;
        copyOnWriteArrayList.add(c05620Nl);
        C0CB c0cb = this.A01;
        C0VL c0vl = super.A00;
        C0PR.A01(c0vl);
        interfaceC05550Ne.AIs(c0cb, c0vl, interfaceC05660Np);
        if (!this.A05.isEmpty()) {
            return;
        }
        interfaceC05550Ne.A3y(interfaceC05660Np);
    }

    @Override // X.InterfaceC05550Ne
    public void ACd() {
        Iterator itA0z = AnonymousClass002.A0z(this.A02);
        while (itA0z.hasNext()) {
            ((C05600Nj) itA0z.next()).A02.ACd();
        }
    }
}
