package X;

import android.content.Context;
import android.os.Parcel;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.metacam.ipc.ICaptureServiceBinder$Stub$Proxy;

/* renamed from: X.0iX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0iX implements InterfaceC10420rk {
    public final /* synthetic */ Context A00;
    public final /* synthetic */ C0A3 A01;

    public C0iX(Context context, C0A3 c0a3) {
        this.A01 = c0a3;
        this.A00 = context;
    }

    @Override // X.InterfaceC10420rk
    public final void A4H() {
        C0LX.A0F("AssistantCaptureUtil", "metacam connected");
        C0A3 c0a3 = this.A01;
        C10290rH c10290rH = (C10290rH) C0UT.A00.A00(this.A00);
        Log.d("MetaCamClient", "isCapturing()");
        ICaptureServiceBinder$Stub$Proxy iCaptureServiceBinder$Stub$Proxy = (ICaptureServiceBinder$Stub$Proxy) c10290rH.A01.A02;
        Boolean bool = null;
        if (iCaptureServiceBinder$Stub$Proxy == null) {
            Log.w("MetaCamClient", "isCapturing() called without connected service.");
        } else {
            try {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.metacam.ipc.ICaptureServiceBinder");
                    iCaptureServiceBinder$Stub$Proxy.A00.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                    boolean z = obtain2.readInt() != 0;
                    obtain2.recycle();
                    obtain.recycle();
                    bool = Boolean.valueOf(z);
                } catch (Throwable th) {
                    obtain2.recycle();
                    obtain.recycle();
                    throw th;
                }
            } catch (RemoteException e) {
                Log.e("MetaCamClient", "ICaptureServiceBinder.isCapturing() throws", e);
            }
        }
        c0a3.element = bool;
    }
}
