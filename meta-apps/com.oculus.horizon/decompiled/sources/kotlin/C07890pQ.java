package kotlin;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0pQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07890pQ {
    public final C0ig A00;
    public final C05550iu A01;

    @GuardedBy("itself")
    public final Map<Integer, C0Vo> A02 = AnonymousClass000.A0l();
    public final InterfaceC03090az A03;
    public final AnonymousClass060 A04;
    public final ExecutorServiceC005505x A05;

    public C07890pQ(InterfaceC03090az interfaceC03090az, C0ig c0ig, C05550iu c05550iu, AnonymousClass060 anonymousClass060, ExecutorServiceC005505x executorServiceC005505x) {
        this.A04 = anonymousClass060;
        this.A05 = executorServiceC005505x;
        this.A00 = c0ig;
        this.A01 = c05550iu;
        this.A03 = interfaceC03090az;
    }

    public final C0Vo A00(C07550ol c07550ol, EnumC07290oH enumC07290oH, String str, int i, int i2) {
        C0Vo c0VoPut;
        final C0Vo c0Vo = new C0Vo(c07550ol, enumC07290oH, str, i, SystemClock.elapsedRealtime());
        Map<Integer, C0Vo> map = this.A02;
        synchronized (map) {
            c0VoPut = map.put(Integer.valueOf(c0Vo.A01), c0Vo);
        }
        if (c0VoPut != null) {
            c0VoPut.A00();
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1G(objArrA1Z, c0VoPut.A01, 0);
            objArrA1Z[1] = c0VoPut.A04.name();
            C0Qr.A0Q("MqttOperationManager", "operation/add/duplicate; id=%d, name=%s", objArrA1Z);
        }
        ExecutorServiceC005505x executorServiceC005505x = this.A05;
        Runnable runnable = new Runnable() { // from class: X.0pT
            public static final String __redex_internal_original_name = "MqttOperationManager$1";

            @Override // java.lang.Runnable
            public final void run() {
                boolean z;
                C07890pQ c07890pQ = this;
                C0Vo c0Vo2 = c0Vo;
                EnumC07290oH enumC07290oH2 = c0Vo2.A04;
                int i3 = c0Vo2.A01;
                C07550ol c07550ol2 = c0Vo2.A03;
                String strName = enumC07290oH2.name();
                Integer numValueOf = Integer.valueOf(i3);
                C0Qr.A0B(strName, numValueOf, "MqttOperationManager", "operation/timeout; name=%s, id=%d");
                Map<Integer, C0Vo> map2 = c07890pQ.A02;
                synchronized (map2) {
                    if (map2.get(numValueOf) == c0Vo2) {
                        map2.remove(numValueOf);
                        z = true;
                    } else {
                        z = false;
                    }
                }
                if (z) {
                    c07890pQ.A00.A07("timeout", c0Vo2.A05, null, EnumC07250oC.ACKNOWLEDGED_DELIVERY.getValue(), i3, i3, c07550ol2.A0T);
                } else {
                    Object[] objArrA1b = AnonymousClass000.A1b(numValueOf, strName, 3);
                    objArrA1b[2] = c07550ol2;
                    C0Qr.A0R("MqttOperationManager", "operation/timeout/duplicate; id=%d, operation=%s, client=%s", objArrA1b);
                }
                c0Vo2.A00();
                if (enumC07290oH2.equals(EnumC07290oH.PINGRESP) || enumC07290oH2.equals(EnumC07290oH.PUBACK)) {
                    C0Qr.A0C(c07550ol2, "MqttOperationManager", "connection/disconnect/request_timeout; client=%s");
                    TimeoutException timeoutException = new TimeoutException();
                    EnumC07470od enumC07470od = enumC07290oH2.equals(EnumC07290oH.PINGRESP) ? EnumC07470od.PING : EnumC07470od.PUBLISH;
                    synchronized (c07550ol2) {
                        EnumC07420oY enumC07420oY = EnumC07420oY.OPERATION_TIMEOUT;
                        if (c07550ol2.A03()) {
                            c07550ol2.A0H.submit(new RunnableC07570on(c07550ol2, enumC07470od, enumC07420oY, timeoutException));
                        }
                    }
                }
            }
        };
        TimeUnit timeUnit = TimeUnit.SECONDS;
        C05y c05y = new C05y(executorServiceC005505x, null, runnable);
        AnonymousClass000.A0v(c05y, executorServiceC005505x, timeUnit, i2);
        if (!AnonymousClass000.A1W(c0Vo.A06)) {
            throw AnonymousClass000.A0I();
        }
        c0Vo.A06 = c05y;
        return c0Vo;
    }
}
