package X;

import android.os.DeadObjectException;
import android.os.Handler;
import android.os.RemoteException;
import android.util.Log;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0dn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05340dn {
    public final Handler A00;
    public final String A01;
    public final Map A02;

    public final synchronized void A00(Object obj, String str) {
        if (str == null) {
            A00(obj, C0SA.A0M());
        } else {
            this.A02.put(str, obj);
        }
    }

    public final synchronized boolean A01(InterfaceC05360dp interfaceC05360dp) {
        boolean z;
        String str;
        String A02;
        Exception exc;
        boolean z2;
        z = false;
        ArrayList A0R = AnonymousClass000.A0R();
        Map map = this.A02;
        A0R.addAll(map.entrySet());
        Iterator it = A0R.iterator();
        while (it.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(it);
            String A0k = C0S9.A0k(A0W);
            try {
                z2 = interfaceC05360dp.A5p(A0W.getValue(), A0k);
            } catch (DeadObjectException unused) {
                Log.w(this.A01, AnonymousClass002.A07("Client ", A0k, " lost connection or died. Unregistering for future requests"));
                if (A0k != null) {
                    map.remove(A0k);
                }
                z2 = false;
                z |= z2;
            } catch (RemoteException e) {
                str = this.A01;
                A02 = e.getMessage();
                exc = e;
                Log.e(str, A02, exc);
                z2 = false;
                z |= z2;
            } catch (Exception e2) {
                str = this.A01;
                A02 = AnonymousClass002.A02("Client threw an exception. Catching it here to prevent service crash. Error: ", e2.getMessage());
                exc = e2;
                Log.e(str, A02, exc);
                z2 = false;
                z |= z2;
            }
            z |= z2;
        }
        return z;
    }

    public C05340dn(String str) {
        Handler A0F = C0S9.A0F();
        this.A02 = Collections.synchronizedMap(AnonymousClass000.A0T());
        this.A00 = A0F;
        this.A01 = str;
    }
}
