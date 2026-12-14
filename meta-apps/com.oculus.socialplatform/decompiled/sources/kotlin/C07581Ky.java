package kotlin;

import com.facebook.core.mca.MailboxCoreJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.util.NotificationScope;
import com.oculus.messengervr.fb.Constants;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1Ky, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07581Ky implements MailboxCallback<Mailbox> {
    public final /* synthetic */ C1Ji A00;
    public final /* synthetic */ C1RK A01;
    public final /* synthetic */ boolean A02;

    public C07581Ky(C1Ji c1Ji, C1RK c1rk, boolean z) {
        this.A00 = c1Ji;
        this.A01 = c1rk;
        this.A02 = z;
    }

    @Override // com.facebook.msys.mca.MailboxCallback
    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
        Mailbox mailbox2 = mailbox;
        final String A01 = C1Q5.A01(C1Ji.A00, "DidSetBooleanLocalUserSettingAsyncNotification");
        NotificationScope A00 = mailbox2.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: X.1L0
            @Override // kotlin.C1QH
            public final void onResult(@Nullable Map<Object, Object> map) {
                C07581Ky.this.A01.A04(C1Q4.getNonNullNotificationValue(C1Ji.A00, map, A01, "SetBooleanLocalUserSettingAsyncUserInfoKey"));
            }
        }, A01);
        this.A01.A05(A00, A01);
        MailboxCoreJNI.dispatchVOOOZ(45, mailbox2, Constants.SECURITY_ALERTS_LOCAL_USER_SETTING_NAME, A00, this.A02);
    }
}
