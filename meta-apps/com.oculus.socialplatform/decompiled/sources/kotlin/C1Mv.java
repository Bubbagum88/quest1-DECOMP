package kotlin;

import com.facebook.cutover.mca.MailboxCutoverJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Mv, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Mv implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Mp A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1Mp.A00, "DidRunCutoverCopyMessagesIfNeededFromThreadPkNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Mw
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1RA.A01(C1Mv.this.A02, C1Q5.A00(C1Mp.A00, "CutoverCopyMessagesIfNeededFromThreadPkDidSendTaskUserInfoKey", map));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxCutoverJNI.dispatchVJOOO(9, this.A01, mailbox2, null, A00);
    }

    public C1Mv(C1Mp c1Mp, C1RK c1rk, long j) {
        this.A00 = c1Mp;
        this.A02 = c1rk;
        this.A01 = j;
    }
}
