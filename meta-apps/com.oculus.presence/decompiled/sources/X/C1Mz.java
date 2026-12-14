package X;

import com.facebook.realtime.requeststream.pulsar.PulsarConfig;
import com.facebook.realtime.requeststream.streameventhandler.StreamEventHandler;
import java.util.concurrent.Executor;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.1Mz, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1Mz {
    C1LY createStream(String str, byte[] bArr, StreamEventHandler streamEventHandler, Executor executor);

    void startPulsarTest(ScheduledExecutorService scheduledExecutorService, String str, PulsarConfig pulsarConfig);
}
