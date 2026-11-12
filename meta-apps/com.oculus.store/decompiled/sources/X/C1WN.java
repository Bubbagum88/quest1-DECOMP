package X;

import android.content.Context;
import android.os.StrictMode;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.oculus.deviceconfigclient.MDCGetPolicy;
import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.TimeUnit;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1WN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WN<T> {
    public C27851Wh<T> A00;
    public Long A01;
    public Long A02;
    public boolean A03 = false;
    public final CompletableFuture<T> A04;
    public final long A05;
    public final long A06;
    public final Context A07;
    public final C27731Vt A08;
    public final MDCGetPolicy A09;
    public final C27841Wg<T> A0A;
    public final C1X4 A0B;
    public final EnumC27781Wa A0C;
    public final String A0D;

    /* JADX WARN: Incorrect types in method signature: (LX/1Wg<TT;>;LX/1Wa;Ljava/lang/String;Ljava/util/concurrent/CompletableFuture<TT;>;Lcom/oculus/deviceconfigclient/MDCGetPolicy;LX/1Vt;LX/1X4;Landroid/content/Context;JJ)V */
    public C1WN(Context context, C27731Vt c27731Vt, MDCGetPolicy mDCGetPolicy, C27841Wg c27841Wg, C1X4 c1x4, EnumC27781Wa enumC27781Wa, String str, CompletableFuture completableFuture, long j, long j2) {
        this.A0A = c27841Wg;
        this.A0C = enumC27781Wa;
        this.A0D = str;
        this.A04 = completableFuture;
        if (mDCGetPolicy.mTimeoutInMs != null) {
            completableFuture.orTimeout(r0.intValue(), TimeUnit.MILLISECONDS);
        }
        this.A09 = mDCGetPolicy;
        this.A08 = c27731Vt;
        this.A0B = c1x4;
        this.A07 = context;
        this.A06 = j;
        this.A05 = j2;
    }

    private final void A00(C27851Wh<T> c27851Wh, boolean z) {
        this.A00 = c27851Wh;
        this.A03 = z;
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        this.A02 = Long.valueOf(timeUnit.toMillis(System.nanoTime()));
        this.A01 = Long.valueOf(timeUnit.toMicros(System.nanoTime()));
        this.A04.complete(c27851Wh.A04);
        c27851Wh.A05.run();
    }

    private boolean A01(MobileConfigValueSource mobileConfigValueSource, String str) {
        return !this.A04.isDone() && (mobileConfigValueSource == MobileConfigValueSource.MCS_CLIENT_OVERRIDE || mobileConfigValueSource == MobileConfigValueSource.MCS_FORCE_DEFAULT || this.A09.mMode.ordinal() != 1 || mobileConfigValueSource == MobileConfigValueSource.SERVER || mobileConfigValueSource == MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL || mobileConfigValueSource == MobileConfigValueSource.DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID || str.equals("CACHED"));
    }

    public final T A02() {
        StrictMode.noteSlowCall("MDCFuture.get can require IO and take a long time to respond to API calls");
        try {
            T t = this.A04.get();
            C27851Wh<T> c27851Wh = this.A00;
            if (c27851Wh == null) {
                throw new AssertionError("MDCFuture should complete successfully only if there's an attached ValueLoggingIdPair.");
            }
            C27731Vt c27731Vt = this.A08;
            String str = this.A0D;
            String str2 = c27851Wh.A06;
            T t2 = c27851Wh.A04;
            EnumC27781Wa enumC27781Wa = this.A0C;
            c27731Vt.A00(enumC27781Wa, t2, str, str2);
            if (!this.A00.A07) {
                Context context = this.A07;
                C27851Wh<T> c27851Wh2 = this.A00;
                boolean z = this.A03;
                TimeUnit timeUnit = TimeUnit.NANOSECONDS;
                long millis = timeUnit.toMillis(System.nanoTime());
                long j = this.A06;
                long j2 = millis - j;
                long micros = timeUnit.toMicros(System.nanoTime());
                long j3 = this.A05;
                long j4 = micros - j3;
                Long l = this.A02;
                Long lValueOf = l == null ? null : Long.valueOf(l.longValue() - j);
                Long l2 = this.A01;
                Long lValueOf2 = l2 == null ? null : Long.valueOf(l2.longValue() - j3);
                MDCGetPolicy mDCGetPolicy = this.A09;
                boolean zEquals = "DEFAULT_VALUE".equals(c27851Wh2.A02);
                String strValueOf = String.valueOf(c27851Wh2.A04);
                String strName = c27851Wh2.A02.name();
                MobileConfigValueSource mobileConfigValueSource = c27851Wh2.A01;
                String strName2 = mobileConfigValueSource == MobileConfigValueSource.UNKNOWN ? null : MobileConfigValueSource.fromInt(mobileConfigValueSource.getSource()).name();
                Long lValueOf3 = zEquals ? null : Long.valueOf(c27851Wh2.A00);
                String str3 = c27851Wh2.A06;
                Boolean boolValueOf = Boolean.valueOf(z);
                ValuePropagationMechanism valuePropagationMechanism = c27851Wh2.A03;
                String strName3 = mDCGetPolicy.mMode.name();
                Integer num = mDCGetPolicy.mTimeoutInMs;
                C12060fs.A0P(context, 0);
                C12060fs.A0P(valuePropagationMechanism, 11);
                C1WO c1wo = new C1WO(context, C1VU.A0Y, C1WM.A04);
                c1wo.A00 = true;
                if (c1wo.A03) {
                    JSONObject jSONObjectA13 = AnonymousClass000.A13();
                    try {
                        jSONObjectA13.put("completionLatencyMs", lValueOf);
                        jSONObjectA13.put("completionLatencyMicroSeconds", lValueOf2);
                        jSONObjectA13.put("policyName", strName3);
                        jSONObjectA13.put("policyTimeoutInMs", num);
                    } catch (JSONException e) {
                        C18D.A04("DeviceConfigTelemetryLogger", "logGetNewValue: Exception while constructing json.", e);
                    }
                    c1wo.A0B(enumC27781Wa, str);
                    c1wo.A0K(strValueOf);
                    c1wo.A0J(strName);
                    c1wo.A0L(strName2);
                    c1wo.A0D(lValueOf3);
                    c1wo.A06(j2);
                    c1wo.A07(j4);
                    c1wo.A0F(str3);
                    c1wo.A0C(boolValueOf);
                    c1wo.A04(C1WM.A05);
                    c1wo.A0A(valuePropagationMechanism);
                    c1wo.A0O(jSONObjectA13);
                    c1wo.A02();
                }
                this.A00.A07 = true;
            }
            this.A0B.AJ2(t, str, this.A00.A02.name());
            return t;
        } catch (Throwable th) {
            C27841Wg<T> c27841Wg = this.A0A;
            String str4 = this.A0D;
            T tApply = c27841Wg.A07.apply(str4);
            Context context2 = this.A07;
            EnumC27781Wa enumC27781Wa2 = this.A0C;
            String strValueOf2 = String.valueOf(tApply);
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            long millis2 = timeUnit2.toMillis(System.nanoTime()) - this.A06;
            long micros2 = timeUnit2.toMicros(System.nanoTime()) - this.A05;
            MDCGetPolicy mDCGetPolicy2 = this.A09;
            String string = mDCGetPolicy2.mMode.toString();
            Integer num2 = mDCGetPolicy2.mTimeoutInMs;
            C12060fs.A0P(context2, 0);
            C12060fs.A0P(string, 6);
            C1WO c1wo2 = new C1WO(context2, C1VU.A0a, C1WM.A01);
            c1wo2.A00 = true;
            if (c1wo2.A03) {
                JSONObject jSONObjectA132 = AnonymousClass000.A13();
                try {
                    jSONObjectA132.put("policyName", string);
                    jSONObjectA132.put("policyTimeoutInMs", num2);
                } catch (JSONException e2) {
                    C18D.A04("DeviceConfigTelemetryLogger", "logGetLatestDefaultValue: Exception while constructing json.", e2);
                }
                c1wo2.A0B(enumC27781Wa2, str4);
                c1wo2.A0K(strValueOf2);
                c1wo2.A06(millis2);
                c1wo2.A07(micros2);
                c1wo2.A04(C1WM.A05);
                c1wo2.A0O(jSONObjectA132);
                c1wo2.A0M(th);
                c1wo2.A02();
            }
            this.A0B.AJ2(tApply, str4, "DEFAULT_VALUE");
            return tApply;
        }
    }

    public final boolean A03() {
        return this.A04.isDone();
    }

    public final boolean A04(C1WW<T> c1ww) {
        C27851Wh<T> c27851Wh = c1ww.A01;
        boolean zA01 = A01(c27851Wh.A01, c27851Wh.A02.name());
        if (zA01) {
            A00(c27851Wh, c1ww.A03);
        }
        return zA01;
    }

    public final boolean A05(C27851Wh<T> c27851Wh, boolean z) {
        boolean zA01 = A01(c27851Wh.A01, c27851Wh.A02.name());
        if (zA01) {
            A00(c27851Wh, z);
        }
        return zA01;
    }
}
