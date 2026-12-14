package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.shim.mca.MailboxShimJNI;
import java.util.Map;

/* renamed from: X.1OL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1OL extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1OM
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxShimJNI.getHeaderFields(0);
        }
    };

    public C1OL(Mailbox mailbox) {
        super(mailbox, false);
    }
}
