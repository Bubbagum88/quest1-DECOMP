package kotlin;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDKJNI;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Ka, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07391Ka implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Jd A00;
    public final /* synthetic */ long A01;
    public final /* synthetic */ C1RK A02;
    public final /* synthetic */ LoggingOption A03;
    public final /* synthetic */ List A04;

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1Jd.A00, "DidAddParticipantsToGroupNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1Kn
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C07391Ka.this.A02.A04(C1Q4.getNonNullNotificationValue(C1Jd.A00, map, A01, "OperationSuccessUserInfoKey"));
            }
        }, A01);
        this.A02.A05(A00, A01);
        MailboxSDKJNI.dispatchVJOOOO(37, this.A01, mailbox2, this.A04, this.A03, A00);
    }

    public C07391Ka(C1RK c1rk, LoggingOption loggingOption, C1Jd c1Jd, List list, long j) {
        this.A00 = c1Jd;
        this.A02 = c1rk;
        this.A01 = j;
        this.A04 = list;
        this.A03 = loggingOption;
    }
}
