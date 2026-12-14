package kotlin;

import com.facebook.core.mca.MailboxCoreJNI;
import com.facebook.msys.mca.Mailbox;
import java.util.Map;

/* renamed from: X.1Ji, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ji extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1Jp
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxCoreJNI.getHeaderFields(0);
        }
    };

    public C1Ji(Mailbox mailbox) {
        super(mailbox, false);
    }
}
