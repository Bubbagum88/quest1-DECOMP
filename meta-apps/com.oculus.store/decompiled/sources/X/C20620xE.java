package X;

import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.util.Random;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0xE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20620xE implements InterfaceC20610xD {
    public final LightweightQuickPerformanceLogger A00;
    public final Random A01;
    public final AtomicBoolean A02;

    public C20620xE() {
        LightweightQuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        this.A00 = qPLInstance == null ? AbstractC20630xG.A00 : qPLInstance;
        this.A01 = new Random();
        this.A02 = new AtomicBoolean(true);
    }

    public static int A00(Object obj) {
        return ((C20620xE) obj).A01.nextInt();
    }

    @Override // X.InterfaceC20610xD
    public final void A4T(int i, String str, boolean z) {
        short s;
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.A00;
        if (z) {
            s = 2;
        } else {
            lightweightQuickPerformanceLogger.markerAnnotate(189412696, i, "error", str);
            s = 3;
        }
        lightweightQuickPerformanceLogger.markerEnd(189412696, i, s);
    }

    @Override // X.InterfaceC20610xD
    public final void A4U(Integer num, String str, int i) {
        String str2;
        int iIntValue = num.intValue();
        short s = 2;
        if (iIntValue != 0) {
            if (iIntValue != 1) {
                LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.A00;
                switch (iIntValue) {
                    case 1:
                        str2 = "FAILURE";
                        break;
                    case 2:
                        str2 = "ACCOUNT_NOT_FOUND";
                        break;
                    default:
                        str2 = "SUCCESS";
                        break;
                }
                lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "get_token_cancel_action_reason", str2);
                s = 4;
            } else {
                this.A00.markerAnnotate(189415311, i, "error", str);
                s = 3;
            }
        }
        this.A00.markerEnd(189415311, i, s);
    }

    @Override // X.InterfaceC20610xD
    public final void AN1(int i, String str, String str2) {
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.A00;
        lightweightQuickPerformanceLogger.markerStart(189412696, i);
        lightweightQuickPerformanceLogger.markerAnnotate(189412696, i, "account_type", str);
        lightweightQuickPerformanceLogger.markerAnnotate(189412696, i, "account_name", str2);
    }

    @Override // X.InterfaceC20610xD
    public final void AN6(String str, String str2, String str3, String str4, String str5, int i, boolean z, boolean z2) {
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.A00;
        lightweightQuickPerformanceLogger.markerStart(189415311, i);
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "account_type", str);
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "token_type", str2);
        if (str3 == null) {
            str3 = "null";
        }
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "app_id", str3);
        if (str4 == null) {
            str4 = "null";
        }
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "process_name", str4);
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "operation_mode", str5);
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "token_prefetch", z);
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "is_api_blocking", String.valueOf(z2));
        lightweightQuickPerformanceLogger.markerAnnotate(189415311, i, "is_cold_start", String.valueOf(this.A02.getAndSet(false)));
    }

    @Override // X.InterfaceC20610xD
    public final void AN7(int i, String str, String str2) {
        C12060fs.A0P(str, 1);
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = this.A00;
        lightweightQuickPerformanceLogger.markerPoint(189415311, i, AbstractC10410d4.A0G("start_invalidate_token_", str), str2);
        lightweightQuickPerformanceLogger.markerPoint(189412696, i, AbstractC10410d4.A0G("start_invalidate_token_", str), str2);
    }
}
