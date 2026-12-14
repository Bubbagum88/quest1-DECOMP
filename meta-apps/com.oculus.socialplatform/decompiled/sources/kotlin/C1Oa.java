package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.facebook.tam.mca.MailboxTamJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Oa, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Oa implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1OX A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;

    public C1Oa(C1RK c1rk, C1OX c1ox, long j) {
        this.A00 = c1ox;
        this.A02 = c1rk;
        this.A01 = j;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1OX.A00, "DidRunTamClientThreadMarkReadNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Ob
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Oa.this.A02.A04(C1Q4.getNonNullNotificationValue(C1OX.A00, map, A01, "TamClientThreadMarkReadSuccessUserInfoKey"));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxTamJNI.dispatchVJOO(69, this.A01, mailbox2, A00);
    }
}
