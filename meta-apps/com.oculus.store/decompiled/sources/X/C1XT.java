package X;

import android.os.Parcel;
import com.oculus.vrshell.privateipc.IEnvAudioIPCService$Stub$Proxy;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.1XT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XT extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ String $uri;
    public final /* synthetic */ C28061Xi this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1XT(C28061Xi c28061Xi, String str) {
        super(0);
        this.this$0 = c28061Xi;
        this.$uri = str;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        C28061Xi c28061Xi = this.this$0;
        IEnvAudioIPCService$Stub$Proxy iEnvAudioIPCService$Stub$Proxy = (IEnvAudioIPCService$Stub$Proxy) c28061Xi.A01;
        if (iEnvAudioIPCService$Stub$Proxy != null) {
            VolumetricWindowToken volumetricWindowTokenA03 = c28061Xi.A03();
            String str = this.$uri;
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                boolean zA07 = AbstractC29511bZ.A07(parcelObtain, volumetricWindowTokenA03, "com.oculus.vrshell.privateipc.IEnvAudioIPCService");
                parcelObtain.writeString(str);
                iEnvAudioIPCService$Stub$Proxy.A00.transact(101, parcelObtain, parcelObtain2, zA07 ? 1 : 0);
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        }
        return C2RN.A00;
    }
}
