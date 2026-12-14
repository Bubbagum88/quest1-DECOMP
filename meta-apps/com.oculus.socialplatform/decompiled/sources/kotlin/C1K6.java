package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1K6, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1K6 implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Jd A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;
    public final /* synthetic */ LoggingOption A03;
    public final /* synthetic */ Number A04;
    public final /* synthetic */ String A05;
    public final /* synthetic */ String A06;

    public C1K6(C1RK c1rk, LoggingOption loggingOption, C1Jd c1Jd, Number number, String str, String str2, long j) {
        this.A00 = c1Jd;
        this.A02 = c1rk;
        this.A01 = j;
        this.A06 = str;
        this.A05 = str2;
        this.A04 = number;
        this.A03 = loggingOption;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1Jd.A00, "DidSendAttachmentMessageNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1KA
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1Jd.A00;
                C1Q4.getNonNullNotificationValue(c1q5, map, A01, "OperationSuccessUserInfoKey");
                C1K6.this.A02.A04(new Object((List) C1Q5.A00(c1q5, "MessageIDsUserInfoKey", map)) { // from class: X.1JU

                    @Nullable
                    public final List A00;

                    {
                        this.A00 = r1;
                    }
                });
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxSDKJNI.dispatchVJOOOOOOOOOOOO(20, this.A01, mailbox2, this.A06, this.A05, null, "audio/mp4a-latm", this.A04, null, null, null, null, this.A03, A00);
    }
}
