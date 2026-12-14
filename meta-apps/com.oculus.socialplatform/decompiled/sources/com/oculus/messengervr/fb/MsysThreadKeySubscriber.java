package com.oculus.messengervr.fb;

import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.TraceInfo;
import com.oculus.messengervr.fb.utils.DebugUtil;
import com.oculus.messengervr.interfaces.ThreadKey;
import java.util.Set;
import kotlin.C1Gd;
import kotlin.C1Jz;
import kotlin.C1K9;
import kotlin.C1KI;
import kotlin.C1Og;
import kotlin.C1Q4;
import kotlin.C1QE;
import kotlin.C1Qo;
import kotlin.C1RK;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MsysThreadKeySubscriber {
    public static final String TAG = "MsysThreadKeySubscriber";

    @Nullable
    @VisibleForTesting
    public C1Og mListener = null;
    public Mailbox mMailbox;
    public C1K9 mMailboxMessengerVr;

    public interface ThreadKeyListener {
        void onChange(Long l);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$loadThreadKey$1(ThreadKey threadKey, ThreadKeyListener threadKeyListener, MailboxNullable mailboxNullable) {
        C1Jz c1Jz = (C1Jz) mailboxNullable.value;
        if (c1Jz == null || C1Jz.A00(c1Jz) <= 0) {
            return;
        }
        long j = c1Jz.mResultSet.getLong(0, 0);
        Long l = threadKey.mThreadKeyValue;
        Long valueOf = Long.valueOf(j);
        if (l.equals(valueOf) && c1Jz.mResultSet.getBoolean(0, 2)) {
            return;
        }
        threadKeyListener.onChange(valueOf);
    }

    @Nullable
    public C1Og getStoredProcedureChangedListener() {
        return this.mListener;
    }

    /* renamed from: lambda$subscribeToThreadKeyChange$0$com-oculus-messengervr-fb-MsysThreadKeySubscriber, reason: not valid java name */
    public /* synthetic */ void m257xa5106c27(ThreadKey threadKey, ThreadKeyListener threadKeyListener, Set set) {
        DebugUtil.logStoredProcedureNames(TAG, set);
        if (set.contains("thread_key_query")) {
            loadThreadKey(threadKey, threadKeyListener);
        }
    }

    @VisibleForTesting
    public void loadThreadKey(final ThreadKey threadKey, final ThreadKeyListener threadKeyListener) {
        C1K9 c1k9 = this.mMailboxMessengerVr;
        int encryptionTypeRouteToMailboxType = ArmadilloUtils.encryptionTypeRouteToMailboxType(threadKey.mEncryptionType);
        long A0A = C1Gd.A0A(threadKey);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MsysThreadKeySubscriber$$ExternalSyntheticLambda1
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MsysThreadKeySubscriber.lambda$loadThreadKey$1(ThreadKey.this, threadKeyListener, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1k9);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxMessengerVr.loadThreadKeyQuery");
        C1QE.A01(new C1KI(c1k9, A00, encryptionTypeRouteToMailboxType, A0A), A00, c1k9.mMailboxProvider, A002, "MailboxMessengerVr.loadThreadKeyQuery");
    }

    public void subscribeToThreadKeyChange(final ThreadKey threadKey, final ThreadKeyListener threadKeyListener) {
        C1Og c1Og = new C1Og() { // from class: com.oculus.messengervr.fb.MsysThreadKeySubscriber$$ExternalSyntheticLambda0
            @Override // kotlin.C1Og
            public final void onStoredProcedureChanged(Set set) {
                MsysThreadKeySubscriber.this.m257xa5106c27(threadKey, threadKeyListener, set);
            }
        };
        C1Og c1Og2 = this.mListener;
        if (c1Og2 != null) {
            this.mMailbox.mStoredProcedureChangedListeners.remove(c1Og2);
        }
        this.mListener = c1Og;
        this.mMailbox.addStoredProcedureChangedListener(c1Og);
    }

    public MsysThreadKeySubscriber(Mailbox mailbox, C1K9 c1k9) {
        this.mMailbox = mailbox;
        this.mMailboxMessengerVr = c1k9;
    }
}
