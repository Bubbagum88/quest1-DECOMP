package kotlin;

import com.facebook.core.mca.MailboxCoreJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1LF, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1LF implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Ji A00;
    public final /* synthetic */ C1RK A01;
    public final /* synthetic */ Number A02;
    public final /* synthetic */ Number A03;

    public C1LF(C1Ji c1Ji, C1RK c1rk, Number number, Number number2) {
        this.A00 = c1Ji;
        this.A01 = c1rk;
        this.A03 = number;
        this.A02 = number2;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1Ji.A00, "DidSetContactSyncParamsNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1LG
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C1LF.this.A01.A04(C1Q4.getNonNullNotificationValue(C1Ji.A00, map, A01, "SetContactSyncParamsUserInfoKey"));
            }
        }, A01);
        this.A01.A05(A00, A01);
        MailboxCoreJNI.dispatchVOOOO(1, mailbox2, this.A03, this.A02, A00);
    }
}
