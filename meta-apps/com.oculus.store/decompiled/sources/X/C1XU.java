package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.ICooperativeStateIPCService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1XU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XU extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ String $state;
    public final /* synthetic */ C28021Xe this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1XU(C28021Xe c28021Xe, String str) {
        super(0);
        this.this$0 = c28021Xe;
        this.$state = str;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28021Xe c28021Xe = this.this$0;
        ICooperativeStateIPCService$Stub$Proxy iCooperativeStateIPCService$Stub$Proxy = (ICooperativeStateIPCService$Stub$Proxy) c28021Xe.A01;
        if (iCooperativeStateIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28021Xe.A03();
            String str = this.$state;
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.oculus.vrshell.privateipc.ICooperativeStateIPCService");
                parcelObtain.writeInt(1);
                volumetricWindowTokenA03.writeToParcel(parcelObtain, 0);
                parcelObtain.writeString(str);
                iCooperativeStateIPCService$Stub$Proxy.A00.transact(101, parcelObtain, parcelObtain2, 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
