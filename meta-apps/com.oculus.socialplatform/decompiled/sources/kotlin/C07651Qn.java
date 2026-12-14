package kotlin;

import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.mci.TraceLogger;

/* renamed from: X.1Qn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07651Qn implements MailboxCallback {
    public final /* synthetic */ LoggingOption[] A00;

    public C07651Qn(LoggingOption[] loggingOptionArr) {
        this.A00 = loggingOptionArr;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final void onCompletion(Object obj) {
        for (LoggingOption loggingOption : this.A00) {
            if (loggingOption != null && loggingOption.getTraceInfo() != null) {
                TraceLogger.log(null, loggingOption.getTraceInfo().getTraceType().intValue(), null, 2001, loggingOption.getTraceInfo().getTraceId(), null, 0, null);
            }
        }
    }
}
