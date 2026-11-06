package X;

import android.content.Context;
import android.os.SystemClock;
import android.telephony.TelephonyManager;
import android.text.TextUtils;
import com.google.common.base.Ascii;
import java.util.Locale;

/* renamed from: X.0ca, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC10170ca implements Runnable {
    public static final String __redex_internal_original_name = "NetworkTypeObserver$ListenerHolder$$ExternalSyntheticLambda0";
    public final /* synthetic */ C10210ce A00;

    public /* synthetic */ RunnableC10170ca(C10210ce c10210ce) {
        this.A00 = c10210ce;
    }

    @Override // java.lang.Runnable
    public final void run() {
        String country;
        TelephonyManager telephonyManager;
        C10210ce c10210ce = this.A00;
        InterfaceC10280cl interfaceC10280cl = c10210ce.A00.get();
        if (interfaceC10280cl != null) {
            int iA04 = c10210ce.A02.A04();
            C10150cY c10150cY = ((C10250ci) interfaceC10280cl).A00;
            C10150cY c10150cY2 = C10150cY.A0E;
            synchronized (c10150cY) {
                if (c10150cY.A00 != iA04 || c10150cY.A07 == null) {
                    c10150cY.A00 = iA04;
                    if (iA04 != 1 && iA04 != 0 && iA04 != 8) {
                        if (c10150cY.A07 == null) {
                            Context context = c10150cY.A09;
                            if (context != null && (telephonyManager = (TelephonyManager) context.getSystemService("phone")) != null) {
                                country = telephonyManager.getNetworkCountryIso();
                                if (TextUtils.isEmpty(country)) {
                                }
                                c10150cY.A07 = Ascii.toUpperCase(country);
                            }
                            country = Locale.getDefault().getCountry();
                            c10150cY.A07 = Ascii.toUpperCase(country);
                        }
                        long jA00 = C10150cY.A00(c10150cY, iA04);
                        c10150cY.A02 = jA00;
                        long jElapsedRealtime = SystemClock.elapsedRealtime();
                        C10150cY.A01(c10150cY, c10150cY.A01 > 0 ? (int) (jElapsedRealtime - c10150cY.A04) : 0, c10150cY.A03, jA00);
                        c10150cY.A04 = jElapsedRealtime;
                        c10150cY.A03 = 0L;
                        c10150cY.A05 = 0L;
                        c10150cY.A06 = 0L;
                        C10180cb c10180cb = c10150cY.A0A;
                        c10180cb.A04.clear();
                        c10180cb.A00 = -1;
                        c10180cb.A01 = 0;
                        c10180cb.A02 = 0;
                    }
                }
            }
        }
    }
}
