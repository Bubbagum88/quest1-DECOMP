package kotlin;

import android.net.NetworkInfo;
import android.os.SystemClock;
import com.facebook.rti.mqtt.protocol.messages.MqttPublishRequestBody;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import com.oculus.ocms.eventhub.EventTelemetryHandler;
import java.util.Arrays;
import java.util.Date;
import java.util.EnumSet;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.0ol, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07550ol {
    public int A00;

    @GuardedBy("this")
    public List<MqttPublishRequestBody> A01;
    public final C0ZL A02;
    public final C0PC A03;
    public final InterfaceC03090az A04;
    public final InterfaceC03340bi<String> A05;
    public final C04140e1 A06;
    public final C05130gm A07;
    public final C0ig A08;
    public final C0ij A09;
    public final C05550iu A0A;
    public final C02280Ot A0B;
    public final C0U5 A0C;
    public final C07490of A0E;

    @Nullable
    public final Long A0F;
    public final ExecutorService A0H;
    public final C0U2 A0K;
    public final C0U0 A0L;
    public final C0RO A0M;
    public volatile long A0N;
    public volatile long A0T;
    public volatile NetworkInfo A0U;
    public volatile C0W3 A0V;

    @Nullable
    public volatile String A0X;
    public volatile Map<Integer, String> A0Z;
    public volatile boolean A0a;
    public static final EnumSet<EnumC07560om> A0b = EnumSet.of(EnumC07560om.ACKNOWLEDGED_DELIVERY, EnumC07560om.PROCESSING_LASTACTIVE_PRESENCEINFO, EnumC07560om.EXACT_KEEPALIVE, EnumC07560om.DELTA_SENT_MESSAGE_ENABLED, EnumC07560om.USE_THRIFT_FOR_INBOX, EnumC07560om.USE_ENUM_TOPIC);
    public static final AtomicInteger A0d = new AtomicInteger(1);
    public static final HashSet<String> A0c = new HashSet<>(Arrays.asList("/t_rtc", "/t_rtc_multi"));
    public volatile long A0O = Long.MAX_VALUE;
    public volatile long A0S = Long.MAX_VALUE;
    public volatile long A0R = Long.MAX_VALUE;
    public volatile long A0Q = Long.MAX_VALUE;
    public volatile long A0P = Long.MAX_VALUE;
    public volatile EnumC07710p4 A0W = EnumC07710p4.DISCONNECTED;
    public volatile String A0Y = EventTelemetryHandler.VALUE_NONE;
    public final Map<String, SubscribeTopic> A0G = AnonymousClass000.A0l();
    public final C0U4 A0J = new C0U4(this);
    public final C0U3 A0D = new C0U3(this);
    public final AtomicInteger A0I = new AtomicInteger(0);

    /* JADX WARN: Removed duplicated region for block: B:42:0x0113 A[PHI: r12
      0x0113: PHI (r12v9 boolean) = (r12v8 boolean), (r12v13 boolean) binds: [B:38:0x010c, B:40:0x0110] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0153  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0190  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x01a5  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01ba  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x01cf  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01e6  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x01f5  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0204  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0241  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0272  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(kotlin.C07550ol r26, kotlin.EnumC07470od r27, @javax.annotation.Nullable kotlin.EnumC07420oY r28, java.lang.Throwable r29) {
        /*
            Method dump skipped, instructions count: 720
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07550ol.A02(X.0ol, X.0od, X.0oY, java.lang.Throwable):void");
    }

    public static void A01(C07550ol c07550ol) throws InterruptedException {
        long j = c07550ol.A0E.A03 * 1000;
        synchronized (c07550ol) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            while (true) {
                EnumC07710p4 enumC07710p4 = c07550ol.A0W;
                if (enumC07710p4 != EnumC07710p4.CONNECTING && enumC07710p4 != EnumC07710p4.CONNECT_SENT) {
                    break;
                }
                long jElapsedRealtime2 = j - (SystemClock.elapsedRealtime() - jElapsedRealtime);
                if (jElapsedRealtime2 <= 0) {
                    break;
                } else {
                    c07550ol.wait(jElapsedRealtime2);
                }
            }
        }
    }

    public final boolean A03() {
        EnumC07710p4 enumC07710p4 = this.A0W;
        return enumC07710p4 == EnumC07710p4.CONNECTED || enumC07710p4 == EnumC07710p4.CONNECTING || enumC07710p4 == EnumC07710p4.CONNECT_SENT;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[MqttClient (");
        C07490of c07490of = this.A0E;
        sbA0f.append(c07490of.A00);
        sbA0f.append(":");
        sbA0f.append(this.A00);
        if (c07490of.A0J) {
            sbA0f.append(" +ssl");
        }
        sbA0f.append(") ");
        sbA0f.append(this.A0W);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public static String A00(long j) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        AbstractC02310Oy abstractC02310OyA00 = j > jElapsedRealtime ? C0ZJ.A00 : AbstractC02310Oy.A00(jElapsedRealtime - j);
        return abstractC02310OyA00.A04() ? new Date(System.currentTimeMillis() - ((Long) abstractC02310OyA00.A03()).longValue()).toString() : "N/A";
    }

    public C07550ol(C0ZL c0zl, C0PC c0pc, InterfaceC03090az interfaceC03090az, InterfaceC03340bi interfaceC03340bi, C04140e1 c04140e1, C05130gm c05130gm, C0ig c0ig, C0ij c0ij, C05550iu c05550iu, C02280Ot c02280Ot, C0U5 c0u5, C0U2 c0u2, C07490of c07490of, C0U0 c0u0, C0RO c0ro, @Nullable Long l, @Nullable ExecutorService executorService) {
        this.A0B = c02280Ot;
        this.A06 = c04140e1;
        this.A08 = c0ig;
        this.A0A = c05550iu;
        this.A0E = c07490of;
        this.A04 = interfaceC03090az;
        this.A0H = executorService;
        this.A09 = c0ij;
        this.A02 = c0zl;
        this.A0K = c0u2;
        this.A0L = c0u0;
        this.A0M = c0ro;
        this.A07 = c05130gm;
        this.A0C = c0u5;
        this.A05 = interfaceC03340bi;
        C0U3 c0u3 = this.A0D;
        C0U4 c0u4 = this.A0J;
        c0u5.A0G = c0u3;
        c0u5.A0F = c0u4;
        this.A03 = c0pc;
        this.A0F = l;
        this.A0Z = new C07630ot();
    }
}
