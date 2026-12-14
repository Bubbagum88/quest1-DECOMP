package X;

import android.os.AsyncTask;
import android.os.Looper;
import com.facebook.react.bridge.CatalystInstanceImpl;
import com.facebook.react.bridge.ReactMarker;
import com.facebook.react.bridge.queue.MessageQueueThreadImpl;

/* renamed from: X.0eu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC06300eu implements Runnable {
    public static final String __redex_internal_original_name = "CatalystInstanceImpl$1$1$1";
    public final /* synthetic */ RunnableC06310ev A00;

    public RunnableC06300eu(RunnableC06310ev runnableC06310ev) {
        this.A00 = runnableC06310ev;
    }

    @Override // java.lang.Runnable
    public final void run() {
        AsyncTask.execute(new Runnable() { // from class: X.0et
            public static final String __redex_internal_original_name = "CatalystInstanceImpl$1$1$1$1";

            @Override // java.lang.Runnable
            public final void run() {
                CatalystInstanceImpl catalystInstanceImpl = RunnableC06300eu.this.A00.A00.A00;
                synchronized (catalystInstanceImpl.mJavaScriptContextHolder) {
                }
                catalystInstanceImpl.mHybridData.resetNative();
                C0QG c0qg = catalystInstanceImpl.mReactQueueConfiguration;
                MessageQueueThreadImpl messageQueueThreadImpl = c0qg.A01;
                if (messageQueueThreadImpl.A01 != Looper.getMainLooper()) {
                    messageQueueThreadImpl.quitSynchronous();
                }
                MessageQueueThreadImpl messageQueueThreadImpl2 = c0qg.A00;
                if (messageQueueThreadImpl2.A01 != Looper.getMainLooper()) {
                    messageQueueThreadImpl2.quitSynchronous();
                }
                ReactMarker.logMarker(EnumC06690fz.DESTROY_CATALYST_INSTANCE_END);
            }
        });
    }
}
