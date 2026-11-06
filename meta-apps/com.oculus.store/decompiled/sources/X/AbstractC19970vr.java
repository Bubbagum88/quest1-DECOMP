package X;

import android.content.Intent;
import android.os.Bundle;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.0vr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19970vr {
    /* JADX WARN: Incorrect return type in method signature: (Landroid/content/Intent;Ljava/util/Set<Ljava/lang/String;>;LX/0wO;Z)Landroid/content/Intent; */
    public static void A00(Intent intent, InterfaceC20280wO interfaceC20280wO) {
        Bundle extras;
        if (intent.getExtras() == null || (extras = intent.getExtras()) == null) {
            return;
        }
        Set<String> setKeySet = extras.keySet();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<String> it = setKeySet.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            Object obj = extras.get(strA0k);
            if (obj != null && AbstractC20340wU.class.getClassLoader().equals(obj.getClass().getClassLoader())) {
                arrayListA0t.add(strA0k);
            }
        }
        Iterator it2 = arrayListA0t.iterator();
        while (it2.hasNext()) {
            String strA0k2 = AnonymousClass001.A0k(it2);
            intent.removeExtra(strA0k2);
            interfaceC20280wO.AKb("ExternalIntentSanitization", AbstractC10410d4.A0G("Removed an internal class in a different-key intent: ", strA0k2), null);
        }
    }
}
