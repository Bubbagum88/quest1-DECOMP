package kotlin;

import android.content.Context;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.ScheduledExecutorService;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.rti.common.util.NonInjectTwoParamsProvider<java.util.List<com.facebook.rti.mqtt.protocol.messages.SubscribeTopic>, X.0ol>] */
/* renamed from: X.0Vv, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Vv {
    public final /* synthetic */ Context A00;
    public final /* synthetic */ C04140e1 A01;
    public final /* synthetic */ InterfaceC05620kB A02;
    public final /* synthetic */ C07920pU A03;
    public final /* synthetic */ C07870pO A04;
    public final /* synthetic */ C0pA A05;
    public final /* synthetic */ ExecutorService A06;
    public final /* synthetic */ ScheduledExecutorService A07;
    public final /* synthetic */ boolean A08;

    public C0Vv(Context context, C04140e1 c04140e1, InterfaceC05620kB interfaceC05620kB, C07920pU c07920pU, C07870pO c07870pO, C0pA c0pA, ExecutorService executorService, ScheduledExecutorService scheduledExecutorService, boolean z) {
        this.A03 = c07920pU;
        this.A04 = c07870pO;
        this.A08 = z;
        this.A02 = interfaceC05620kB;
        this.A07 = scheduledExecutorService;
        this.A05 = c0pA;
        this.A00 = context;
        this.A01 = c04140e1;
        this.A06 = executorService;
    }
}
