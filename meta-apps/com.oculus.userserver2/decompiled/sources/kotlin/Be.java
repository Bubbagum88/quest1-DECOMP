package kotlin;

/* loaded from: classes.dex */
public final class Be extends WZ {
    /* JADX WARN: Incorrect types in method signature: (LX/5v<*>;LX/WV;LX/WV;)Z */
    @Override // kotlin.WZ
    public final boolean A02(WV wv, WV wv2, C5v c5v) {
        boolean z;
        synchronized (c5v) {
            if (c5v.listeners == wv) {
                c5v.listeners = wv2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/5v<*>;LX/WS;LX/WS;)Z */
    @Override // kotlin.WZ
    public final boolean A03(WS ws, WS ws2, C5v c5v) {
        boolean z;
        synchronized (c5v) {
            if (c5v.waiters == ws) {
                c5v.waiters = ws2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    @Override // kotlin.WZ
    public final boolean A04(C5v<?> c5v, Object obj, Object obj2) {
        boolean z;
        synchronized (c5v) {
            if (c5v.value == obj) {
                c5v.value = obj2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    @Override // kotlin.WZ
    public final void A00(WS ws, WS ws2) {
        ws.next = ws2;
    }

    @Override // kotlin.WZ
    public final void A01(WS ws, Thread thread) {
        ws.thread = thread;
    }
}
