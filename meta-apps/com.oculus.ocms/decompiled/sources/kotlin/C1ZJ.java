package kotlin;

import android.net.wifi.ScanResult;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1ZJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ZJ {
    @Nullable
    public static List A00(@Nullable List list, long j) {
        if (list == null) {
            return null;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            it.next();
        }
        Iterator it2 = list.iterator();
        while (it2.hasNext()) {
            ScanResult scanResult = (ScanResult) it2.next();
            if (j - ((scanResult.timestamp + 500) / 1000) <= 10000) {
                arrayListA0c.add(scanResult);
            }
        }
        return arrayListA0c;
    }
}
