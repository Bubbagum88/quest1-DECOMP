package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.ICooperativeStateIPCService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1XV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XV extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ C28021Xe this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1XV(C28021Xe c28021Xe) {
        super(0);
        this.this$0 = c28021Xe;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28021Xe c28021Xe = this.this$0;
        ICooperativeStateIPCService$Stub$Proxy iCooperativeStateIPCService$Stub$Proxy = (ICooperativeStateIPCService$Stub$Proxy) c28021Xe.A01;
        if (iCooperativeStateIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28021Xe.A03();
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                boolean zA07 = AbstractC29511bZ.A07(parcelObtain, volumetricWindowTokenA03, "com.oculus.vrshell.privateipc.ICooperativeStateIPCService");
                parcelObtain.writeStrongInterface(null);
                iCooperativeStateIPCService$Stub$Proxy.A00.transact(102, parcelObtain, parcelObtain2, zA07 ? 1 : 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
