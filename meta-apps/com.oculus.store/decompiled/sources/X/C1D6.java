package X;

import android.content.Context;
import androidx.work.WorkerParameters;
import com.oculus.react.ota.QuestUpdateWorker;

/* renamed from: X.1D6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1D6 extends AbstractC31171ea {
    public static final C1D6 A00 = new C1D6();

    @Override // X.AbstractC31171ea
    public final C1CS A00(Context context, WorkerParameters workerParameters, String str) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(str, 1);
        C12060fs.A0P(workerParameters, 2);
        if (str.equals("com.facebook.react.panelapp.ota.QuestUpdateWorker")) {
            return new QuestUpdateWorker(context, workerParameters);
        }
        return null;
    }
}
