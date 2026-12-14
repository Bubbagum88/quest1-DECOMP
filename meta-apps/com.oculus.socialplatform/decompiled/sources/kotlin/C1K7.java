package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1K7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1K7 implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Jd A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;
    public final /* synthetic */ LoggingOption A03;
    public final /* synthetic */ List A04;
    public final /* synthetic */ List A05;
    public final /* synthetic */ List A06;
    public final /* synthetic */ List A07;
    public final /* synthetic */ List A08;
    public final /* synthetic */ List A09;
    public final /* synthetic */ List A0A;
    public final /* synthetic */ List A0B;

    public C1K7(C1RK c1rk, LoggingOption loggingOption, C1Jd c1Jd, List list, List list2, List list3, List list4, List list5, List list6, List list7, List list8, long j) {
        this.A00 = c1Jd;
        this.A02 = c1rk;
        this.A01 = j;
        this.A05 = list;
        this.A06 = list2;
        this.A04 = list3;
        this.A0B = list4;
        this.A08 = list5;
        this.A09 = list6;
        this.A07 = list7;
        this.A0A = list8;
        this.A03 = loggingOption;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1Jd.A00, "DidSendAttachmentMessageNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1KB
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1Q5 c1q5 = C1Jd.A00;
                C1Q4.getNonNullNotificationValue(c1q5, map, A01, "OperationSuccessUserInfoKey");
                C1K7.this.A02.A04(new Object((List) C1Q5.A00(c1q5, "MessageIDsUserInfoKey", map)) { // from class: X.1JV

                    @Nullable
                    public final List A00;

                    {
                        this.A00 = r1;
                    }
                });
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxSDKJNI.dispatchVJOOOOOOOOOOOOOOOOO(18, this.A01, mailbox2, "", this.A05, null, this.A06, this.A04, this.A0B, null, this.A08, this.A09, this.A07, this.A0A, null, null, this.A03, null, A00);
    }
}
