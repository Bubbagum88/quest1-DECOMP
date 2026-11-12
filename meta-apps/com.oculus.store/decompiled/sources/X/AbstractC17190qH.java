package X;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.util.Log;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import vendor.meta.parfait.ITrigger$Stub$Proxy;
import vendor.meta.parfait.TriggerContext;

/* renamed from: X.0qH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17190qH {
    public static boolean A00;

    public static void A00(String str, String str2, Map map, long j) {
        ITrigger$Stub$Proxy iTrigger$Stub$Proxy;
        C12060fs.A0P(str, 0);
        IBinder iBinderA00 = AbstractC15800nQ.A00("vendor.meta.parfait.ITrigger/default");
        if (iBinderA00 != null) {
            IInterface iInterfaceQueryLocalInterface = iBinderA00.queryLocalInterface("vendor.meta.parfait.ITrigger");
            if (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ITrigger$Stub$Proxy)) {
                iTrigger$Stub$Proxy = new ITrigger$Stub$Proxy();
                iTrigger$Stub$Proxy.A00 = iBinderA00;
            } else {
                iTrigger$Stub$Proxy = (ITrigger$Stub$Proxy) iInterfaceQueryLocalInterface;
            }
            C12060fs.A0L(iTrigger$Stub$Proxy);
            TriggerContext triggerContext = new TriggerContext();
            triggerContext.A02 = str2;
            triggerContext.A01 = str;
            triggerContext.A00 = j;
            Set setEntrySet = map.entrySet();
            ArrayList arrayListA02 = AbstractC03250Dx.A02(setEntrySet);
            Iterator it = setEntrySet.iterator();
            while (it.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(it);
                String str3 = (String) entryA0x.getKey();
                C12060fs.A0P(str3, 0);
                arrayListA02.add(AnonymousClass002.A0l(entryA0x.getValue(), ":", AnonymousClass002.A0u(str3.replace(':', '_'))));
            }
            triggerContext.A03 = AnonymousClass001.A1b(arrayListA02, 0);
            try {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("vendor.meta.parfait.ITrigger");
                    parcelObtain.writeInt(1);
                    triggerContext.writeToParcel(parcelObtain, 0);
                    iTrigger$Stub$Proxy.A00.transact(1, parcelObtain, null, 1);
                    parcelObtain.recycle();
                    A00 = true;
                } catch (Throwable th) {
                    parcelObtain.recycle();
                    throw th;
                }
            } catch (RemoteException e) {
                Log.e("ParfaitTrigger", "Triggering parfait failed", e);
            }
        }
    }
}
