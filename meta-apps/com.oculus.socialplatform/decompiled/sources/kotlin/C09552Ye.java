package kotlin;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Ye, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09552Ye {
    public final C2XX A00;
    public final C2XY A01;
    public final C2XB A02;

    @GuardedBy("itself")
    public final Map<Integer, C09592Yk> A03 = AnonymousClass001.A0p();
    public final RealtimeSinceBootClock A04;
    public final C2X4 A05;

    public static void A00(C09592Yk c09592Yk, C09552Ye c09552Ye) {
        boolean z;
        EnumC09722Yx enumC09722Yx = c09592Yk.A04;
        int i = c09592Yk.A01;
        C2YT c2yt = c09592Yk.A03;
        String name = enumC09722Yx.name();
        Integer valueOf = Integer.valueOf(i);
        Map<Integer, C09592Yk> map = c09552Ye.A03;
        synchronized (map) {
            if (map.get(valueOf) == c09592Yk) {
                map.remove(valueOf);
                z = true;
            } else {
                z = false;
            }
        }
        if (z) {
            c09552Ye.A00.A04("timeout", c09592Yk.A05, null, C2Y2.ACKNOWLEDGED_DELIVERY.getValue(), i, i, c2yt.A0U);
        } else {
            C0P1.A0B("MqttOperationManager", "operation/timeout/duplicate; id=%d, operation=%s, client=%s", valueOf, name, c2yt);
        }
        c09592Yk.A00();
        if (enumC09722Yx.equals(EnumC09722Yx.PINGRESP) || enumC09722Yx.equals(EnumC09722Yx.PUBACK)) {
            TimeoutException timeoutException = new TimeoutException();
            C2Z3 c2z3 = enumC09722Yx.equals(EnumC09722Yx.PINGRESP) ? C2Z3.PING : C2Z3.PUBLISH;
            synchronized (c2yt) {
                C2YT.A03(c2yt, c2z3, EnumC09672Ys.OPERATION_TIMEOUT, timeoutException);
            }
        }
    }

    public C09552Ye(RealtimeSinceBootClock realtimeSinceBootClock, C2XX c2xx, C2XY c2xy, C2X4 c2x4, C2XB c2xb) {
        this.A05 = c2x4;
        this.A02 = c2xb;
        this.A00 = c2xx;
        this.A01 = c2xy;
        this.A04 = realtimeSinceBootClock;
    }

    public final C09592Yk A01(C2YT c2yt, EnumC09722Yx enumC09722Yx, String str, int i, int i2) {
        C09592Yk put;
        final C09592Yk c09592Yk = new C09592Yk(c2yt, enumC09722Yx, str, i, SystemClock.elapsedRealtime());
        Map<Integer, C09592Yk> map = this.A03;
        synchronized (map) {
            put = map.put(Integer.valueOf(c09592Yk.A01), c09592Yk);
        }
        if (put != null) {
            put.A00();
            C0P1.A0A("MqttOperationManager", "operation/add/duplicate; id=%d, name=%s", Integer.valueOf(put.A01), put.A04.name());
        }
        C2XB c2xb = this.A02;
        Runnable runnable = new Runnable() { // from class: X.2Zg
            public static final String __redex_internal_original_name = "MqttOperationManager$1";

            @Override // java.lang.Runnable
            public final void run() {
                C09552Ye.A00(c09592Yk, this);
            }
        };
        TimeUnit timeUnit = TimeUnit.SECONDS;
        C2X7 c2x7 = new C2X7(c2xb, null, runnable);
        C1Gd.A1D(c2x7, c2xb, timeUnit, i2);
        C2UT.A00(AnonymousClass001.A1X(c09592Yk.A06));
        c09592Yk.A06 = c2x7;
        return c09592Yk;
    }
}
