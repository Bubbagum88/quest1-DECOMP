package kotlin;

import android.content.Context;
import android.os.Handler;
import javax.annotation.Nullable;

/* renamed from: X.2Yb, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Yb {
    public final Context A00;
    public final Handler A01;
    public final C2YJ A02;
    public final C09982aB A03;
    public final C09992aC A04;
    public final InterfaceC08331ox A05;
    public final C10112ae A06;
    public final C2aK A07;
    public final C2MO A08;
    public final InterfaceC09342Xb<Boolean> A09;
    public final InterfaceC09342Xb<Boolean> A0A;

    @Nullable
    public final InterfaceC09342Xb<Boolean> A0B;
    public final InterfaceC09342Xb<Long> A0C;
    public final InterfaceC09342Xb<String> A0D;
    public final C2Zi A0E;
    public final C2ZG A0F;
    public final C2YS A0G;
    public final C09832Zm A0H;
    public final C10092ac A0I;
    public final C10082ab A0J;
    public final C10072aa A0K;
    public final Integer A0L;

    /* JADX WARN: Failed to parse method signature: (Landroid/content/Context;Lcom/facebook/rti/mqtt/manager/ServiceConnectionType;LX/2YS;LX/2ZG;Lcom/facebook/rti/mqtt/manager/interfaces/MqttIdManager;Lcom/facebook/rti/mqtt/credentials/MqttCredentials;Lcom/facebook/rti/mqtt/protocol/serialization/MessagePayloadEncoder;LX/2Zi;LX/2Xb<Ljava/lang/Boolean;>;LX/2Xb<Ljava/lang/Long;>;Landroid/os/Handler;Lcom/facebook/rti/common/fbtrace/FbTraceLogger;Lcom/facebook/rti/mqtt/protocol/MqttClientTopicSubscriptionCallback;Lcom/facebook/rti/mqtt/protocol/lifecycle/MqttLifeCycleListener;LX/2L0;LX/1ox;Ljava/lang/String;LX/2Xb<Ljava/lang/Boolean;>;LX/2Xb<Ljava/lang/String;>;ZLcom/facebook/rti/mqtt/keepalive/KeepaliveParms;LX/2Zm;Ljava/util/concurrent/atomic/AtomicReference<Ljava/lang/Integer;>;Ljava/lang/String;LX/2Xb<Ljava/lang/Boolean;>;Lcom/facebook/rti/common/sharedprefs/IRtiSharedPrefsProvider;ZLX/2XV<Lcom/facebook/rti/common/logging/IMqttStatsLogSwitcher;>;ZZZLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Lcom/facebook/rti/common/logging/RtiFlytrapLogger;ZLjava/lang/String;ZZIZZZZZZIZZIIIILjava/lang/Long;ZZZZZZLjava/lang/String;Lcom/facebook/analytics/structuredlogger/base/Logger;LX/2Xb<Lcom/facebook/rtc/helpers/signalingflowloggerinterface/IRtcSignalingFlowLogger;>;Lcom/facebook/rti/mqtt/common/ssl/interfaces/SSLSocketFactoryAdapter;Lcom/facebook/rti/mqtt/protocol/trace/MCILoggerFacade;Lcom/facebook/rti/mqtt/manager/FbnsConnectionManager$KeepaliveCallback;ZZIIIIIZIZZZLjava/net/Proxy;Lcom/facebook/rti/mqtt/common/analytics/IMqttPersistenceStore;)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 33
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:186)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:39)
     */
    public C2Yb(Context context, Handler handler, C2YJ c2yj, C09982aB c09982aB, C09992aC c09992aC, InterfaceC08331ox interfaceC08331ox, C10112ae c10112ae, C2XV c2xv, @Nullable C2MO c2mo, InterfaceC09342Xb interfaceC09342Xb, InterfaceC09342Xb interfaceC09342Xb2, InterfaceC09342Xb interfaceC09342Xb3, InterfaceC09342Xb interfaceC09342Xb4, InterfaceC09342Xb interfaceC09342Xb5, @Nullable C2Zi c2Zi, C2ZG c2zg, @Nullable C2YS c2ys, C09832Zm c09832Zm, C10092ac c10092ac, C10082ab c10082ab, C10072aa c10072aa, Integer num) {
        this.A00 = context;
        this.A0L = num;
        this.A0G = c2ys;
        this.A0F = c2zg;
        this.A04 = c09992aC;
        this.A03 = c09982aB;
        this.A0K = c10072aa;
        this.A0E = c2Zi;
        this.A0B = interfaceC09342Xb;
        this.A0C = interfaceC09342Xb2;
        this.A01 = handler;
        this.A06 = c10112ae;
        this.A0I = c10092ac;
        this.A0J = c10082ab;
        this.A05 = interfaceC08331ox;
        this.A09 = interfaceC09342Xb3;
        this.A0D = interfaceC09342Xb4;
        this.A02 = c2yj;
        this.A0H = c09832Zm;
        this.A0A = interfaceC09342Xb5;
        this.A08 = c2mo;
        this.A07 = (C2aK) c2xv.A00();
    }
}
