package X;

import android.os.Parcel;
import com.oculus.vrshell.multilayer.LayerAcquiredCallback;
import com.oculus.vrshell.privateipc.multilayer.IMultiLayerService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.24F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C24F extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ LayerAcquiredCallback $callbackBinder;
    public final /* synthetic */ int $height;
    public final /* synthetic */ int $layerDisplayId;
    public final /* synthetic */ String $layerName;
    public final /* synthetic */ int $width;
    public final /* synthetic */ C24C this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C24F(LayerAcquiredCallback layerAcquiredCallback, C24C c24c, String str, int i, int i2, int i3) {
        super(0);
        this.this$0 = c24c;
        this.$layerDisplayId = i;
        this.$layerName = str;
        this.$width = i2;
        this.$height = i3;
        this.$callbackBinder = layerAcquiredCallback;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C24C c24c = this.this$0;
        String str = AbstractC28071Xp.A0D;
        IMultiLayerService$Stub$Proxy iMultiLayerService$Stub$Proxy = (IMultiLayerService$Stub$Proxy) ((AbstractC28071Xp) c24c).A01;
        if (iMultiLayerService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c24c.A03();
            int i = this.$layerDisplayId;
            String str2 = this.$layerName;
            int i2 = this.$width;
            int i3 = this.$height;
            LayerAcquiredCallback layerAcquiredCallback = this.$callbackBinder;
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                boolean zA07 = AbstractC29511bZ.A07(parcelObtain, volumetricWindowTokenA03, "com.oculus.vrshell.privateipc.multilayer.IMultiLayerService");
                parcelObtain.writeInt(i);
                parcelObtain.writeString(str2);
                parcelObtain.writeInt(i2);
                parcelObtain.writeInt(i3);
                parcelObtain.writeStrongInterface(layerAcquiredCallback);
                iMultiLayerService$Stub$Proxy.A00.transact(101, parcelObtain, parcelObtain2, zA07 ? 1 : 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
