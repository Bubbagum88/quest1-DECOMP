package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.tamreportingshim.mca.MailboxTamReportingShimJNI;
import java.util.Map;

/* renamed from: X.1Me, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Me extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1Md
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxTamReportingShimJNI.getHeaderFields(0);
        }
    };

    public C1Me(Mailbox mailbox) {
        super(mailbox, false);
    }
}
