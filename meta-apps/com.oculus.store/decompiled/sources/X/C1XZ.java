package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.ISecureScreenIPCService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1XZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XZ extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ C28041Xg this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1XZ(C28041Xg c28041Xg) {
        super(0);
        this.this$0 = c28041Xg;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28041Xg c28041Xg = this.this$0;
        ISecureScreenIPCService$Stub$Proxy iSecureScreenIPCService$Stub$Proxy = (ISecureScreenIPCService$Stub$Proxy) c28041Xg.A01;
        if (iSecureScreenIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28041Xg.A03();
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                iSecureScreenIPCService$Stub$Proxy.A00.transact(102, parcelObtain, parcelObtain2, AbstractC29511bZ.A07(parcelObtain, volumetricWindowTokenA03, "com.oculus.vrshell.privateipc.ISecureScreenIPCService") ? 1 : 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
