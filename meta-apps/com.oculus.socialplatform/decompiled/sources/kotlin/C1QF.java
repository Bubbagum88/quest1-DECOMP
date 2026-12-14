package kotlin;

import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.SlimMailbox;
import com.facebook.msys.mci.Execution;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* renamed from: X.1QF, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1QF implements C1QE {
    @Override // kotlin.C1QE
    public final boolean A8G(final MailboxCallback<Mailbox> mailboxCallback) {
        if (!(this instanceof C1QB)) {
            mailboxCallback.onCompletion(this instanceof C1Q9 ? ((C1Q9) this).A00 : ((C1QA) this).A00);
            return true;
        }
        final C1QB c1qb = (C1QB) this;
        Execution.executePossiblySync(new C1l3() { // from class: X.1QC
            public static final String __redex_internal_original_name = "MailboxFeature$2$1";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("MailboxProvider");
            }

            @Override // java.lang.Runnable
            public final void run() {
                mailboxCallback.onCompletion(c1qb.A00);
            }
        }, 1);
        return true;
    }

    @Override // kotlin.C1QE
    public final boolean A8H(final MailboxCallback<SlimMailbox> mailboxCallback) {
        return A8G(new MailboxCallback<Mailbox>() { // from class: X.1QG
            @Override // com.facebook.msys.mca.MailboxCallback
            public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
                SlimMailbox slimMailbox;
                Mailbox mailbox2 = mailbox;
                MailboxCallback mailboxCallback2 = mailboxCallback;
                synchronized (mailbox2) {
                    slimMailbox = mailbox2.mSlimMailbox;
                }
                mailboxCallback2.onCompletion(slimMailbox);
            }
        });
    }
}
