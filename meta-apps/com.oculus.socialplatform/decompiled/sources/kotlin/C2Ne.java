package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.annotations.DoNotOptimize;
import java.util.concurrent.atomic.AtomicBoolean;

@TargetApi(30)
@DoNotOptimize
/* renamed from: X.2Ne, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Ne {
    public static AtomicBoolean A00 = C1Ge.A0q();

    public static void A00() {
        boolean isEnabled = Trace.isEnabled();
        if (A00.compareAndSet(!isEnabled, isEnabled)) {
            C2NW.A00(4);
        }
    }
}
