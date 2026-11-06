package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.ILifecycleActionIPCService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1Xa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27991Xa extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ C28051Xh this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C27991Xa(C28051Xh c28051Xh) {
        super(0);
        this.this$0 = c28051Xh;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28051Xh c28051Xh = this.this$0;
        ILifecycleActionIPCService$Stub$Proxy iLifecycleActionIPCService$Stub$Proxy = (ILifecycleActionIPCService$Stub$Proxy) c28051Xh.A01;
        if (iLifecycleActionIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28051Xh.A03();
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                iLifecycleActionIPCService$Stub$Proxy.A00.transact(101, parcelObtain, parcelObtain2, AbstractC29511bZ.A07(parcelObtain, volumetricWindowTokenA03, "com.oculus.vrshell.privateipc.ILifecycleActionIPCService") ? 1 : 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
