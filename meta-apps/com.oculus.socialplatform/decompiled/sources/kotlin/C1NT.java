package kotlin;

import com.facebook.cutoverinternal.mca.MailboxCutoverInternalJNI;
import com.facebook.msys.mca.Mailbox;
import java.util.Map;

/* renamed from: X.1NT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NT extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1NS
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxCutoverInternalJNI.getHeaderFields(0);
        }
    };

    public C1NT(Mailbox mailbox) {
        super(mailbox, false);
    }
}
