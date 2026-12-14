package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1KF, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1KF implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Jd A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ long A02;
    public final /* synthetic */ C1RK A03;

    public C1KF(C1RK c1rk, C1Jd c1Jd, long j, long j2) {
        this.A00 = c1Jd;
        this.A03 = c1rk;
        this.A02 = j;
        this.A01 = j2;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1Jd.A00, "DidSendMessageNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1KL
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1Jd.A00;
                String str = (String) C1Q5.A00(c1q5, "OTIDUserInfoKey", map);
                map.get(c1q5.get("OperationErrorMessageUserInfoKey"));
                C1KF.this.A03.A04(new C1JS(str));
            }
        }, A01);
        this.A03.A05(A00, A01);
        MailboxSDKJNI.dispatchVIJJOOOOOOOOOOOOOO(58, 0, this.A02, this.A01, mailbox2, null, null, null, null, null, null, null, null, null, null, null, A00, null);
    }
}
