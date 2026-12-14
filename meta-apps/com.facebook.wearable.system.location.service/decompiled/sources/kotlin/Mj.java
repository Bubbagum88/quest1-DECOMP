package kotlin;

import android.content.Context;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\b\u0010\u0007\u001a\u00020\bH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/facebook/wearable/system/location/service/vros/VrosLocationServiceConfig;", "Lcom/facebook/wearable/system/location/service/vros/config/LocationServiceConfig;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "deviceConfig", "Lcom/oculus/deviceconfigclient/DeviceConfigClient;", "disableLocationRuntimeIpc", "", "fbandroid.java.com.facebook.wearable.system.location.service.vros.vros"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Mj implements I2 {

    @NotNull
    public final Mf A00;

    @NotNull
    public final Context A01;

    public Mj(@NotNull Context context) {
        Mf mf;
        this.A01 = context;
        synchronized (N2.class) {
            if (N2.A00 == null) {
                Mf mf2 = new Mf(context);
                N2.A00 = mf2;
                Mz mz = new Mz();
                if (mf2.A0B) {
                    C0132Jh.A02("DeviceConfigClient", "Subscribe() already called");
                } else {
                    mf2.A0B = true;
                    try {
                        mf2.A02 = mz;
                        Mh mh = new Mh(mz, mf2, System.currentTimeMillis());
                        C4T c4t = mf2.A0G;
                        if (c4t != null) {
                            c4t.A00 = new Mr(mf2);
                            ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new Mx(mf2, "Subscribe"));
                            scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                            scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                            scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                            mf2.A09 = scheduledThreadPoolExecutor;
                            scheduledThreadPoolExecutor.schedule(new Mo(mh, mf2), mf2.A0C, TimeUnit.MILLISECONDS);
                            c4t.A02(mh, mf2.A0M);
                        }
                    } catch (Exception e) {
                        Mm A00 = Mk.A00(mf2.A0E);
                        A00.A08(AnonymousClass02.A0E);
                        A00.A0I(e);
                        A00.A01();
                        C0132Jh.A03("DeviceConfigTelemetryLogger", "subscribe() threw an exception", e);
                    }
                }
            }
            mf = N2.A00;
        }
        DA.A02(mf);
        this.A00 = mf;
    }
}
