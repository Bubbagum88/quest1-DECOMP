package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.ControlBarIPCManager$setOverflowItemSelectedCallback$callback$1;
import com.oculus.vrshell.privateipc.IControlBarIPCService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1XQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XQ extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ ControlBarIPCManager$setOverflowItemSelectedCallback$callback$1 $callback;
    public final /* synthetic */ C28031Xf this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1XQ(ControlBarIPCManager$setOverflowItemSelectedCallback$callback$1 controlBarIPCManager$setOverflowItemSelectedCallback$callback$1, C28031Xf c28031Xf) {
        super(0);
        this.this$0 = c28031Xf;
        this.$callback = controlBarIPCManager$setOverflowItemSelectedCallback$callback$1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28031Xf c28031Xf = this.this$0;
        IControlBarIPCService$Stub$Proxy iControlBarIPCService$Stub$Proxy = (IControlBarIPCService$Stub$Proxy) c28031Xf.A01;
        if (iControlBarIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28031Xf.A03();
            ControlBarIPCManager$setOverflowItemSelectedCallback$callback$1 controlBarIPCManager$setOverflowItemSelectedCallback$callback$1 = this.$callback;
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken("com.oculus.vrshell.privateipc.IControlBarIPCService");
                parcelObtain.writeInt(1);
                volumetricWindowTokenA03.writeToParcel(parcelObtain, 0);
                parcelObtain.writeStrongInterface(controlBarIPCManager$setOverflowItemSelectedCallback$callback$1);
                iControlBarIPCService$Stub$Proxy.A00.transact(101, parcelObtain, parcelObtain2, 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
