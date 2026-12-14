package kotlin;

import com.facebook.core.mca.MailboxCoreJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1LB, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1LB implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Ji A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1Ji.A00, "DidVerifyThreadRowExistsNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1LC
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1LB.this.A02.A04(C1Q4.getNonNullNotificationValue(C1Ji.A00, map, A01, "VerifyThreadRowExistsSuccessUserInfoKey"));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxCoreJNI.dispatchVJOOO(50, this.A01, mailbox2, null, A00);
    }

    public C1LB(C1Ji c1Ji, C1RK c1rk, long j) {
        this.A00 = c1Ji;
        this.A02 = c1rk;
        this.A01 = j;
    }
}
