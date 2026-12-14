package kotlin;

import com.facebook.cutoverinternal.mca.MailboxCutoverInternalJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1NO, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1NO implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1NT A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;

    public C1NO(C1NT c1nt, C1RK c1rk, long j) {
        this.A00 = c1nt;
        this.A02 = c1rk;
        this.A01 = j;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1NT.A00, "DidRunCutoverOpenThreadNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1NQ
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1NO.this.A02.A04(C1Q4.getNonNullNotificationValue(C1NT.A00, map, A01, "CutoverOpenThreadSuccessUserInfoKey"));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxCutoverInternalJNI.dispatchVJOO(0, this.A01, mailbox2, A00);
    }
}
