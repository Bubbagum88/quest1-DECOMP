package com.facebook.redex;

import X.AnonymousClass002;
import X.C02940Rv;
import X.C05340dn;
import X.C0SA;
import X.C0c5;
import X.InterfaceC05360dp;
import X.InterfaceC05370dq;
import android.os.DeadObjectException;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;

/* loaded from: classes2.dex */
public class IDxSCallbackShape5S0200000_1 implements InterfaceC05360dp {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxSCallbackShape5S0200000_1(Object obj, int i, Object obj2) {
        this.A02 = i;
        this.A00 = obj;
        this.A01 = obj2;
    }

    @Override // X.InterfaceC05360dp
    public final boolean A5p(Object obj, String str) {
        if (this.A02 != 0) {
            C02940Rv.A08(str, obj);
            if (!AssistantContextualTipNavigationUtil.SYSTEM_UX_PACKAGE_NAME.equals(str)) {
                return false;
            }
            ((C0c5) this.A01).A0C.A02.size();
            return false;
        }
        try {
            ((InterfaceC05370dq) this.A01).A5o(obj, str);
            throw C0SA.A0K("Redex: Unreachable code after no-return invoke");
        } catch (DeadObjectException unused) {
            C05340dn c05340dn = (C05340dn) this.A00;
            Log.w("MicDataLogger", AnonymousClass002.A07("Client ", str, " lost connection or died. Unregistering for future requests"));
            synchronized (c05340dn) {
                if (str == null) {
                    return false;
                }
                c05340dn.A02.remove(str);
                return false;
            }
        } catch (RemoteException e) {
            Log.e("MicDataLogger", e.getMessage(), e);
            return false;
        }
    }
}
