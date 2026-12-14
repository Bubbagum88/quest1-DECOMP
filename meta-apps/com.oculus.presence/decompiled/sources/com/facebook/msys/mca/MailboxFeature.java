package com.facebook.msys.mca;

import X.AnonymousClass001;
import X.C00340Wf;
import X.C0QD;
import X.C0QM;
import X.C0QT;
import X.C0QV;
import X.C0Sd;
import X.C0g1;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxFutureImpl;
import com.facebook.msys.mci.PrivacyContext;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.msys.util.NotificationScope;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class MailboxFeature {
    public static final String MISSING_NONNULL_NOTIFICATION_VALUE_ERROR_TEMPLATE = "Failed to find required key '%s' in payload for notification '%s'. Make sure that your header annotations (MAILBOX_NOTIFICATION_CONTAINS_KEY or MAILBOX_NOTIFICATION_MAY_CONTAIN_KEY) match the behavior of your Mailbox API function.";
    public final C0QT mMailboxProvider;

    public interface DbConnectionResolutionCallback {
        Object run(Mailbox mailbox, SqliteHolder sqliteHolder);
    }

    public static final void safeDispatchToDbConnectionAndResolve(Mailbox mailbox, MailboxFutureImpl mailboxFutureImpl, Object obj, int i, DbConnectionResolutionCallback dbConnectionResolutionCallback) {
        safeDispatchToDbConnectionAndResolve(mailbox, mailboxFutureImpl, obj, i, null, null, null, null, dbConnectionResolutionCallback);
    }

    public static final native void safeDispatchToDbConnectionAndResolve(Mailbox mailbox, MailboxFutureImpl mailboxFutureImpl, Object obj, int i, NotificationScope notificationScope, PrivacyContext privacyContext, String str, String str2, DbConnectionResolutionCallback dbConnectionResolutionCallback);

    public MailboxFeature(final Mailbox mailbox, boolean z) {
        this(z ? new C0g1() { // from class: X.0Wg
            @Override // X.C0g1, X.C0QT
            public final boolean A5e(C0QH c0qh) {
                c0qh.onCompletion(Mailbox.this);
                return true;
            }
        } : new C00340Wf(mailbox));
    }

    static {
        C0Sd.A00();
    }

    public static final Object getNonNullNotificationValue(C0QM c0qm, Map map, String str, int i) {
        Object obj = c0qm.get(i);
        Object obj2 = map.get(obj);
        Object[] objArr = {obj, str};
        if (obj2 != null) {
            return obj2;
        }
        throw AnonymousClass001.A0l(StringFormatUtil.formatStrLocaleSafe(MISSING_NONNULL_NOTIFICATION_VALUE_ERROR_TEMPLATE, objArr));
    }

    public static final NotificationScope listenForTaskCompletion(C0QM c0qm, final MailboxFutureImpl mailboxFutureImpl, C0QD c0qd) {
        NotificationScope A00 = c0qd.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: X.0g8
            @Override // X.C0QV
            public final void onResult(Map map) {
                Object obj;
                if (map == null || (obj = map.get("MCATaskCompletionStateUserInfoKey")) == null) {
                    throw null;
                }
                ((Number) obj).intValue();
                map.get("MCATaskCompletionErrorCodeUserInfoKey");
                map.get("MCATaskCompletionErrorTitleUserInfoKey");
                MailboxFutureImpl.this.setResult(new Object() { // from class: X.0QU
                });
            }
        }, "MCATaskCompletionNotification");
        mailboxFutureImpl.setNotification("MCATaskCompletionNotification", A00);
        return A00;
    }

    public final C0QT getMailboxProvider() {
        return this.mMailboxProvider;
    }

    public MailboxFeature(C0QT c0qt) {
        this.mMailboxProvider = c0qt;
    }

    public MailboxFeature(Mailbox mailbox) {
        this(mailbox, false);
    }
}
