package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.annotations.DoNotOptimize;
import java.util.concurrent.atomic.AtomicBoolean;

@TargetApi(30)
@DoNotOptimize
/* loaded from: classes.dex */
public class BT {
    public static AtomicBoolean A00 = new AtomicBoolean(false);

    public static void A00() {
        boolean isEnabled = Trace.isEnabled();
        if (A00.compareAndSet(!isEnabled, isEnabled)) {
            C0126Be.A00(4);
        }
    }
}
