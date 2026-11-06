package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.IModalClosedIPCService$Stub$Proxy;
import com.oculus.vrshell.privateipc.ModalClosedIPCManager$setCallback$callback$1;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1XP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XP extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ ModalClosedIPCManager$setCallback$callback$1 $callback;
    public final /* synthetic */ C28001Xb this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1XP(ModalClosedIPCManager$setCallback$callback$1 modalClosedIPCManager$setCallback$callback$1, C28001Xb c28001Xb) {
        super(0);
        this.this$0 = c28001Xb;
        this.$callback = modalClosedIPCManager$setCallback$callback$1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28001Xb c28001Xb = this.this$0;
        IModalClosedIPCService$Stub$Proxy iModalClosedIPCService$Stub$Proxy = (IModalClosedIPCService$Stub$Proxy) c28001Xb.A01;
        if (iModalClosedIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28001Xb.A03();
            ModalClosedIPCManager$setCallback$callback$1 modalClosedIPCManager$setCallback$callback$1 = this.$callback;
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.oculus.vrshell.privateipc.IModalClosedIPCService");
                parcelObtain.writeInt(1);
                volumetricWindowTokenA03.writeToParcel(parcelObtain, 0);
                parcelObtain.writeStrongInterface(modalClosedIPCManager$setCallback$callback$1);
                iModalClosedIPCService$Stub$Proxy.A00.transact(101, parcelObtain, parcelObtain2, 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
