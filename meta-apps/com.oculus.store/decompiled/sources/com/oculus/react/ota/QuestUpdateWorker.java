package com.oculus.react.ota;

import X.AbstractC220410t;
import X.AbstractC31551fI;
import X.AnonymousClass118;
import X.C12060fs;
import X.C16220oH;
import X.C19W;
import X.C1C6;
import X.C1WJ;
import X.C220210q;
import X.C24621Dd;
import X.C24711Do;
import X.C32831ha;
import android.content.Context;
import android.os.BatteryManager;
import androidx.work.Worker;
import androidx.work.WorkerParameters;
import java.util.Map;

/* loaded from: classes.dex */
public final class QuestUpdateWorker extends Worker {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuestUpdateWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        C12060fs.A0P(context, 0);
        C12060fs.A0P(workerParameters, 1);
    }

    @Override // androidx.work.Worker
    public final C1C6 A01() throws Throwable {
        C16220oH c16220oH = this.A01.A01;
        Object obj = c16220oH.A00.get("is_periodic_worker");
        boolean zBooleanValue = ((Boolean) (obj instanceof Boolean ? obj : true)).booleanValue();
        if (zBooleanValue && ((C1WJ) AnonymousClass118.A00.A00.A00.get()).A0E("oculus_react_native_ota:cancel_update_worker")) {
            Context context = this.A00;
            C12060fs.A0L(context);
            C32831ha c32831haA00 = C32831ha.A00(context);
            C12060fs.A0L(c32831haA00);
            c32831haA00.A05(AbstractC31551fI.A00);
            c32831haA00.A05(AbstractC31551fI.A01);
        } else if (this.A03.get() == -256) {
            Object obj2 = obj;
            Map<String, Object> map = c16220oH.A00;
            Object obj3 = map.get("force_update");
            boolean zBooleanValue2 = ((Boolean) (obj3 instanceof Boolean ? obj3 : false)).booleanValue();
            Object obj4 = map.get("requires_charging");
            if (obj4 instanceof Boolean) {
                obj2 = obj4;
            }
            boolean zBooleanValue3 = ((Boolean) obj2).booleanValue();
            BatteryManager batteryManager = (BatteryManager) this.A00.getSystemService("batterymanager");
            if (zBooleanValue3 == (batteryManager != null ? batteryManager.isCharging() : false) || !zBooleanValue) {
                ((C220210q) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0o)).A00(zBooleanValue2);
            }
        }
        return new C19W();
    }
}
