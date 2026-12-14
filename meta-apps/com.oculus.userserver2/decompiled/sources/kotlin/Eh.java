package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.annotations.DoNotOptimize;
import java.util.concurrent.atomic.AtomicBoolean;

@TargetApi(C0228fR.A0R)
@DoNotOptimize
/* loaded from: classes.dex */
public class Eh {
    public static AtomicBoolean A00 = new AtomicBoolean(false);

    public static void A00() {
        boolean isEnabled = Trace.isEnabled();
        if (A00.compareAndSet(!isEnabled, isEnabled)) {
            Em.A00(4);
        }
    }
}
