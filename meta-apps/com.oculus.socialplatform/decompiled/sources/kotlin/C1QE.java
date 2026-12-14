package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.SlimMailbox;
import com.facebook.msys.mci.TraceInfo;

/* renamed from: X.1QE, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1QE {
    boolean A8G(MailboxCallback<Mailbox> mailboxCallback);

    boolean A8H(MailboxCallback<SlimMailbox> mailboxCallback);

    static void A00(MailboxCallback mailboxCallback, C1RK c1rk, C1QE c1qe) {
        if (c1qe.A8G(mailboxCallback)) {
            return;
        }
        c1rk.cancel(false);
    }

    static void A01(MailboxCallback mailboxCallback, C1RK c1rk, C1QE c1qe, TraceInfo traceInfo, String str) {
        if (c1qe.A8G(mailboxCallback)) {
            return;
        }
        c1rk.cancel(false);
        C1Qo.A02(traceInfo, str);
    }
}
