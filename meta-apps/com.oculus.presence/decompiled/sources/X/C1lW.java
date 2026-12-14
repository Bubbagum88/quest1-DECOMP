package X;

import androidx.core.util.Preconditions;
import com.facebook.core.mca.MailboxCoreJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxFeature;
import com.facebook.msys.mca.MailboxFutureImpl;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;

/* renamed from: X.1lW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1lW implements C0QH {
    public final /* synthetic */ C04791kY A00;
    public final /* synthetic */ MailboxFutureImpl A01;
    public final /* synthetic */ Number A02;
    public final /* synthetic */ Number A03;

    public C1lW(C04791kY c04791kY, MailboxFutureImpl mailboxFutureImpl, Number number, Number number2) {
        this.A00 = c04791kY;
        this.A01 = mailboxFutureImpl;
        this.A03 = number;
        this.A02 = number2;
    }

    @Override // X.C0QH
    public final /* bridge */ /* synthetic */ void onCompletion(Object obj) {
        Mailbox mailbox = (Mailbox) obj;
        final String str = (String) C04791kY.A00.get(37);
        NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: X.1lm
            @Override // X.C0QV
            public final void onResult(Map map) {
                Preconditions.checkNotNull(map);
                C1lW.this.A01.setResult(MailboxFeature.getNonNullNotificationValue(C04791kY.A00, map, str, 53));
            }
        }, str);
        this.A01.setNotification(str, A00);
        MailboxCoreJNI.dispatchVOOOO(1, mailbox, this.A03, this.A02, A00);
    }
}
