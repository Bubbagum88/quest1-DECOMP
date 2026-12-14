package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.facebook.tam.mca.MailboxTamJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1OZ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1OZ implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1OX A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ long A02;
    public final /* synthetic */ C1RK A03;
    public final /* synthetic */ String A04;

    public C1OZ(C1RK c1rk, C1OX c1ox, String str, long j, long j2) {
        this.A00 = c1ox;
        this.A03 = c1rk;
        this.A02 = j;
        this.A01 = j2;
        this.A04 = str;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1OX.A00, "DidSendTextMessageNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Oc
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1OZ.this.A03.A04(C1Q4.getNonNullNotificationValue(C1OX.A00, map, A01, "SentMessagePkUserInfoKey"));
            }
        }, A01);
        this.A03.A05(A00, A01);
        MailboxTamJNI.dispatchVIJJOOOOOOOOOZ(105, 0, this.A02, this.A01, mailbox2, this.A04, null, null, null, null, null, null, A00, false);
    }
}
