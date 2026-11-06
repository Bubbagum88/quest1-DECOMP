package X;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.ArrayMap;
import com.facebook.secure.receiver.FailOpenDuringMigration;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0wB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20150wB extends AbstractC20170wD {
    public final ArrayMap<String, InterfaceC20140wA> A00;
    public final ArrayList<IntentFilter> A01;

    public AbstractC20150wB(InterfaceC20140wA... interfaceC20140wAArr) {
        int i;
        C12060fs.A0P(interfaceC20140wAArr, 0);
        this.A00 = new ArrayMap<>();
        this.A01 = new ArrayList<>();
        for (InterfaceC20140wA interfaceC20140wA : interfaceC20140wAArr) {
            Iterator<IntentFilter> it = interfaceC20140wA.A7m().iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                IntentFilter next = it.next();
                C12060fs.A0L(next);
                IntentFilter intentFilter = next;
                this.A01.add(intentFilter);
                int iCountActions = intentFilter.countActions() - 1;
                if (iCountActions >= 0) {
                    while (true) {
                        String action = intentFilter.getAction(i);
                        C12060fs.A0L(action);
                        this.A00.put(action, interfaceC20140wA);
                        i = i != iCountActions ? i + 1 : 0;
                    }
                }
            }
        }
    }

    public Integer A00() {
        return C1VU.A00;
    }

    @Override // X.AbstractC20170wD
    public final Object getEndpointObject(String str) {
        C12060fs.A0P(str, 0);
        return this.A00.get(str);
    }

    @Override // X.AbstractC20170wD
    public final String getTag() {
        return "DynamicBroadcastReceiverBase";
    }

    @Override // X.AbstractC20170wD, android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C20200wG c20200wG;
        String str;
        InterfaceC20140wA interfaceC20140wA;
        C12060fs.A0P(context, 0);
        C12060fs.A0P(intent, 1);
        String action = intent.getAction();
        String endpointName = getEndpointName(context);
        if (action == null) {
            getClass().isAnnotationPresent(FailOpenDuringMigration.class);
            c20200wG = AbstractC20290wP.A00;
            str = "action_null";
        } else {
            InterfaceC20140wA interfaceC20140wA2 = this.A00.get(action);
            if ((interfaceC20140wA2 instanceof InterfaceC20140wA) && (interfaceC20140wA = interfaceC20140wA2) != null) {
                try {
                    super.onReceive(context, intent);
                    interfaceC20140wA.AGS(context, intent);
                    AbstractC20290wP.A00.A00(intent, endpointName);
                    return;
                } catch (SecurityException e) {
                    boolean z = e instanceof C19870vh;
                    String strA0V = z ? "signature_not_found" : AbstractC10410d4.A0V("security_exception: ", e.getClass().getName(), ": ", e.getMessage());
                    getClass().isAnnotationPresent(FailOpenDuringMigration.class);
                    AbstractC20290wP.A00.A01(intent, endpointName, strA0V);
                    if (z) {
                        throw e;
                    }
                    return;
                }
            }
            getClass().isAnnotationPresent(FailOpenDuringMigration.class);
            c20200wG = AbstractC20290wP.A00;
            str = "receiver_not_found";
        }
        c20200wG.A01(intent, endpointName, str);
    }
}
