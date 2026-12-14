package kotlin;

import android.content.Context;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.ScheduledExecutorService;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.rti.common.util.NonInjectTwoParamsProvider<java.util.List<com.facebook.rti.mqtt.protocol.messages.SubscribeTopic>, X.2YT>] */
/* renamed from: X.2Z1, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Z1 {
    public final /* synthetic */ Context A00;
    public final /* synthetic */ C10192an A01;
    public final /* synthetic */ C2UR A02;
    public final /* synthetic */ C2Ya A03;
    public final /* synthetic */ C2Yb A04;
    public final /* synthetic */ C2W4 A05;
    public final /* synthetic */ ExecutorService A06;
    public final /* synthetic */ ScheduledExecutorService A07;
    public final /* synthetic */ boolean A08;

    public C2Z1(Context context, C10192an c10192an, C2UR c2ur, C2Ya c2Ya, C2Yb c2Yb, C2W4 c2w4, ExecutorService executorService, ScheduledExecutorService scheduledExecutorService, boolean z) {
        this.A03 = c2Ya;
        this.A04 = c2Yb;
        this.A08 = z;
        this.A02 = c2ur;
        this.A07 = scheduledExecutorService;
        this.A05 = c2w4;
        this.A00 = context;
        this.A01 = c10192an;
        this.A06 = executorService;
    }
}
