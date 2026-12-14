package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.mci.TraceInfo;
import com.facebook.msys.mci.TraceLogger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Qo, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Qo {
    public static boolean A03(MailboxCallback mailboxCallback, C1RK c1rk, LoggingOption loggingOption) {
        c1rk.A03(new C07651Qn(new LoggingOption[]{loggingOption}));
        c1rk.A8x(mailboxCallback);
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static TraceInfo A01(C1RN c1rn, final String str) {
        String createTraceIdForType = TraceLogger.createTraceIdForType(74);
        final TraceInfo traceInfo = null;
        if (createTraceIdForType != null) {
            TraceLogger.log(null, 74, str, 80, createTraceIdForType, null, 0, null);
            TraceLogger.log(null, 74, str, 2000, createTraceIdForType, null, 0, null);
            traceInfo = new TraceInfo(74, createTraceIdForType);
        }
        ((C1RA) c1rn).A03(new MailboxCallback() { // from class: X.1Qp
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                String str2 = str;
                TraceInfo traceInfo2 = traceInfo;
                if (traceInfo2 != null) {
                    TraceLogger.log(null, traceInfo2.getTraceType().intValue(), str2, 2001, traceInfo2.getTraceId(), null, 0, null);
                    TraceLogger.log(null, traceInfo2.getTraceType().intValue(), str2, 81, traceInfo2.getTraceId(), null, 0, null);
                }
            }
        });
        return traceInfo;
    }

    public static void A02(TraceInfo traceInfo, @Nullable String str) {
        if (traceInfo != null) {
            TraceLogger.log(null, traceInfo.getTraceType().intValue(), str, 2003, traceInfo.getTraceId(), null, 0, null);
            TraceLogger.log(null, traceInfo.getTraceType().intValue(), str, 81, traceInfo.getTraceId(), null, 0, null);
        }
    }

    public static TraceInfo A00(MailboxCallback mailboxCallback, C1RK c1rk, String str) {
        TraceInfo A01 = A01(c1rk, str);
        c1rk.A8x(mailboxCallback);
        return A01;
    }
}
