package kotlin.jvm.internal;

import X.C001200q;
import X.C02940Rv;
import X.C07160jB;
import X.C09260p0;
import X.C0EC;
import X.C10290rH;
import X.InterfaceC010608g;
import android.os.Parcel;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.metacam.client.MetaCamClient$MetaCamCastStateListener;
import com.oculus.metacam.client.MetaCamClient$MetaCamLivestreamStateListener;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder$Stub$Proxy;
import com.oculus.metacam.ipc.IMetaCamServiceBinder$Stub$Proxy;

/* loaded from: classes2.dex */
public class IDxRImplShape16S0000000_1 extends C001200q implements InterfaceC010608g {
    public final int A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public IDxRImplShape16S0000000_1(java.lang.Object r6, int r7) {
        /*
            r5 = this;
            r0 = r5
            r5.A00 = r7
            java.lang.Class<X.0rH> r1 = X.C10290rH.class
            if (r7 == 0) goto L11
            java.lang.String r3 = "onLivestreamingServiceConnected"
            java.lang.String r4 = "onLivestreamingServiceConnected(Lcom/oculus/metacam/ipc/ILivestreamingServiceBinder;)V"
        Lb:
            r5 = 1
            r2 = r6
            r0.<init>(r1, r2, r3, r4, r5)
            return
        L11:
            java.lang.String r3 = "onCastingServiceConnected"
            java.lang.String r4 = "onCastingServiceConnected(Lcom/oculus/metacam/ipc/IMetaCamServiceBinder;)V"
            goto Lb
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.jvm.internal.IDxRImplShape16S0000000_1.<init>(java.lang.Object, int):void");
    }

    @Override // X.InterfaceC010608g
    public final /* bridge */ /* synthetic */ Object A3d(Object obj) {
        C07160jB A00;
        String message;
        String[] strArr;
        int i;
        String str;
        String str2;
        Parcel obtain;
        Parcel obtain2;
        if (this.A00 != 0) {
            ILivestreamingServiceBinder$Stub$Proxy iLivestreamingServiceBinder$Stub$Proxy = (ILivestreamingServiceBinder$Stub$Proxy) obj;
            C02940Rv.A07(iLivestreamingServiceBinder$Stub$Proxy, 0);
            C10290rH c10290rH = (C10290rH) this.receiver;
            try {
                MetaCamClient$MetaCamLivestreamStateListener metaCamClient$MetaCamLivestreamStateListener = c10290rH.A03;
                obtain = Parcel.obtain();
                obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.metacam.ipc.ILivestreamingServiceBinder");
                    obtain.writeStrongInterface(metaCamClient$MetaCamLivestreamStateListener);
                    iLivestreamingServiceBinder$Stub$Proxy.A00.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                    obtain2.recycle();
                    obtain.recycle();
                } finally {
                }
            } catch (RemoteException e) {
                Log.e("MetaCamClient", "IMetaCamServiceBinder.addLivestreamStateListener() throws", e);
                A00 = C07160jB.A02.A00(c10290rH.A00);
                message = e.getMessage();
                strArr = new String[]{"metacam_client"};
                i = 16;
                str = "remote_exception_when_using_aidl";
                str2 = "addLivestreamStateListener() throws RemoteException";
                A00.A00(new C09260p0(str, str2, message, strArr, i));
                return C0EC.A00;
            }
        } else {
            IMetaCamServiceBinder$Stub$Proxy iMetaCamServiceBinder$Stub$Proxy = (IMetaCamServiceBinder$Stub$Proxy) obj;
            C02940Rv.A07(iMetaCamServiceBinder$Stub$Proxy, 0);
            C10290rH c10290rH2 = (C10290rH) this.receiver;
            try {
                MetaCamClient$MetaCamCastStateListener metaCamClient$MetaCamCastStateListener = c10290rH2.A02;
                obtain = Parcel.obtain();
                obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.metacam.ipc.IMetaCamServiceBinder");
                    obtain.writeStrongInterface(metaCamClient$MetaCamCastStateListener);
                    iMetaCamServiceBinder$Stub$Proxy.A00.transact(10, obtain, obtain2, 0);
                    obtain2.readException();
                    obtain2.recycle();
                    obtain.recycle();
                } finally {
                }
            } catch (RemoteException e2) {
                Log.e("MetaCamClient", "IMetaCamServiceBinder.addCastStateListener() throws", e2);
                A00 = C07160jB.A02.A00(c10290rH2.A00);
                message = e2.getMessage();
                strArr = new String[]{"metacam_client"};
                i = 16;
                str = "remote_exception_when_using_aidl";
                str2 = "addCastStateListener() throws RemoteException";
                A00.A00(new C09260p0(str, str2, message, strArr, i));
                return C0EC.A00;
            }
        }
        return C0EC.A00;
    }
}
