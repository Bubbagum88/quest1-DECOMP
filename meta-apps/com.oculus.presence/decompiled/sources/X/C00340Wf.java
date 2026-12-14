package X;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mci.Execution;

/* renamed from: X.0Wf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00340Wf extends C0g1 {
    public final /* synthetic */ Mailbox A00;

    public C00340Wf(Mailbox mailbox) {
        this.A00 = mailbox;
    }

    @Override // X.C0g1, X.C0QT
    public final boolean A5e(final C0QH c0qh) {
        Execution.executePossiblySync(new C0SO() { // from class: X.0g9
            public static final String __redex_internal_original_name = "MailboxFeature$2$1";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("MailboxProvider");
            }

            @Override // java.lang.Runnable
            public final void run() {
                c0qh.onCompletion(this.A00);
            }
        }, 1);
        return true;
    }
}
