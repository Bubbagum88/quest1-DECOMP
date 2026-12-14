package X;

import com.facebook.core.mca.MailboxCoreJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxFeature;
import java.util.List;

/* renamed from: X.1kY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04791kY extends MailboxFeature {
    public static C0QM A00 = new C0QM() { // from class: X.1ka
        @Override // X.C0QM
        public final List getHeaderFieldsJni() {
            return MailboxCoreJNI.getHeaderFields(0);
        }
    };

    public C04791kY(Mailbox mailbox) {
        super(mailbox);
    }
}
