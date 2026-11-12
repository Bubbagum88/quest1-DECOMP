package X;

import android.os.Bundle;
import android.util.Log;
import androidx.activity.result.ActivityResult;
import java.util.Map;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.27C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27C {
    public final /* synthetic */ C27B A00;
    public final /* synthetic */ AbstractC19150uO<I, O> A01;
    public final /* synthetic */ String A02;

    /* JADX WARN: Incorrect types in method signature: (LX/27B;Ljava/lang/String;LX/0uO<TI;TO;>;)V */
    public C27C(C27B c27b, AbstractC19150uO abstractC19150uO, String str) {
        this.A00 = c27b;
        this.A02 = str;
        this.A01 = abstractC19150uO;
    }

    public final void A00() {
        Integer numRemove;
        C27B c27b = this.A00;
        String str = this.A02;
        C12060fs.A0P(str, 0);
        if (!c27b.A01.contains(str) && (numRemove = c27b.A03.remove(str)) != null) {
            c27b.A05.remove(numRemove);
        }
        c27b.A06.remove(str);
        Map<String, Object> map = c27b.A04;
        if (map.containsKey(str)) {
            StringBuilder sb = new StringBuilder("Dropping pending result for request ");
            sb.append(str);
            sb.append(": ");
            sb.append(map.get(str));
            Log.w("ActivityResultRegistry", sb.toString());
            map.remove(str);
        }
        Bundle bundle = c27b.A00;
        if (bundle.containsKey(str)) {
            Object objA00 = C1SF.A00(bundle, ActivityResult.class, str);
            StringBuilder sb2 = new StringBuilder("Dropping pending result for request ");
            sb2.append(str);
            sb2.append(": ");
            sb2.append(objA00);
            Log.w("ActivityResultRegistry", sb2.toString());
            bundle.remove(str);
        }
        c27b.A02.get(str);
    }

    public C27C() {
    }
}
