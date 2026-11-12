package X;

import android.os.IBinder;
import android.os.IInterface;
import com.oculus.vrshell.privateipc.IModalClosedIPCService$Stub$Proxy;

/* renamed from: X.1Xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28001Xb extends AbstractC28071Xp {
    @Override // X.AbstractC28071Xp
    public final /* bridge */ /* synthetic */ Object A04(IBinder iBinder) {
        C12060fs.A0P(iBinder, 0);
        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.vrshell.privateipc.IModalClosedIPCService");
        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IModalClosedIPCService$Stub$Proxy)) {
            return iInterfaceQueryLocalInterface;
        }
        IModalClosedIPCService$Stub$Proxy iModalClosedIPCService$Stub$Proxy = new IModalClosedIPCService$Stub$Proxy();
        iModalClosedIPCService$Stub$Proxy.A00 = iBinder;
        return iModalClosedIPCService$Stub$Proxy;
    }

    @Override // X.AbstractC28071Xp
    public final String A05() {
        return "com.oculus.vrshell.privateipc.IModalClosedIPCService";
    }
}
