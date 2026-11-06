package kotlin;

import android.annotation.TargetApi;
import android.os.Trace;
import com.facebook.annotations.DoNotOptimize;
import java.util.concurrent.atomic.AtomicBoolean;

@TargetApi(30)
@DoNotOptimize
/* renamed from: X.01S, reason: invalid class name */
/* loaded from: classes.dex */
public class C01S {
    public static AtomicBoolean A00 = new AtomicBoolean(false);

    public static void A00() {
        boolean zIsEnabled = Trace.isEnabled();
        if (A00.compareAndSet(!zIsEnabled, zIsEnabled)) {
            C03X.A00(4);
        }
    }
}
