package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Handler;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Pair;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import com.facebook.rti.common.util.NonInjectTwoParamsProvider;
import com.facebook.rti.mqtt.common.helper.MqttNetworkTracker;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;
import okhttp3.internal.http2.Settings;
import org.json.JSONException;

@VisibleForTesting
@NotThreadSafe
/* renamed from: X.2YS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YS {
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public BroadcastReceiver A04;
    public BroadcastReceiver A05;
    public Context A06;
    public Handler A07;
    public C2YJ A08;
    public C09982aB A09;
    public C09992aC A0A;
    public C2aK A0B;
    public RealtimeSinceBootClock A0C;
    public C10192an A0D;
    public C2XT A0E;
    public C2XX A0F;
    public C2XY A0G;
    public C2Zi A0H;
    public C09432Xk A0I;
    public C2XM A0J;
    public C09662Yr A0K;
    public C2XO A0L;
    public C2XK A0M;
    public C2ZG A0N;
    public NonInjectTwoParamsProvider<List<SubscribeTopic>, C2YT> A0O;
    public C09552Ye A0P;
    public C2Fr A0Q;
    public C2Fs A0R;
    public C10072aa A0S;
    public C2Yd A0T;
    public String A0V;
    public Executor A0X;
    public AtomicInteger A0Z;
    public boolean A0a;
    public long A0c;
    public Method A0d;
    public final C09492Xq A0e;
    public final Runnable A0f;
    public final Runnable A0g;
    public final Runnable A0h;
    public final Runnable A0i;
    public final AtomicLong A0j;
    public volatile long A0k;
    public volatile long A0l;
    public volatile Pair<EnumC09672Ys, C2Z3> A0m;
    public volatile C09612Ym A0n;
    public volatile C2YT A0o;
    public volatile C2YT A0p;
    public volatile C10092ac A0q;
    public volatile boolean A0r;
    public String A0U = "FbnsConnectionManager";
    public AtomicBoolean A0Y = new AtomicBoolean(false);
    public Map<String, SubscribeTopic> A0W = AnonymousClass001.A0p();
    public boolean A0b = false;

    public final int A05(InterfaceC10012aF interfaceC10012aF, C2Y2 c2y2, String str, @Nullable byte[] bArr) throws C2YC {
        C2XV A00 = A00(interfaceC10012aF, c2y2, str, bArr, ((AbstractC09622Yn) this.A0H).A00.A0K);
        if (A00 instanceof C2XU) {
            return ((C09592Yk) A00.A00()).A01;
        }
        return -1;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2YT;LX/2Ys;LX/2ZD;)Ljava/util/concurrent/Future<*>; */
    public final void A08(C2YT c2yt, EnumC09672Ys enumC09672Ys, C2ZD c2zd) {
        synchronized (this) {
            if (this.A0o == c2yt) {
                this.A0o = null;
            }
        }
        boolean z = false;
        if (c2yt != null) {
            z = AnonymousClass001.A1Z(c2yt.A0X, AnonymousClass004.A04);
            c2yt.A0W = null;
            synchronized (c2yt) {
                C2YT.A03(c2yt, C2Z3.DISCONNECT, enumC09672Ys, null);
            }
            this.A01 = System.currentTimeMillis();
        }
        C09662Yr c09662Yr = this.A0K;
        String enumC09672Ys2 = enumC09672Ys.toString();
        String c2zd2 = c2zd.toString();
        String A01 = this.A0T.A01();
        C2PO.A0K(enumC09672Ys2, 0);
        C2PO.A0O(c2zd2, A01);
        List<MqttNetworkTracker.Listener> list = c09662Yr.A00;
        synchronized (list) {
            Iterator<MqttNetworkTracker.Listener> it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass001.A0O("onMqttNetworkInternalDisconnect");
            }
        }
        if (z) {
            this.A0N.A62(C2XW.A00);
        } else {
            A02(C2XW.A00, this, c2zd);
        }
    }

    private final C2XV A00(InterfaceC10012aF interfaceC10012aF, final C2Y2 c2y2, final String str, @Nullable final byte[] bArr, int i) throws C2YC {
        long j;
        int i2;
        final C09592Yk c09592Yk;
        C09592Yk put;
        int i3 = i;
        if (!AnonymousClass001.A1T(c2y2.getValue(), C2Y2.ASSURED_DELIVERY.getValue())) {
            throw AnonymousClass002.A02();
        }
        final C2YT c2yt = this.A0o;
        if (c2yt == null) {
            j = 0;
        } else {
            if (c2yt.A04()) {
                final C10182am c10182am = C10182am.A00;
                try {
                    final int andIncrement = C2YT.A0e.getAndIncrement() & Settings.DEFAULT_INITIAL_WINDOW_SIZE;
                    Integer num = c2yt.A0X;
                    if (num == AnonymousClass004.A00 || num == AnonymousClass004.A01) {
                        long j2 = ((AbstractC09622Yn) this.A0H).A00.A0J * 1000;
                        long elapsedRealtime = j2 - (c2yt.A0U > 0 ? SystemClock.elapsedRealtime() - c2yt.A0U : 0L);
                        i2 = (int) ((elapsedRealtime >= 0 ? elapsedRealtime > j2 ? j2 : elapsedRealtime : 0L) / 1000);
                    } else {
                        i2 = 0;
                    }
                    int i4 = i2 + i;
                    if (i4 < Integer.MAX_VALUE) {
                        i3 = i4;
                    }
                    C2Y2 c2y22 = C2Y2.ACKNOWLEDGED_DELIVERY;
                    if (c2y2 != c2y22) {
                        c09592Yk = new C09592Yk(c2yt, EnumC09722Yx.PUBACK, str, andIncrement, SystemClock.elapsedRealtime());
                        if (c09592Yk.A07 != null) {
                            c09592Yk.A07.onSuccess(c09592Yk.A01);
                        }
                        if (c09592Yk.A06 != null) {
                            c09592Yk.A06.cancel(false);
                        }
                        this.A0F.A03(str, c2y2.getValue(), andIncrement, c09592Yk.A01, 0L, c2yt.A0U);
                    } else if (interfaceC10012aF == null) {
                        c09592Yk = this.A0P.A01(c2yt, EnumC09722Yx.PUBACK, str, andIncrement, i3);
                    } else {
                        final C09552Ye c09552Ye = this.A0P;
                        c09592Yk = new C09592Yk(c2yt, EnumC09722Yx.PUBACK, str, andIncrement, SystemClock.elapsedRealtime());
                        Map<Integer, C09592Yk> map = c09552Ye.A03;
                        synchronized (map) {
                            try {
                                put = map.put(Integer.valueOf(c09592Yk.A01), c09592Yk);
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                        if (put != null) {
                            put.A00();
                            C0P1.A0A("MqttOperationManager", "operation/add/duplicate; id=%d, name=%s", Integer.valueOf(put.A01), put.A04.name());
                        }
                        C2XB c2xb = c09552Ye.A02;
                        Runnable runnable = new Runnable() { // from class: X.2Za
                            public static final String __redex_internal_original_name = "MqttOperationManager$2";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C09552Ye.A00(c09592Yk, c09552Ye);
                            }
                        };
                        long j3 = i3;
                        TimeUnit timeUnit = TimeUnit.SECONDS;
                        C2X7 c2x7 = new C2X7(c2xb, null, runnable);
                        C1Gd.A1D(c2x7, c2xb, timeUnit, j3);
                        C2UT.A00(AnonymousClass001.A1X(c09592Yk.A06));
                        c09592Yk.A06 = c2x7;
                        C2UT.A00(AnonymousClass001.A1X(c09592Yk.A07));
                        c09592Yk.A07 = interfaceC10012aF;
                    }
                    synchronized (c2yt) {
                        try {
                            if (!c2yt.A04()) {
                                throw new C2YC(EnumC09682Yt.NOT_CONNECTED);
                            }
                            c2yt.A0I.execute(new Runnable() { // from class: X.2Yc
                                public static final String __redex_internal_original_name = "MqttClient$7";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    EnumC09722Yx enumC09722Yx;
                                    String substring;
                                    C2YT c2yt2 = c2yt;
                                    String str2 = str;
                                    byte[] bArr2 = bArr;
                                    int value = c2y2.getValue();
                                    int i5 = andIncrement;
                                    try {
                                        C2YT.A01(c2yt2);
                                        if (c2yt2.A0X == AnonymousClass004.A03) {
                                            String str3 = "";
                                            String str4 = "";
                                            int indexOf = str2.contains("|") ? str2.indexOf("|") : str2.indexOf("#");
                                            if (indexOf >= 0) {
                                                if (indexOf != 0) {
                                                    str2.substring(0, indexOf);
                                                }
                                                String substring2 = str2.substring(indexOf);
                                                if (substring2.startsWith("|")) {
                                                    int length = substring2.length();
                                                    if (length == 12) {
                                                        String substring3 = substring2.substring(1);
                                                        if (!TextUtils.isEmpty(substring3) && substring3.length() == 11) {
                                                            str3 = substring3;
                                                        }
                                                    } else if (length == 23) {
                                                        String substring4 = substring2.substring(1, 12);
                                                        if (!TextUtils.isEmpty(substring4) && substring4.length() == 11) {
                                                            str3 = substring4;
                                                        }
                                                        substring = substring2.substring(12);
                                                        TextUtils.isEmpty(substring);
                                                    }
                                                }
                                                if (substring2.startsWith("#")) {
                                                    int length2 = substring2.length();
                                                    if (length2 == 23) {
                                                        String substring5 = substring2.substring(1);
                                                        if (!TextUtils.isEmpty(substring5) && !substring5.startsWith("#") && substring5.length() == 22) {
                                                            str4 = substring5;
                                                        }
                                                    } else if (length2 == 45) {
                                                        String substring6 = substring2.substring(1, 23);
                                                        if (!TextUtils.isEmpty(substring6) && !substring6.startsWith("#") && substring6.length() == 22) {
                                                            str4 = substring6;
                                                        }
                                                        String substring7 = substring2.substring(23, 34);
                                                        if (!TextUtils.isEmpty(substring7) && substring7.length() == 11) {
                                                            str3 = substring7;
                                                        }
                                                        substring = substring2.substring(34);
                                                        TextUtils.isEmpty(substring);
                                                    }
                                                }
                                            }
                                            if (!TextUtils.isEmpty(str4)) {
                                                str3 = C03K.A05("#", str4);
                                            }
                                            TextUtils.isEmpty(str3);
                                            C2YX c2yx = c2yt2.A0E;
                                            synchronized (c2yx) {
                                                Integer num2 = C2Z6.A01.get(str2);
                                                if (num2 != null) {
                                                    str2 = num2.toString();
                                                } else {
                                                    C09642Yp c09642Yp = c2yx.A0F;
                                                    new Object[1][0] = str2;
                                                    c09642Yp.A02(null);
                                                }
                                                enumC09722Yx = EnumC09722Yx.PUBLISH;
                                                try {
                                                    C2YX.A02(c2yx, new C2ZX(new C09842Zn(enumC09722Yx, value), new C2a3(str2, i5), bArr2), c2yx.A01);
                                                } catch (IOException e) {
                                                    throw e;
                                                }
                                            }
                                            C2ZY c2zy = c2yt2.A0W;
                                            if (c2zy != null) {
                                                enumC09722Yx.name();
                                                c2zy.A01.A07.post(new C2a5(c2zy));
                                            }
                                        }
                                    } catch (Throwable th2) {
                                        C2YT.A02(c2yt2, C2Z3.PUBLISH, EnumC09672Ys.getFromWriteException(th2), th2);
                                        th2.getMessage();
                                    }
                                }
                            });
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                    if (!"/mqtt_health_stats".equals(str) && c2y2 == c2y22) {
                        A06();
                    }
                    return new C2XU(c09592Yk);
                } catch (C2YC e) {
                    C0P1.A07(this.A0U, "exception/publish", e);
                    A08(c2yt, EnumC09672Ys.SEND_FAILURE, C2ZD.CONNECTION_LOST);
                    throw e;
                }
            }
            j = c2yt.A0U;
        }
        this.A0F.A04("not_connected", str, null, c2y2.getValue(), 0, 0, j);
        return C2XW.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:48:0x00cc, code lost:
    
        if (((android.os.SystemClock.elapsedRealtime() - r0) / 1000) >= ((kotlin.AbstractC09622Yn) r18.A0H).A00.A0N) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00f3, code lost:
    
        if (r18.A0T.A03() != false) goto L69;
     */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00a1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(kotlin.C2XV r17, kotlin.C2YS r18, kotlin.C2ZD r19) {
        /*
            Method dump skipped, instructions count: 330
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2YS.A02(X.2XV, X.2YS, X.2ZD):void");
    }

    /* JADX WARN: Can't wrap try/catch for region: R(33:13|14|15c|23|(1:25)(1:103)|26|(1:28)|102|30|(25:32|(1:34)|35|36|37|38|(2:41|39)|42|43|(1:45)(1:98)|46|(1:48)(1:97)|49|(1:51)(1:96)|52|53|55|(1:57)(1:90)|58|(1:60)(1:89)|61|(2:63|64)(1:88)|65|325|70)|101|35|36|37|38|(1:39)|42|43|(0)(0)|46|(0)(0)|49|(0)(0)|52|53|55|(0)(0)|58|(0)(0)|61|(0)(0)|65|325) */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x01b4, code lost:
    
        if (r10.equals("") == false) goto L27;
     */
    /* JADX WARN: Removed duplicated region for block: B:41:0x021e A[Catch: all -> 0x0377, LOOP:1: B:39:0x0218->B:41:0x021e, LOOP_END, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0239 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0247 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x027f A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x028f A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x02b6 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x02f0  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0319  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0326 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x031a A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x02f2 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x02d0 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x02d5 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x02d8 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x02db A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:94:0x02de A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:95:0x02e1 A[Catch: all -> 0x0377, TryCatch #2 {, blocks: (B:14:0x0146, B:15:0x015c, B:23:0x0179, B:25:0x017f, B:26:0x01a0, B:28:0x01aa, B:30:0x01b6, B:32:0x01c0, B:35:0x01d7, B:37:0x01fa, B:38:0x020c, B:39:0x0218, B:41:0x021e, B:43:0x022b, B:45:0x0239, B:46:0x0243, B:48:0x0247, B:49:0x0251, B:51:0x027f, B:52:0x0281, B:53:0x028c, B:54:0x028f, B:55:0x0291, B:57:0x02b6, B:58:0x02ba, B:61:0x02f8, B:64:0x031d, B:65:0x031f, B:66:0x0325, B:69:0x034a, B:86:0x0375, B:87:0x0376, B:88:0x031a, B:89:0x02f2, B:90:0x02d0, B:91:0x02d5, B:92:0x02d8, B:93:0x02db, B:94:0x02de, B:95:0x02e1, B:103:0x01c9, B:68:0x0326), top: B:13:0x0146, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x02e4  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02e6  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02ea  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(kotlin.C2YS r44) {
        /*
            Method dump skipped, instructions count: 908
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2YS.A03(X.2YS):void");
    }

    public static final void A04(C2YS c2ys, C2Y2 c2y2, String str) throws C2YC {
        try {
            C2XV A00 = c2ys.A00(null, c2y2, "/mqtt_health_stats", str.getBytes("UTF-8"), ((AbstractC09622Yn) c2ys.A0H).A00.A0K);
            if (A00 instanceof C2XU) {
                A00.A00();
            }
        } catch (UnsupportedEncodingException unused) {
            throw AnonymousClass002.A05("UTF-8 not supported");
        }
    }

    public final void A06() {
        this.A0M.A00();
        if (this.A0a) {
            this.A0M.A01();
        } else {
            this.A0L.A03();
        }
    }

    public final void A07() {
        int i = this.A0Y.get() ? 60 : 900;
        if (this.A0Z.getAndSet(i) != i) {
            A06();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2Ys;)Ljava/util/concurrent/Future<*>; */
    public final void A09(EnumC09672Ys enumC09672Ys) {
        C2Yd c2Yd = this.A0T;
        synchronized (c2Yd) {
            C2Yd.A00(c2Yd);
        }
        A08(this.A0o, enumC09672Ys, C2ZD.BY_REQUEST);
    }

    @VisibleForTesting
    public final void A0A(Integer num) {
        C2ZD c2zd;
        C2YT c2yt = this.A0o;
        if (!AnonymousClass004.A02.equals(num)) {
            if (!this.A0N.A9C()) {
                A09(EnumC09672Ys.KICK_SHOULD_NOT_CONNECT);
                return;
            }
            if (c2yt != null) {
                if (c2yt.A04()) {
                    return;
                } else {
                    c2zd = C2ZD.DISCONNECTED;
                }
            }
            A03(this);
        }
        c2zd = C2ZD.BY_REQUEST;
        A08(c2yt, EnumC09672Ys.EXPIRE_CONNECTION, c2zd);
        A03(this);
    }

    public final void A0B(Integer num) {
        C2YT c2yt = this.A0o;
        if (this.A0a) {
            C2XK c2xk = this.A0M;
            synchronized (c2xk) {
                if (!c2xk.A00) {
                    c2xk.A01();
                }
            }
        } else {
            C2XO c2xo = this.A0L;
            synchronized (c2xo) {
                if (c2xo.A03) {
                    SystemClock.elapsedRealtime();
                } else {
                    c2xo.A03();
                }
            }
        }
        if (!this.A0N.A9C()) {
            A09(EnumC09672Ys.KICK_SHOULD_NOT_CONNECT);
            return;
        }
        if (c2yt == null || c2yt.A0X != AnonymousClass004.A03) {
            C2YT c2yt2 = this.A0o;
            if (c2yt2 != null && c2yt2.A04()) {
                return;
            }
        } else if (!((String) this.A09.A01.first).equals(c2yt.A0Y)) {
            A09(EnumC09672Ys.AUTH_CREDENTIALS_CHANGE);
        } else if (this.A03 <= this.A02) {
            if (!num.equals(AnonymousClass004.A02)) {
                return;
            }
            this.A0G.A0D = AnonymousClass004.A07;
            C2Yd c2Yd = this.A0T;
            synchronized (c2Yd) {
                if (c2Yd.A06 == null) {
                    C0P1.A02("ConnectionRetryManager", "No force reconnect runnable set. Completing early from kickNow()");
                } else {
                    Handler handler = c2Yd.A0A;
                    if (handler == null || handler.getLooper().getThread() != Thread.currentThread()) {
                        c2Yd.A0C.submit(c2Yd.A06);
                    } else {
                        c2Yd.A06.run();
                    }
                }
            }
        }
        C09662Yr c09662Yr = this.A0K;
        synchronized (this.A0T) {
        }
        List<MqttNetworkTracker.Listener> list = c09662Yr.A00;
        synchronized (list) {
            Iterator<MqttNetworkTracker.Listener> it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass001.A0O("onMqttNetworkConnectionStart");
            }
        }
        A07();
        this.A0G.A0D = num;
        C2Yd c2Yd2 = this.A0T;
        synchronized (c2Yd2) {
            c2Yd2.A00++;
            C2Yd.A00(c2Yd2);
            c2Yd2.A03();
        }
    }

    public C2YS() {
        C09662Yr c09662Yr = C09662Yr.A01;
        if (c09662Yr == null) {
            c09662Yr = new C09662Yr();
            C09662Yr.A01 = c09662Yr;
        }
        this.A0K = c09662Yr;
        this.A0e = new C09492Xq(this);
        this.A0j = new AtomicLong();
        this.A0i = new Runnable() { // from class: X.2Zq
            public static final String __redex_internal_original_name = "FbnsConnectionManager$2";

            @Override // java.lang.Runnable
            public final void run() {
                C2YS c2ys = C2YS.this;
                c2ys.A0A(c2ys.A0G.A0D);
            }
        };
        this.A0f = new Runnable() { // from class: X.2Zx
            public static final String __redex_internal_original_name = "FbnsConnectionManager$3";

            @Override // java.lang.Runnable
            public final void run() {
                C2YS.this.A0A(AnonymousClass004.A02);
            }
        };
        this.A0g = new Runnable() { // from class: X.2Z0
            public static final String __redex_internal_original_name = "FbnsConnectionManager$7";

            @Override // java.lang.Runnable
            public final void run() {
                String str;
                C2YS c2ys = C2YS.this;
                if (!c2ys.A0N.A9C()) {
                    c2ys.A09(EnumC09672Ys.KEEPALIVE_SHOULD_NOT_CONNECT);
                    return;
                }
                C2YT c2yt = c2ys.A0o;
                if (c2yt != null) {
                    Integer num = c2yt.A0X;
                    Integer num2 = AnonymousClass004.A03;
                    if (num == num2) {
                        final C2YT c2yt2 = c2ys.A0o;
                        try {
                            long elapsedRealtime = SystemClock.elapsedRealtime();
                            if ((elapsedRealtime - c2ys.A0l) / 1000 >= ((AbstractC09622Yn) c2ys.A0H).A00.A00) {
                                c2ys.A0l = elapsedRealtime;
                                C2aK c2aK = c2ys.A0B;
                                c2ys.A0I.A02();
                                if (!c2aK.A00) {
                                    if (c2yt2 == null || c2yt2.A0X != num2) {
                                        return;
                                    }
                                    c2ys.A0P.A01(c2yt2, EnumC09722Yx.PINGRESP, "callPing", -1, ((AbstractC09622Yn) c2ys.A0H).A00.A0K);
                                    synchronized (c2yt2) {
                                        if (c2yt2.A0X != num2) {
                                            throw new C2YC(EnumC09682Yt.NOT_CONNECTED);
                                        }
                                        c2yt2.A0I.execute(new Runnable() { // from class: X.2Yw
                                            public static final String __redex_internal_original_name = "MqttClient$8";

                                            @Override // java.lang.Runnable
                                            public final void run() {
                                                C2YT c2yt3 = C2YT.this;
                                                try {
                                                    if (c2yt3.A0X == AnonymousClass004.A03) {
                                                        C2YX c2yx = c2yt3.A0E;
                                                        synchronized (c2yx) {
                                                            C2YX.A02(c2yx, new C2Z9(new C09842Zn(EnumC09722Yx.PINGREQ), null, null), c2yx.A01);
                                                        }
                                                        c2yt3.A0T = SystemClock.elapsedRealtime();
                                                    }
                                                } catch (Throwable th) {
                                                    C2YT.A02(c2yt3, C2Z3.PING, EnumC09672Ys.getFromWriteException(th), th);
                                                }
                                            }
                                        });
                                    }
                                    return;
                                }
                                if (c2ys.A0Y.get()) {
                                    AbstractC09392Xg.A01(EnumC09372Xe.ForegroundPing, C2XY.A00(c2ys.A0G, C09382Xf.class));
                                } else {
                                    AbstractC09392Xg.A01(EnumC09372Xe.BackgroundPing, C2XY.A00(c2ys.A0G, C09382Xf.class));
                                }
                                if (c2yt2 == null || c2yt2.A0X != num2) {
                                    return;
                                }
                                long elapsedRealtime2 = SystemClock.elapsedRealtime() - c2yt2.A0U;
                                C2XY c2xy = c2ys.A0G;
                                try {
                                    str = AbstractC09392Xg.A00(C2XY.A01(c2xy), C2XY.A02(c2xy, elapsedRealtime2), C2XY.A00(c2xy, C09512Xs.class)).toString();
                                } catch (JSONException unused) {
                                    str = "";
                                }
                                if (TextUtils.isEmpty(str)) {
                                    return;
                                }
                                try {
                                    try {
                                        c2ys.A05(null, C2Y2.ACKNOWLEDGED_DELIVERY, "/mqtt_health_stats", str.getBytes("UTF-8"));
                                        return;
                                    } catch (UnsupportedEncodingException unused2) {
                                        throw AnonymousClass002.A05("UTF-8 not supported");
                                    }
                                } catch (C2YC unused3) {
                                    return;
                                }
                            }
                            return;
                        } catch (C2YC e) {
                            C0P1.A05(c2ys.A0U, "exception/send_keepalive", e);
                            c2ys.A08(c2yt2, EnumC09672Ys.SEND_FAILURE, C2ZD.CONNECTION_LOST);
                            return;
                        }
                    }
                }
                C2YT c2yt3 = c2ys.A0o;
                if (c2yt3 == null || !c2yt3.A04()) {
                    c2ys.A07();
                    if (c2ys.A0T.A02()) {
                        c2ys.A0G.A0D = AnonymousClass004.A09;
                    }
                }
            }
        };
        this.A0h = new Runnable() { // from class: X.2ZO
            public static final String __redex_internal_original_name = "FbnsConnectionManager$8";

            @Override // java.lang.Runnable
            public final void run() {
                C2YS c2ys = C2YS.this;
                C0P1.A02(c2ys.A0U, "ping unreceived");
                c2ys.A08(c2ys.A0o, EnumC09672Ys.PING_UNRECEIVED, C2ZD.CONNECTION_LOST);
            }
        };
    }

    /* JADX WARN: Code restructure failed: missing block: B:49:0x011c, code lost:
    
        if (r0.isConnected() == false) goto L57;
     */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0055  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(android.content.Intent r6, kotlin.C2YS r7) {
        /*
            Method dump skipped, instructions count: 422
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2YS.A01(android.content.Intent, X.2YS):void");
    }
}
