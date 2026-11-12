package X;

import android.content.IntentFilter;
import java.util.Arrays;
import java.util.Iterator;

/* renamed from: X.0w3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C20070w3 extends AbstractC20150wB implements InterfaceC18120s9 {
    public static final C20220wI A01 = new C20220wI();
    public static final C20330wT A00 = new C20330wT();

    public C20070w3(InterfaceC20140wA... interfaceC20140wAArr) {
        int i;
        super((InterfaceC20140wA[]) Arrays.copyOf(interfaceC20140wAArr, interfaceC20140wAArr.length));
        for (InterfaceC20140wA interfaceC20140wA : interfaceC20140wAArr) {
            Iterator itA0H = C12060fs.A0H(interfaceC20140wA.A7m());
            while (itA0H.hasNext()) {
                IntentFilter intentFilter = (IntentFilter) C12060fs.A0C(itA0H);
                int iCountActions = intentFilter.countActions() - 1;
                if (iCountActions >= 0) {
                    while (true) {
                        String action = intentFilter.getAction(i);
                        C12060fs.A0L(action);
                        if (!AbstractC16760pM.A00(action) && !AbstractC16710pH.A01.contains(action)) {
                            throw new SecurityException(AbstractC10410d4.A0O("Trying to register a broadcast action (", action, ") for a ProtectedActionDynamicBroadcastReceiver that is not declared in ProtectedBroadcastActions"));
                        }
                        i = i != iCountActions ? i + 1 : 0;
                    }
                }
            }
        }
        this.scope = new C20000vu(A00, A01, C1VU.A01);
    }
}
