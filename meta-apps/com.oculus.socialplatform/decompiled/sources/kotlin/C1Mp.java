package kotlin;

import com.facebook.cutover.mca.MailboxCutoverJNI;
import com.facebook.msys.mca.Mailbox;
import java.util.Map;

/* renamed from: X.1Mp, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mp extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1Mo
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxCutoverJNI.getHeaderFields(0);
        }
    };

    public C1Mp(Mailbox mailbox) {
        super(mailbox, false);
    }
}
