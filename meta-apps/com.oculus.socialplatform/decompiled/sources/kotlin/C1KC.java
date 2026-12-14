package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDK$ReplyOptions;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1KC, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1KC implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Jd A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;
    public final /* synthetic */ LoggingOption A03;
    public final /* synthetic */ MailboxSDK$ReplyOptions A04;
    public final /* synthetic */ String A05;

    public C1KC(C1RK c1rk, LoggingOption loggingOption, MailboxSDK$ReplyOptions mailboxSDK$ReplyOptions, C1Jd c1Jd, String str, long j) {
        this.A00 = c1Jd;
        this.A02 = c1rk;
        this.A01 = j;
        this.A05 = str;
        this.A04 = mailboxSDK$ReplyOptions;
        this.A03 = loggingOption;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        String A01 = C1Q5.A01(C1Jd.A00, "DidSendMessageNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1KK
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1Jd.A00;
                map.get(c1q5.get("OTIDUserInfoKey"));
                C1KC.this.A02.A04(new C1JT((String) C1Q5.A00(c1q5, "OperationErrorMessageUserInfoKey", map)));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxSDKJNI.dispatchVJOOOOOOOOOOOOOOOO(59, this.A01, mailbox2, this.A05, null, null, null, null, null, this.A04, null, null, null, null, this.A03, null, null, A00);
    }
}
