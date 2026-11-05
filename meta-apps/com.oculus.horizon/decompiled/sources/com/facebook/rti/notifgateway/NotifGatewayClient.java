package com.facebook.rti.notifgateway;

import android.os.Process;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.rti.notifgateway.streamgrouphandler.NotifGatewayStreamGroupHandler;
import com.facebook.rti.notifgateway.streamhandler.NotifGatewayStreamHandler;
import java.util.Map;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.C05750kR;

@DoNotStripAny
/* loaded from: classes.dex */
public class NotifGatewayClient {
    public static final String ENDPOINT_OVERRIDE = "";
    public final Thread mEventThread;
    public final HybridData mHybridData;

    public static native HybridData initHybridDGW(String str, String str2, String str3, ScheduledExecutorService scheduledExecutorService, NotifGatewayStreamGroupHandler notifGatewayStreamGroupHandler);

    /* JADX INFO: Access modifiers changed from: private */
    public native void runEVLoop();

    public native void createStream(NotifGatewayStreamHandler notifGatewayStreamHandler, Map<String, String> map);

    static {
        C05750kR.A04("notifgateway-jni");
    }

    public NotifGatewayClient(String str, String str2, ScheduledExecutorService scheduledExecutorService, NotifGatewayStreamGroupHandler notifGatewayStreamGroupHandler) {
        this.mHybridData = initHybridDGW("", str, str2, scheduledExecutorService, notifGatewayStreamGroupHandler);
        Thread thread = new Thread(new Runnable() { // from class: X.0nm
            public static final String __redex_internal_original_name = "NotifGatewayClient$1";

            @Override // java.lang.Runnable
            public final void run() throws SecurityException, IllegalArgumentException {
                Process.setThreadPriority(10);
                this.A00.runEVLoop();
            }
        }, "MNSEventLoop");
        this.mEventThread = thread;
        thread.start();
    }
}
