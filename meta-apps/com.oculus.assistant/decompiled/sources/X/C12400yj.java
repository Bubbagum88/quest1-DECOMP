package X;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.redex.IDxTFactoryShape1S1100000_1;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0yj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12400yj {
    public static C0yg A00;

    public static synchronized C0yg A00(Context context) {
        C0yg c0yg;
        boolean z;
        synchronized (C12400yj.class) {
            if (A00 == null) {
                final C0yg c0yg2 = new C0yg(context);
                A00 = c0yg2;
                C12470z5 c12470z5 = new C12470z5();
                if (C0yg.A0O) {
                    C0LX.A0F("DeviceConfigClient", "Subscribe() called");
                }
                C0yv c0yv = c0yg2.A0H;
                synchronized (c0yv) {
                    z = false;
                    if (!c0yv.A00) {
                        z = true;
                        c0yv.A00 = true;
                    }
                }
                if (z) {
                    try {
                        c0yg2.A03 = c12470z5;
                        C0yi c0yi = new C0yi(c0yg2, c12470z5, System.currentTimeMillis());
                        C11980wl c11980wl = c0yg2.A0F;
                        if (c11980wl != null) {
                            c11980wl.A00 = new C0wr() { // from class: X.0wV
                                @Override // X.C0wr
                                public final Integer A52(String str) {
                                    try {
                                        PackageManager packageManager = C0yg.this.A0D.getPackageManager();
                                        if (packageManager != null) {
                                            int parseInt = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
                                            if (parseInt >= 0) {
                                                return parseInt < 24 ? AnonymousClass001.A01 : parseInt < 30 ? AnonymousClass001.A0C : AnonymousClass001.A0J;
                                            }
                                        }
                                    } catch (PackageManager.NameNotFoundException e) {
                                        C0LX.A0P("DeviceConfigClient", "Cannot find mobile config service app version", e);
                                    } catch (NumberFormatException e2) {
                                        C0LX.A0P("DeviceConfigClient", "Cannot parse mobile config service app version", e2);
                                    }
                                    return AnonymousClass001.A00;
                                }
                            };
                            ScheduledThreadPoolExecutor scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(0, new IDxTFactoryShape1S1100000_1(c0yg2, "Subscribe", 0));
                            scheduledThreadPoolExecutor.setMaximumPoolSize(1);
                            scheduledThreadPoolExecutor.setKeepAliveTime(60L, TimeUnit.SECONDS);
                            scheduledThreadPoolExecutor.allowCoreThreadTimeOut(true);
                            c0yg2.A09 = scheduledThreadPoolExecutor;
                            scheduledThreadPoolExecutor.schedule(new C0yn(c0yg2, c0yi), c0yg2.A0B, TimeUnit.MILLISECONDS);
                            c11980wl.A02(c0yi, c0yg2.A0N);
                        }
                    } catch (Exception e) {
                        C12410yk A002 = C12410yk.A00(c0yg2.A0D);
                        A002.A0A(AnonymousClass001.A0J);
                        A002.A0K(e);
                        A002.A03();
                        C0LX.A0M("DeviceConfigTelemetryLogger", "subscribe() threw an exception", e);
                    }
                } else {
                    C0LX.A0J("DeviceConfigClient", "Subscribe() already called");
                }
            }
            c0yg = A00;
        }
        return c0yg;
    }
}
