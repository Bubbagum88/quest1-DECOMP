package kotlin;

import android.content.Intent;
import android.content.IntentFilter;
import android.net.NetworkInfo;
import android.os.SystemClock;
import android.provider.Settings;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import com.facebook.rti.mqtt.protocol.messages.MqttPublishRequestBody;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.partystatemanager.logging.PartyEventFields;
import java.util.EnumSet;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.2YT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YT {
    public int A00;

    @GuardedBy("this")
    public List<MqttPublishRequestBody> A01;
    public final C09982aB A02;
    public final C10112ae A03;
    public final C2aK A04;
    public final RealtimeSinceBootClock A05;

    @Nullable
    public final InterfaceC09342Xb<Boolean> A06;
    public final InterfaceC09342Xb<String> A07;
    public final C10192an A08;
    public final C2MS A09;
    public final C2XX A0A;
    public final C2Or A0B;
    public final C2XY A0C;
    public final C09432Xk A0D;
    public final C2YX A0E;
    public final C09642Yp A0F;
    public final C09562Yf A0G;
    public final ExecutorService A0I;
    public final AtomicInteger A0J;
    public final boolean A0K;
    public final C2aJ A0L;
    public final C10092ac A0M;
    public final C10082ab A0N;
    public volatile long A0O;
    public volatile long A0Q;
    public volatile long A0U;
    public volatile NetworkInfo A0V;
    public volatile C2ZY A0W;

    @Nullable
    public volatile String A0Y;
    public volatile Map<Integer, String> A0a;
    public volatile boolean A0b;
    public static final EnumSet<C2Z7> A0c = EnumSet.of(C2Z7.ACKNOWLEDGED_DELIVERY, C2Z7.PROCESSING_LASTACTIVE_PRESENCEINFO, C2Z7.EXACT_KEEPALIVE, C2Z7.DELTA_SENT_MESSAGE_ENABLED, C2Z7.USE_THRIFT_FOR_INBOX, C2Z7.USE_ENUM_TOPIC);
    public static final AtomicInteger A0e = new AtomicInteger(1);
    public static final HashSet<String> A0d = C1Gc.A12(new String[]{"/t_rtc", "/t_rtc_multi"});
    public volatile long A0P = RecyclerView.FOREVER_NS;
    public volatile long A0T = RecyclerView.FOREVER_NS;
    public volatile long A0S = RecyclerView.FOREVER_NS;
    public volatile long A0R = RecyclerView.FOREVER_NS;
    public volatile Integer A0X = AnonymousClass004.A04;
    public volatile String A0Z = FriendRequestCancelRefValue.NONE;
    public final Map<String, SubscribeTopic> A0H = AnonymousClass001.A0p();

    /* JADX WARN: Incorrect return type in method signature: (LX/2Ys;LX/2Z3;Ljava/lang/Throwable;)Ljava/util/concurrent/Future<*>; */
    public static synchronized void A03(final C2YT c2yt, final C2Z3 c2z3, @Nullable final EnumC09672Ys enumC09672Ys, final Throwable th) {
        synchronized (c2yt) {
            if (c2yt.A04()) {
                c2yt.A0I.submit(new Runnable() { // from class: X.2Zh
                    public static final String __redex_internal_original_name = "MqttClient$9";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2YT.A02(C2YT.this, c2z3, enumC09672Ys, th);
                    }
                });
            }
        }
    }

    public static void A01(C2YT c2yt) throws InterruptedException {
        long j = c2yt.A0G.A03 * 1000;
        synchronized (c2yt) {
            long elapsedRealtime = SystemClock.elapsedRealtime();
            while (true) {
                Integer num = c2yt.A0X;
                if (num != AnonymousClass004.A00 && num != AnonymousClass004.A01) {
                    break;
                }
                long elapsedRealtime2 = j - (SystemClock.elapsedRealtime() - elapsedRealtime);
                if (elapsedRealtime2 <= 0) {
                    break;
                } else {
                    c2yt.wait(elapsedRealtime2);
                }
            }
        }
    }

    public static void A02(C2YT c2yt, C2Z3 c2z3, @Nullable EnumC09672Ys enumC09672Ys, Throwable th) {
        C2XV c2xv;
        String valueOf;
        C0P1.A0B("MqttClient", "connection/disconnecting; reason=%s, operation=%s", enumC09672Ys, c2z3);
        synchronized (c2yt) {
            if (c2yt.A04()) {
                final C2ZY c2zy = c2yt.A0W;
                c2yt.A0E.A04();
                C2XY c2xy = c2yt.A0C;
                C2XY.A00(c2xy, C09972aA.class).A04(C2Z8.LastDisconnectReason, enumC09672Ys.name());
                c2xy.A00.A02.set(SystemClock.elapsedRealtime());
                ((AtomicLong) C2XY.A00(c2xy, C09382Xf.class).A02(EnumC09372Xe.MqttTotalDurationMs)).addAndGet(SystemClock.elapsedRealtime() - c2yt.A0U);
                C2XX c2xx = c2yt.A0A;
                C2XV<Long> A00 = c2yt.A00(c2yt.A0P);
                C2XV<Long> A002 = c2yt.A00(c2yt.A0T);
                C2XV<Long> A003 = c2yt.A00(c2yt.A0S);
                C2XV<Long> A004 = c2yt.A00(c2yt.A0R);
                C2XU c2xu = new C2XU(enumC09672Ys.toString());
                C2XU c2xu2 = new C2XU(c2z3.toString());
                C2XV c2xu3 = th == null ? C2XW.A00 : new C2XU(th);
                long j = c2yt.A0U;
                long j2 = c2yt.A0D.A06.get();
                NetworkInfo networkInfo = c2yt.A0V;
                InterfaceC09342Xb<Boolean> interfaceC09342Xb = c2yt.A06;
                boolean A1Y = interfaceC09342Xb == null ? false : AnonymousClass001.A1Y(interfaceC09342Xb.get());
                HashMap A0p = AnonymousClass001.A0p();
                A0p.put("is_airplane_mode_on", String.valueOf(Settings.Global.getInt(c2xx.A00.getContentResolver(), "airplane_mode_on", 0) != 0));
                try {
                    Intent registerReceiver = c2xx.A01.A00.registerReceiver(null, new IntentFilter("android.intent.action.BATTERY_CHANGED"));
                    if (registerReceiver == null) {
                        c2xv = C2XW.A00;
                    } else {
                        int intExtra = registerReceiver.getIntExtra("status", -1);
                        boolean z = true;
                        boolean z2 = true;
                        if (intExtra != 2) {
                            z2 = false;
                            if (intExtra == 5) {
                                int intExtra2 = registerReceiver.getIntExtra("level", -1);
                                int intExtra3 = registerReceiver.getIntExtra("scale", -1);
                                c2xv = (intExtra2 != -1 || intExtra3 == -1) ? new C2XU(new C09912Zu(C2XW.A00, z2, z)) : new C2XU(new C09912Zu(new C2XU(Integer.valueOf((int) ((intExtra2 / intExtra3) * 100.0f))), z2, z));
                            }
                        }
                        z = false;
                        int intExtra22 = registerReceiver.getIntExtra("level", -1);
                        int intExtra32 = registerReceiver.getIntExtra("scale", -1);
                        if (intExtra22 != -1) {
                        }
                    }
                } catch (IllegalArgumentException | SecurityException unused) {
                    c2xv = C2XW.A00;
                }
                if (c2xv instanceof C2XU) {
                    if (!((C09912Zu) c2xv.A00()).A01 && !((C09912Zu) c2xv.A00()).A02) {
                        valueOf = ((C09912Zu) c2xv.A00()).A00 instanceof C2XU ? String.valueOf(((C09912Zu) c2xv.A00()).A00.A00()) : "crg";
                    }
                    A0p.put("bat", valueOf);
                }
                if (A00 instanceof C2XU) {
                    A0p.put("connected_duration_ms", A00.A00().toString());
                }
                if (A002 instanceof C2XU) {
                    A0p.put("last_ping_ms_ago", A002.A00().toString());
                }
                if (A003 instanceof C2XU) {
                    A0p.put("last_sent_ms_ago", A003.A00().toString());
                }
                if (A004 instanceof C2XU) {
                    A0p.put("last_received_ms_ago", A004.A00().toString());
                }
                A0p.put(PartyEventFields.REASON, c2xu.A00());
                A0p.put("operation", c2xu2.A00());
                if (c2xu3 instanceof C2XU) {
                    A0p.put("exception", AnonymousClass001.A0T(c2xu3.A00()));
                    A0p.put("error_message", ((Throwable) c2xu3.A00()).getMessage());
                }
                A0p.put("fs", String.valueOf(A1Y));
                C1Ge.A1R(A0p, j, j2);
                C2XX.A00(networkInfo, c2xx, A0p);
                C2XX.A01(c2xx, "mqtt_disconnection_on_failure", A0p);
                if (c2zy != null) {
                    C2YS c2ys = c2zy.A01;
                    enumC09672Ys.toString();
                    c2z3.toString();
                    SystemClock.elapsedRealtime();
                    c2ys.A0m = C1Gf.A09(enumC09672Ys, c2z3);
                    c2ys.A07.post(new Runnable() { // from class: X.2ZB
                        public static final String __redex_internal_original_name = "FbnsConnectionManager$CallbackHandler$4";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C2ZY c2zy2 = C2ZY.this;
                            C2YS c2ys2 = c2zy2.A01;
                            if (c2ys2.A0o == c2zy2.A00) {
                                C2YS.A02(C2XW.A00, c2ys2, C2ZD.CONNECTION_LOST);
                            }
                        }
                    });
                    if (enumC09672Ys == EnumC09672Ys.READ_FAILURE_UNCLASSIFIED || enumC09672Ys == EnumC09672Ys.WRITE_FAILURE_UNCLASSIFIED) {
                        enumC09672Ys.toString();
                        c2ys.A07.post(new C2a2(c2zy, th));
                    }
                }
                c2yt.A0P = RecyclerView.FOREVER_NS;
                c2yt.A0T = RecyclerView.FOREVER_NS;
                c2yt.A0S = RecyclerView.FOREVER_NS;
                c2yt.A0R = RecyclerView.FOREVER_NS;
            }
        }
    }

    public final boolean A04() {
        Integer num = this.A0X;
        return num == AnonymousClass004.A03 || num == AnonymousClass004.A00 || num == AnonymousClass004.A01;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[MqttClient (");
        C09562Yf c09562Yf = this.A0G;
        A0j.append(c09562Yf.A00);
        A0j.append(":");
        A0j.append(this.A00);
        if (c09562Yf.A0L) {
            A0j.append(" +ssl");
        }
        A0j.append(") ");
        Integer num = this.A0X;
        A0j.append(num != null ? C09962Zz.A00(num) : "null");
        return AnonymousClass001.A0Z("]", A0j);
    }

    private C2XV<Long> A00(long j) {
        long elapsedRealtime = SystemClock.elapsedRealtime();
        return j > elapsedRealtime ? C2XW.A00 : new C2XU(Long.valueOf(elapsedRealtime - j));
    }

    public C2YT(C09982aB c09982aB, C10112ae c10112ae, C2aK c2aK, RealtimeSinceBootClock realtimeSinceBootClock, InterfaceC09342Xb interfaceC09342Xb, InterfaceC09342Xb interfaceC09342Xb2, C10192an c10192an, C2MS c2ms, C2XX c2xx, C2Or c2Or, C2XY c2xy, C09432Xk c09432Xk, C2YX c2yx, C10092ac c10092ac, C09562Yf c09562Yf, @Nullable C10082ab c10082ab, @Nullable ExecutorService executorService) {
        String str;
        C2aJ c2aJ = new C2aJ(this);
        this.A0L = c2aJ;
        C09642Yp c09642Yp = new C09642Yp(this);
        this.A0F = c09642Yp;
        boolean z = false;
        this.A0J = new AtomicInteger(0);
        this.A0D = c09432Xk;
        this.A08 = c10192an;
        this.A0A = c2xx;
        this.A0C = c2xy;
        this.A0G = c09562Yf;
        this.A05 = realtimeSinceBootClock;
        this.A0I = executorService;
        this.A0B = c2Or;
        this.A03 = c10112ae;
        this.A0M = c10092ac;
        this.A0N = c10082ab;
        this.A02 = c09982aB;
        this.A09 = c2ms;
        this.A0E = c2yx;
        this.A07 = interfaceC09342Xb;
        c2yx.A0F = c09642Yp;
        c2yx.A0E = c2aJ;
        if ("".equals(c09982aB.A00) && (str = c09562Yf.A0G) != null && "".equals(str)) {
            z = true;
        }
        this.A0K = z;
        this.A06 = interfaceC09342Xb2;
        this.A04 = c2aK;
        this.A0a = new C09272Sp();
    }
}
