package X;

import com.facebook.experiment.mca.MailboxExperimentJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxFeature;
import java.util.List;

/* renamed from: X.1kX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04781kX extends MailboxFeature {
    public static C0QM A00 = new C0QM() { // from class: X.1kc
        @Override // X.C0QM
        public final List getHeaderFieldsJni() {
            return MailboxExperimentJNI.getHeaderFields(0);
        }
    };

    public C04781kX(Mailbox mailbox) {
        super(mailbox);
    }
}
