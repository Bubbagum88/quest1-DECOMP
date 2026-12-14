package kotlin;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.TraceInfo;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Q4, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Q4 {
    public static final String MISSING_NONNULL_NOTIFICATION_VALUE_ERROR_TEMPLATE = "Failed to find required key '%s' in payload for notification '%s'. Make sure that your header annotations (MAILBOX_NOTIFICATION_CONTAINS_KEY or MAILBOX_NOTIFICATION_MAY_CONTAIN_KEY) match the behavior of your Mailbox API function.";
    public final C1QE mMailboxProvider;

    public C1Q4(Mailbox mailbox, boolean z) {
        this(z ? new C1Q9(mailbox) : new C1QB(mailbox));
    }

    public static C1RK A00(C1Q4 c1q4) {
        return new C1RK(c1q4.mMailboxProvider);
    }

    public final C1QE getMailboxProvider() {
        return this.mMailboxProvider;
    }

    public static TraceInfo A01(MailboxCallback mailboxCallback, C1RK c1rk, String str) {
        TraceInfo A01 = C1Qo.A01(c1rk, str);
        if (mailboxCallback != null) {
            c1rk.A8x(mailboxCallback);
        }
        return A01;
    }

    public static final Object getNonNullNotificationValue(C1Q5 c1q5, Map<Object, Object> map, String str, String str2) {
        Object obj = c1q5.get(str2);
        Object obj2 = map.get(obj);
        Object[] objArr = {obj, str};
        if (obj2 != null) {
            return obj2;
        }
        throw AnonymousClass001.A0O(StringFormatUtil.formatStrLocaleSafe(MISSING_NONNULL_NOTIFICATION_VALUE_ERROR_TEMPLATE, objArr));
    }

    public C1Q4(C1QE c1qe) {
        this.mMailboxProvider = c1qe;
    }

    public C1Q4(Mailbox mailbox) {
        this(mailbox, false);
    }
}
