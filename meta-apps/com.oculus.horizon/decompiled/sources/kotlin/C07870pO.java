package kotlin;

import android.content.Context;
import android.os.Handler;
import javax.annotation.Nullable;

/* renamed from: X.0pO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07870pO {
    public final Context A00;
    public final Handler A01;
    public final C03330bg A02;
    public final C0ZL A03;
    public final C0PC A04;
    public final C0PI A05;
    public final InterfaceC02450Qd A06;
    public final InterfaceC03340bi<Boolean> A07;
    public final InterfaceC03340bi<Boolean> A08;
    public final InterfaceC03340bi<Long> A09;
    public final InterfaceC03340bi<String> A0A;
    public final InterfaceC07980pa A0B;
    public final C07940pW A0C;
    public final C07540ok A0D;
    public final C0U2 A0E;
    public final C0U0 A0F;
    public final C0Sd A0G;
    public final C0Rg A0H;
    public final C0Rf A0I;
    public final C0RO A0J;
    public final C0RM A0K;
    public final Integer A0L;

    @Nullable
    public final Long A0M;

    /* JADX WARN: Failed to parse method signature: (Landroid/content/Context;LX/0pE;LX/0pW;LX/0pa;Lcom/facebook/rti/mqtt/manager/interfaces/MqttIdManager;Lcom/facebook/rti/mqtt/credentials/MqttCredentials;Lcom/facebook/rti/mqtt/protocol/serialization/MessagePayloadEncoder;Lcom/facebook/rti/mqtt/common/config/ConnectionConfigManager;LX/0bi<Ljava/lang/Boolean;>;LX/0bi<Ljava/lang/Long;>;Landroid/os/Handler;Lcom/facebook/rti/common/fbtrace/FbTraceLogger;Lcom/facebook/rti/mqtt/protocol/MqttClientTopicSubscriptionCallback;Lcom/facebook/rti/mqtt/protocol/lifecycle/MqttLifeCycleListener;LX/0OX;Lcom/facebook/rti/common/analytics/AnalyticsLogger;Ljava/lang/String;LX/0bi<Ljava/lang/Boolean;>;LX/0bi<Ljava/lang/String;>;ZLcom/facebook/rti/mqtt/keepalive/KeepaliveParms;LX/0ok;Ljava/util/concurrent/atomic/AtomicReference<Ljava/lang/Integer;>;Ljava/lang/String;LX/0bi<Ljava/lang/Boolean;>;LX/0Qd;ZLX/0Oy<LX/0PC;>;ZZZLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;LX/0PI;ZLjava/lang/String;ZZIZZZZZZIZZIIIILjava/lang/Long;ZZZZZZLjava/lang/String;Lcom/facebook/analytics/structuredlogger/base/Logger;LX/0bi<Lcom/facebook/rtc/helpers/signalingflowloggerinterface/IRtcSignalingFlowLogger;>;LX/0kB;Lcom/facebook/rti/mqtt/protocol/trace/MCILoggerFacade;Lcom/facebook/rti/mqtt/manager/FbnsConnectionManager$KeepaliveCallback;ZZIIIIIZIZZZLjava/net/Proxy;Lcom/facebook/rti/mqtt/common/analytics/IMqttPersistenceStore;)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 34
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:187)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:40)
     */
    public C07870pO(Context context, Handler handler, C03330bg c03330bg, C0ZL c0zl, AbstractC02310Oy abstractC02310Oy, C0PI c0pi, InterfaceC02450Qd interfaceC02450Qd, InterfaceC03340bi interfaceC03340bi, @Nullable InterfaceC03340bi interfaceC03340bi2, InterfaceC03340bi interfaceC03340bi3, InterfaceC03340bi interfaceC03340bi4, InterfaceC07980pa interfaceC07980pa, C07940pW c07940pW, C07540ok c07540ok, @Nullable C0U2 c0u2, C0U0 c0u0, @Nullable C0Sd c0Sd, C0Rg c0Rg, C0Rf c0Rf, C0RO c0ro, C0RM c0rm, Integer num, @Nullable Long l) {
        if (context != null) {
            this.A00 = context;
            if (num != null) {
                this.A0L = num;
                this.A0C = c07940pW;
                if (interfaceC07980pa != null) {
                    this.A0B = interfaceC07980pa;
                    this.A0K = c0rm;
                    this.A0J = c0ro;
                    this.A0G = c0Sd;
                    this.A0H = c0Rg;
                    this.A09 = interfaceC03340bi;
                    this.A01 = handler;
                    this.A03 = c0zl;
                    this.A0E = c0u2;
                    this.A0F = c0u0;
                    this.A02 = c03330bg;
                    this.A07 = interfaceC03340bi2;
                    this.A0A = interfaceC03340bi3;
                    this.A0I = c0Rf;
                    this.A0D = c07540ok;
                    this.A08 = interfaceC03340bi4;
                    this.A06 = interfaceC02450Qd;
                    Object objA03 = abstractC02310Oy.A03();
                    if (objA03 != null) {
                        this.A04 = (C0PC) objA03;
                        this.A05 = c0pi;
                        this.A0M = l;
                        return;
                    }
                }
            }
        }
        throw null;
    }
}
