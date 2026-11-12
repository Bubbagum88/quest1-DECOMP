package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.IEnvironmentIPCService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1ZZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1ZZ extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ C28401Zc this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1ZZ(C28401Zc c28401Zc) {
        super(0);
        this.this$0 = c28401Zc;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28401Zc c28401Zc = this.this$0;
        IEnvironmentIPCService$Stub$Proxy iEnvironmentIPCService$Stub$Proxy = (IEnvironmentIPCService$Stub$Proxy) c28401Zc.A01;
        if (iEnvironmentIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28401Zc.A03();
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.oculus.vrshell.privateipc.IEnvironmentIPCService");
                parcelObtain.writeInt(1);
                volumetricWindowTokenA03.writeToParcel(parcelObtain, 0);
                iEnvironmentIPCService$Stub$Proxy.A00.transact(102, parcelObtain, parcelObtain2, 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
