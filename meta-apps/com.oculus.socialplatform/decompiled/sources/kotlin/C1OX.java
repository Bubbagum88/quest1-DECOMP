package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.tam.mca.MailboxTamJNI;
import java.util.Map;

/* renamed from: X.1OX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1OX extends C1Q4 {
    public static C1Q5 A00 = new C1Q5() { // from class: X.1OY
        @Override // kotlin.C1Q5
        public final Map<String, Object> getHeaderFieldsJni() {
            return MailboxTamJNI.getHeaderFields(0);
        }
    };

    public C1OX(Mailbox mailbox) {
        super(mailbox, false);
    }
}
