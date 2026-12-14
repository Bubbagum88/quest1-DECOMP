package kotlin;

import android.R;
import android.app.Notification;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.SystemClock;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.2YR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YR implements C2ZG, C2YE {
    public Context A00;
    public Handler A01;

    @VisibleForTesting
    public HandlerThread A02;

    @Nullable
    public C2YK A03;
    public C2YQ A04;

    @VisibleForTesting
    public C09732Yy A05;

    @VisibleForTesting
    @Nullable
    public C2YL A06;

    @VisibleForTesting
    @Nullable
    public InterfaceC10122af A07;

    @VisibleForTesting
    public AbstractC09622Yn A08;

    @VisibleForTesting
    public C09982aB A09;
    public C2Or A0A;
    public C2XY A0B;

    @VisibleForTesting
    public C09612Ym A0C;

    @VisibleForTesting
    public InterfaceC09522Xu A0D;

    @VisibleForTesting
    public C2YS A0E;
    public boolean A0F;
    public volatile boolean A0I;
    public volatile Integer A0H = AnonymousClass004.A04;

    @Nullable
    public volatile EnumC09692Yu A0G = null;

    @Override // kotlin.C2ZG
    public final void A5z() {
        A02(null);
    }

    @Override // kotlin.C2ZG
    public final void A60() {
        A02(null);
    }

    public static void A00(C2YR c2yr) {
        if (!c2yr.A0I) {
            throw AnonymousClass002.A05("You must call init() before calling this method");
        }
    }

    public static void A01(C2YR c2yr, EnumC09672Ys enumC09672Ys) {
        if (c2yr.A0F) {
            c2yr.A0F = false;
            C2YS c2ys = c2yr.A0E;
            c2ys.A0L.A02();
            c2ys.A0M.A00();
            C09432Xk c09432Xk = c2ys.A0I;
            C09492Xq c09492Xq = c2ys.A0e;
            synchronized (c09432Xk) {
                c09432Xk.A04.remove(c09492Xq);
            }
            BroadcastReceiver broadcastReceiver = c2ys.A05;
            if (broadcastReceiver != null) {
                try {
                    c2ys.A06.unregisterReceiver(broadcastReceiver);
                } catch (IllegalArgumentException e) {
                    C0P1.A07(c2ys.A0U, "Failed to unregister broadcast receiver", e);
                }
                c2ys.A05 = null;
            }
            BroadcastReceiver broadcastReceiver2 = c2ys.A04;
            if (broadcastReceiver2 != null) {
                try {
                    c2ys.A06.unregisterReceiver(broadcastReceiver2);
                } catch (IllegalArgumentException e2) {
                    C0P1.A07(c2ys.A0U, "Failed to unregister broadcast receiver", e2);
                }
                c2ys.A04 = null;
            }
            c2ys.A0R.A00();
            c2ys.A0Q.A00();
            c2yr.A0E.A09(enumC09672Ys);
            c2yr.A02(null);
        }
    }

    private void A02(@Nullable EnumC09692Yu enumC09692Yu) {
        Integer num;
        int i;
        int i2;
        C2YT c2yt = this.A0E.A0o;
        if (c2yt == null) {
            num = AnonymousClass004.A04;
        } else {
            num = c2yt.A0X;
            if (num == null) {
                return;
            }
        }
        if (num != this.A0H) {
            this.A0H = num;
            if (num == AnonymousClass004.A04) {
                this.A0G = enumC09692Yu;
            }
            C2Or c2Or = this.A0A;
            String A00 = C09962Zz.A00(num);
            if (c2Or.A07) {
                synchronized (c2Or) {
                    c2Or.A00 = 0;
                    c2Or.A02 = A00;
                    if ("CONNECTED".equals(A00)) {
                        i = R.drawable.presence_online;
                        i2 = -16711936;
                    } else {
                        boolean equals = "CONNECTING".equals(A00);
                        i = R.drawable.presence_busy;
                        i2 = -65536;
                        if (equals) {
                            i = R.drawable.presence_away;
                            i2 = -256;
                        }
                    }
                    Bundle A002 = AnonymousClass002.A00();
                    A002.putBoolean("vrshell_aui_persist", false);
                    Context context = c2Or.A06;
                    Notification.Builder smallIcon = new Notification.Builder(context).setChannelId("debug_channel").setSmallIcon(i);
                    C15G c15g = new C15G();
                    c15g.A0C = true;
                    Notification.Builder extras = smallIcon.setContentIntent(c15g.A01(context, 0, 0)).setContentTitle(C03K.A0C("[", "MqttSimpleClient", "]")).setContentText(A00).setExtras(A002);
                    c2Or.A01 = extras;
                    extras.setColor(i2);
                    c2Or.A01.setStyle(C2Or.A00(c2Or));
                    c2Or.A05.notify("MqttDiagnosticNotification", c2Or.A04, c2Or.A01.getNotification());
                }
            } else {
                try {
                    c2Or.A05.cancel("MqttDiagnosticNotification", c2Or.A04);
                } catch (RuntimeException unused) {
                }
            }
            C2YK c2yk = this.A03;
            if (c2yk != null) {
                C2ZV c2zv = C2ZV.DISCONNECTED;
                try {
                    c2zv = C2ZV.valueOf(A00);
                } catch (IllegalArgumentException | NullPointerException unused2) {
                }
                C2YS c2ys = this.A0E;
                c2yk.onChannelStateChanged(new C2YN(c2zv, enumC09692Yu, c2ys.A00, c2ys.A01));
            }
        }
    }

    @Override // kotlin.C2YE
    public final C2YI A3u() {
        long j;
        A00(this);
        String A00 = C09962Zz.A00(this.A0H);
        EnumC09692Yu enumC09692Yu = this.A0G;
        C2ZV c2zv = C2ZV.DISCONNECTED;
        try {
            c2zv = C2ZV.valueOf(A00);
        } catch (IllegalArgumentException | NullPointerException unused) {
        }
        C2YS c2ys = this.A0E;
        C2YN c2yn = new C2YN(c2zv, enumC09692Yu, c2ys.A00, c2ys.A01);
        C2XY c2xy = this.A0B;
        C2YT c2yt = c2ys.A0o;
        if (c2yt == null || c2yt.A0X != AnonymousClass004.A03) {
            j = 0;
        } else {
            j = SystemClock.elapsedRealtime() - c2yt.A0U;
        }
        C09352Xc A01 = C2XY.A01(c2xy);
        C09382Xf A02 = C2XY.A02(c2xy, j);
        AbstractC09392Xg A002 = C2XY.A00(c2xy, C09972aA.class);
        C09752Zd c09752Zd = c2xy.A00;
        long j2 = c09752Zd.A03.get() - c09752Zd.A04.get();
        AtomicLong atomicLong = c09752Zd.A01;
        long j3 = atomicLong.get();
        AtomicLong atomicLong2 = c09752Zd.A00;
        long j4 = j3 - atomicLong2.get();
        long j5 = atomicLong.get() - c09752Zd.A02.get();
        atomicLong2.set(0L);
        atomicLong.set(0L);
        C1xS c1xS = (C1xS) c2xy.A04(C1xZ.class);
        C1xS c1xS2 = (C1xS) c2xy.A04(C1xY.class);
        C1xS c1xS3 = (C1xS) c2xy.A04(C1xX.class);
        try {
            JSONObject A11 = C1Gd.A11();
            A11.putOpt(A01.A00, A01.A03(false));
            A11.putOpt(A02.A00, A02.A03(false));
            if (A002 != null) {
                A11.putOpt(A002.A00, A002.A03(false));
            }
            JSONObject A112 = C1Gd.A11();
            A112.putOpt("ssr", null);
            A112.putOpt("mcd", Long.valueOf(j2));
            A112.putOpt("mfcl", Long.valueOf(j4));
            A112.putOpt("mcg", Long.valueOf(j5));
            A11.putOpt("ss", A112);
            if (c1xS != null) {
                A11.putOpt(c1xS.A03, c1xS.A02(true));
            }
            if (c1xS2 != null) {
                A11.putOpt(c1xS2.A03, c1xS2.A02(true));
            }
            if (c1xS3 != null) {
                A11.putOpt(c1xS3.A03, c1xS3.A02(true));
            }
            A11.toString();
        } catch (JSONException unused2) {
        }
        return new C2YI(c2yn);
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0139, code lost:
    
        if (r3 != false) goto L23;
     */
    /* JADX WARN: Type inference failed for: r21v0, types: [X.2ae] */
    /* JADX WARN: Type inference failed for: r33v0, types: [X.2ac] */
    /* JADX WARN: Type inference failed for: r34v0, types: [X.2ab] */
    /* JADX WARN: Type inference failed for: r35v0, types: [X.2aa] */
    /* JADX WARN: Type inference failed for: r3v10, types: [X.2ad] */
    /* JADX WARN: Type inference failed for: r3v21, types: [X.2Fs] */
    /* JADX WARN: Type inference failed for: r3v22, types: [X.2MR] */
    /* JADX WARN: Type inference failed for: r3v23, types: [X.2Fr] */
    /* JADX WARN: Type inference failed for: r5v11, types: [X.2WD] */
    @Override // kotlin.C2YE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A4y(kotlin.C09732Yy r38) {
        /*
            Method dump skipped, instructions count: 1308
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2YR.A4y(X.2Yy):void");
    }

    @Override // kotlin.C2ZG
    public final void A62(C2XV<EnumC09692Yu> c2xv) {
        A02(c2xv instanceof C2XU ? c2xv.A00() : null);
    }

    @Override // kotlin.C2ZG
    public final void A6l(final C10182am c10182am, Long l, final String str, final byte[] bArr, int i, @Nullable final long j) {
        Runnable runnable = new Runnable() { // from class: X.2YM
            public static final String __redex_internal_original_name = "MqttClientImpl$14";

            @Override // java.lang.Runnable
            public final void run() {
                C2YL c2yl = C2YR.this.A06;
                if (c2yl != null) {
                    c2yl.onMessageArrived(new C2YF(str, bArr));
                }
            }
        };
        if (Looper.myLooper() != this.A01.getLooper()) {
            this.A01.post(runnable);
        } else {
            runnable.run();
        }
    }

    @Override // kotlin.C2ZG
    public final void A80(final String str, final long j, final boolean z) {
        Runnable runnable = new Runnable() { // from class: X.2ZS
            public static final String __redex_internal_original_name = "MqttClientImpl$15";

            @Override // java.lang.Runnable
            public final void run() {
                if (C2YR.this.A07 != null) {
                    String str2 = str;
                    if (str2.startsWith("PUBLISH_")) {
                        str2 = str2.substring(8);
                    }
                    C2Z6.A00(str2);
                }
            }
        };
        if (Looper.myLooper() != this.A01.getLooper()) {
            this.A01.post(runnable);
        } else {
            runnable.run();
        }
    }

    @Override // kotlin.C2ZG
    public final boolean A9C() {
        if (this.A0F) {
            return this.A0D.A9D(AnonymousClass001.A0p());
        }
        return false;
    }

    public C2YR(C2YQ c2yq) {
        this.A04 = c2yq;
    }
}
