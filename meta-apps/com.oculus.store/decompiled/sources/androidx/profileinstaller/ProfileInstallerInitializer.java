package androidx.profileinstaller;

import X.C16660p9;
import X.InterfaceC16640p6;
import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.view.Choreographer;
import com.facebook.tigon.iface.TigonSamplingPolicy;
import java.util.Collections;
import java.util.List;
import java.util.Random;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class ProfileInstallerInitializer implements InterfaceC16640p6<C16660p9> {
    @Override // X.InterfaceC16640p6
    public final /* bridge */ /* synthetic */ C16660p9 A38(Context context) {
        final Context applicationContext = context.getApplicationContext();
        Choreographer.getInstance().postFrameCallback(new Choreographer.FrameCallback() { // from class: X.0p8
            @Override // android.view.Choreographer.FrameCallback
            public final void doFrame(long j) {
                final Context context2 = applicationContext;
                Handler.createAsync(Looper.getMainLooper()).postDelayed(new Runnable() { // from class: X.1Nr
                    public static final String __redex_internal_original_name = "ProfileInstallerInitializer$$ExternalSyntheticLambda1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        final Context context3 = context2;
                        new ThreadPoolExecutor(0, 1, 0L, TimeUnit.MILLISECONDS, new LinkedBlockingQueue()).execute(new Runnable() { // from class: X.1Qq
                            public static final String __redex_internal_original_name = "ProfileInstallerInitializer$$ExternalSyntheticLambda2";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C1Qv.A00(context3, C1Qv.A00, new ExecutorC52602gC(0), false);
                            }
                        });
                    }
                }, new Random().nextInt(Math.max(1000, 1)) + TigonSamplingPolicy.CERT_DATA_WEIGHT);
            }
        });
        return new C16660p9();
    }

    @Override // X.InterfaceC16640p6
    public final List<Class<? extends InterfaceC16640p6<?>>> A3n() {
        return Collections.EMPTY_LIST;
    }
}
