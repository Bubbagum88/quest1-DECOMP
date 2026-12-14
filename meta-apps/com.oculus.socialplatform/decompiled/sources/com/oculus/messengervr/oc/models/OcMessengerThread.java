package com.oculus.messengervr.oc.models;

import android.annotation.TargetApi;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.messenger.models.Message;
import com.oculus.messenger.models.Participant;
import com.oculus.messenger.models.Thread;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import java.util.Arrays;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OcMessengerThread implements MessengerThread {

    @Nullable
    public final Thread mOcThread;
    public final List<String> mParticipantIds;
    public final String mPatchedThreadName;

    @Nullable
    public List<String> mPatchedThreadPictureUrls;
    public final ThreadKey mThreadKey;
    public final ThreadType mThreadType;

    public static final class Builder {

        @Nullable
        public Thread mOcThread;

        @Nullable
        public ThreadKey mPatchedThreadKey;

        @Nullable
        public String mPatchedThreadName;

        @Nullable
        public List<String> mPatchedThreadPictureUrls;

        @Nullable
        public ThreadType mThreadType;

        @Nullable
        public String mViewerId;

        private Builder mergeFrom(OcMessengerThread ocMessengerThread) {
            this.mOcThread = ocMessengerThread.mOcThread;
            this.mThreadType = ocMessengerThread.mThreadType;
            this.mPatchedThreadPictureUrls = ocMessengerThread.mPatchedThreadPictureUrls;
            this.mPatchedThreadKey = ocMessengerThread.getThreadKey();
            this.mPatchedThreadName = ocMessengerThread.getThreadName();
            return this;
        }

        public OcMessengerThread build() {
            Thread thread = this.mOcThread;
            ThreadType threadType = this.mThreadType;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadType, "Must set threadType.");
            String str = this.mViewerId;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "Must set viewerId.");
            return new OcMessengerThread(thread, threadType, str, this.mPatchedThreadPictureUrls, this.mPatchedThreadKey, this.mPatchedThreadName);
        }

        public Builder setOcThread(@Nullable Thread thread) {
            this.mOcThread = thread;
            return this;
        }

        public Builder setPatchedThreadKey(ThreadKey threadKey) {
            this.mPatchedThreadKey = threadKey;
            return this;
        }

        public Builder setPatchedThreadName(@Nullable String str) {
            this.mPatchedThreadName = str;
            return this;
        }

        public Builder setPatchedThreadPictureUrls(@Nullable List<String> list) {
            this.mPatchedThreadPictureUrls = list;
            return this;
        }

        public Builder setThreadType(ThreadType threadType) {
            this.mThreadType = threadType;
            return this;
        }

        public Builder setViewerId(String str) {
            this.mViewerId = str;
            return this;
        }

        public /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
        }

        public static /* synthetic */ Builder access$100(Builder builder, OcMessengerThread ocMessengerThread) {
            builder.mergeFrom(ocMessengerThread);
            return builder;
        }

        public Builder() {
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public boolean equals(@Nullable Object obj) {
        if (obj == null || !(obj instanceof OcMessengerThread)) {
            return false;
        }
        OcMessengerThread ocMessengerThread = (OcMessengerThread) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mOcThread, ocMessengerThread.mOcThread) && getThreadType() == ocMessengerThread.getThreadType() && StrangerSocialUser$$ExternalSyntheticBackport0.m(getThreadName(), ocMessengerThread.getThreadName()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mParticipantIds, ocMessengerThread.mParticipantIds) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getThreadPictureUrl(), ocMessengerThread.getThreadPictureUrl()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getParticipantProfilePictureUrlsForThreadPicture(), ocMessengerThread.getParticipantProfilePictureUrlsForThreadPicture());
    }

    @Nullable
    private Thread getOcThread() {
        return this.mOcThread;
    }

    public static /* synthetic */ String lambda$new$0(String str, Participant participant) {
        if (str.equals(Long.toString(participant.mParticipantId))) {
            return null;
        }
        return participant.mAlias;
    }

    public static Builder newBuilder(OcMessengerThread ocMessengerThread) {
        Builder builder = new Builder();
        Builder.access$100(builder, ocMessengerThread);
        return builder;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public MessengerThread.Folder getFolder() {
        return MessengerThread.Folder.INBOX;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public long getLastActivityTimestampMs() {
        Thread thread = this.mOcThread;
        if (thread == null) {
            return 0L;
        }
        return thread.mUpdatedTime;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public CallState getOngoingCallState() {
        return CallState.NO_ONGOING_CALL;
    }

    public List<String> getParticipantIds() {
        return this.mParticipantIds;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    @Nullable
    public Pair<String, String> getParticipantProfilePictureUrlsForThreadPicture() {
        List<String> list = this.mPatchedThreadPictureUrls;
        if (list == null || list.size() != 2) {
            return null;
        }
        return C1Gf.A09(AnonymousClass002.A04(this.mPatchedThreadPictureUrls), this.mPatchedThreadPictureUrls.get(1));
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public MessengerThread.MessageReadStatus getReadStatus() {
        return MessengerThread.MessageReadStatus.UNKNOWN;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public String getSnippet() {
        Message message;
        Thread thread = this.mOcThread;
        Message[] messageArr = thread == null ? new Message[0] : thread.mMessages;
        return (messageArr.length == 0 || (message = messageArr[0]) == null) ? "" : message.mBody;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public ThreadKey getThreadKey() {
        return this.mThreadKey;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public String getThreadName() {
        return this.mPatchedThreadName;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    @Nullable
    public String getThreadPictureUrl() {
        List<String> list = this.mPatchedThreadPictureUrls;
        if (list == null || list.size() != 1) {
            return null;
        }
        return AnonymousClass001.A0e(this.mPatchedThreadPictureUrls, 0);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public ThreadType getThreadType() {
        return this.mThreadType;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mOcThread, this.mPatchedThreadName, this.mParticipantIds, this.mPatchedThreadPictureUrls});
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r1v0 long, still in use, count: 2, list:
          (r1v0 long) from 0x0008: PHI (r1v1 long) = (r1v0 long) binds: [B:11:0x001b] A[DONT_GENERATE, DONT_INLINE]
          (r1v0 long) from 0x0019: CMP_L (r1v0 long), (0 long) A[WRAPPED] (LINE:25)
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    @Override // com.oculus.messengervr.interfaces.MessengerThread
    @androidx.annotation.Nullable
    public java.lang.Boolean isMuted() {
        /*
            r6 = this;
            com.oculus.messenger.models.Thread r0 = r6.mOcThread
            r3 = 0
            if (r0 != 0) goto L17
            r1 = 0
        L8:
            long r4 = java.lang.System.currentTimeMillis()
            int r3 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            r0 = 0
            if (r3 <= 0) goto L12
        L11:
            r0 = 1
        L12:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L17:
            long r1 = r0.mMuteExpireTime
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 < 0) goto L11
            goto L8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.messengervr.oc.models.OcMessengerThread.isMuted():java.lang.Boolean");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public boolean isUnread() {
        Thread thread = this.mOcThread;
        if (thread == null) {
            return false;
        }
        return thread.mIsUnread;
    }

    public OcMessengerThread(@Nullable Thread thread, ThreadType threadType, final String str, @Nullable List<String> list, @Nullable ThreadKey threadKey, @Nullable String str2) {
        this.mOcThread = thread;
        this.mThreadType = threadType;
        this.mPatchedThreadPictureUrls = list;
        if (thread == null) {
            this.mThreadKey = threadKey;
            this.mParticipantIds = C1Gc.A11(new String[]{str, Long.toString(C1Gd.A0A(threadKey))});
            this.mPatchedThreadName = str2 == null ? "" : str2;
        } else {
            Long valueOf = Long.valueOf(thread.mThreadKey);
            this.mThreadKey = new ThreadKey(valueOf, valueOf, null, EncryptionType.OPEN, true);
            String str3 = thread.mName;
            List asList = Arrays.asList(thread.mParticipants);
            this.mPatchedThreadName = str3.isEmpty() ? (String) asList.parallelStream().map(new Function() { // from class: com.oculus.messengervr.oc.models.OcMessengerThread$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return OcMessengerThread.lambda$new$0(str, (Participant) obj);
                }
            }).filter(new Predicate() { // from class: com.oculus.messengervr.oc.models.OcMessengerThread$$ExternalSyntheticLambda2
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(obj);
                }
            }).collect(Collectors.joining(", ")) : str3;
            this.mParticipantIds = AnonymousClass001.A0v(asList.parallelStream().map(new Function() { // from class: com.oculus.messengervr.oc.models.OcMessengerThread$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return Long.toString(((Participant) obj).mParticipantId);
                }
            }));
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public long getE2EEThreadRetentionDays() {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public Optional<Long> getLastReadWatermarkTimestampMs() {
        return Optional.empty();
    }

    public static Builder newBuilder() {
        return new Builder();
    }
}
