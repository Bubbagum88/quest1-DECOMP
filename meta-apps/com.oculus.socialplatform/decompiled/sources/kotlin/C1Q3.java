package kotlin;

import com.facebook.experiment.mca.MailboxExperimentJNI;
import com.facebook.msys.mca.Mailbox;
import java.util.Map;

/* renamed from: X.1Q3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Q3 extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1Q2
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxExperimentJNI.getHeaderFields(0);
        }
    };

    public C1Q3(Mailbox mailbox) {
        super(mailbox, false);
    }
}
