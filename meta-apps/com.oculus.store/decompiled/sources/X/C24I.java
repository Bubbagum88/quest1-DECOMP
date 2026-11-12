package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.multilayer.IMultiLayerService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.24I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C24I extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ C24C this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C24I(C24C c24c) {
        super(0);
        this.this$0 = c24c;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C24C c24c = this.this$0;
        String str = AbstractC28071Xp.A0D;
        IMultiLayerService$Stub$Proxy iMultiLayerService$Stub$Proxy = (IMultiLayerService$Stub$Proxy) ((AbstractC28071Xp) c24c).A01;
        if (iMultiLayerService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c24c.A03();
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                iMultiLayerService$Stub$Proxy.A00.transact(102, parcelObtain, parcelObtain2, AbstractC29511bZ.A07(parcelObtain, volumetricWindowTokenA03, "com.oculus.vrshell.privateipc.multilayer.IMultiLayerService") ? 1 : 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
