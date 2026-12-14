package X;

import androidx.core.util.Preconditions;
import com.facebook.core.mca.MailboxCoreJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxFeature;
import com.facebook.msys.mca.MailboxFutureImpl;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;

/* renamed from: X.1lV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1lV implements C0QH {
    public final /* synthetic */ C04791kY A00;
    public final /* synthetic */ MailboxFutureImpl A01;
    public final /* synthetic */ Number A02;
    public final /* synthetic */ Number A03;
    public final /* synthetic */ Number A04;
    public final /* synthetic */ Number A05;
    public final /* synthetic */ Number A06;
    public final /* synthetic */ Number A07;
    public final /* synthetic */ Number A08;
    public final /* synthetic */ String A09;

    @Override // X.C0QH
    public final /* bridge */ /* synthetic */ void onCompletion(Object obj) {
        Mailbox mailbox = (Mailbox) obj;
        final String str = (String) C04791kY.A00.get(38);
        NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: X.1ll
            @Override // X.C0QV
            public final void onResult(Map map) {
                Preconditions.checkNotNull(map);
                C1lV.this.A01.setResult(MailboxFeature.getNonNullNotificationValue(C04791kY.A00, map, str, 54));
            }
        }, str);
        this.A01.setNotification(str, A00);
        MailboxCoreJNI.dispatchVOOOOOOOOOOO(0, mailbox, this.A05, this.A04, this.A03, this.A02, this.A06, this.A08, this.A07, this.A09, null, A00);
    }

    public C1lV(C04791kY c04791kY, MailboxFutureImpl mailboxFutureImpl, Number number, Number number2, Number number3, Number number4, Number number5, Number number6, Number number7, String str) {
        this.A00 = c04791kY;
        this.A01 = mailboxFutureImpl;
        this.A05 = number;
        this.A04 = number2;
        this.A03 = number3;
        this.A02 = number4;
        this.A06 = number5;
        this.A08 = number6;
        this.A07 = number7;
        this.A09 = str;
    }
}
