package X;

import android.content.Intent;
import androidx.activity.result.ActivityResult;
import java.util.ArrayList;

/* renamed from: X.0uO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19150uO<I, O> {
    /* JADX WARN: Incorrect types in method signature: (ILandroid/content/Intent;)TO; */
    public final Object A00(Intent intent, int i) {
        if ((this instanceof C27G) || (this instanceof C27F)) {
            return new ActivityResult(intent, i);
        }
        if (i == -1 && intent != null) {
            String[] stringArrayExtra = intent.getStringArrayExtra("androidx.activity.result.contract.extra.PERMISSIONS");
            int[] intArrayExtra = intent.getIntArrayExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS");
            if (intArrayExtra != null && stringArrayExtra != null) {
                ArrayList arrayListA0u = AnonymousClass000.A0u(intArrayExtra.length);
                for (int i2 : intArrayExtra) {
                    arrayListA0u.add(Boolean.valueOf(AnonymousClass000.A1U(i2)));
                }
                return AbstractC13750jS.A03(AbstractC11420ej.A0B(AbstractC11460en.A01(stringArrayExtra), arrayListA0u));
            }
        }
        return C13880jg.A00;
    }
}
