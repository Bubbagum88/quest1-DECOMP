package X;

import android.os.IBinder;
import android.os.IInterface;
import com.oculus.vrshell.privateipc.IControlBarIPCService$Stub$Proxy;

/* renamed from: X.1Xf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28031Xf extends AbstractC28071Xp {
    @Override // X.AbstractC28071Xp
    public final /* bridge */ /* synthetic */ Object A04(IBinder iBinder) {
        C12060fs.A0P(iBinder, 0);
        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.IControlBarIPCService");
        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IControlBarIPCService$Stub$Proxy)) {
            return iInterfaceQueryLocalInterface;
        }
        IControlBarIPCService$Stub$Proxy iControlBarIPCService$Stub$Proxy = new IControlBarIPCService$Stub$Proxy();
        iControlBarIPCService$Stub$Proxy.A00 = iBinder;
        return iControlBarIPCService$Stub$Proxy;
    }

    @Override // X.AbstractC28071Xp
    public final String A05() {
        return "com.oculus.vrshell.privateipc.IControlBarIPCService";
    }

    @Override // X.AbstractC28071Xp
    public final boolean A09() {
        return true;
    }
}
