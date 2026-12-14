package com.oculus.panelapp.messenger.api;

import android.content.Context;
import android.content.res.Resources;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fbshared.models.FBMessengerMessage;
import com.oculus.messengervr.fbshared.models.FBMessengerReaction;
import com.oculus.messengervr.fbshared.models.FBMessengerThread;
import com.oculus.messengervr.interfaces.BlockedByViewerStatus;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class TestMessengerAPI implements IMessengerAPI {
    public static String sMockProfilePicUri;
    public Context mContext;
    public MessengerThread mCurrentThread;
    public MailboxListener mMailboxListener;
    public List<MessengerMessage> mMessageList;
    public List<MessengerThread> mThreadList;
    public ThreadListener mThreadListener;
    public List<MessengerParticipant> mThreadParticipants = AnonymousClass001.A0m();
    public List<MessengerParticipant> mOneOnOneBlockedThreadParticipants = C1Gc.A11(new MessengerParticipant[]{new MessengerParticipant() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI.1
        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getDeliveredWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getIdentityKey() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getIsAdmin() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getName() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getNickname() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getParticipantId() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getProfilePictureUrl() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getReadWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public BlockedByViewerStatus getBlockedByViewerStatus() {
            return BlockedByViewerStatus.FULLY_BLOCKED;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public EncryptionType getEncryptionType() {
            return EncryptionType.OPEN;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getCanViewerMessage() {
            return C1Gc.A0h();
        }
    }, new MessengerParticipant() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI.2
        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public BlockedByViewerStatus getBlockedByViewerStatus() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getDeliveredWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getIdentityKey() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getIsAdmin() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getName() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getNickname() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getParticipantId() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getProfilePictureUrl() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getReadWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public EncryptionType getEncryptionType() {
            return EncryptionType.OPEN;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getCanViewerMessage() {
            return C1Gc.A0i();
        }
    }});
    public List<MessengerParticipant> mGroupThreadContainingBlockedParticipants = C1Gc.A11(new MessengerParticipant[]{new MessengerParticipant() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI.3
        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getDeliveredWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getIdentityKey() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getIsAdmin() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getName() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getNickname() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getParticipantId() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getProfilePictureUrl() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getReadWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public BlockedByViewerStatus getBlockedByViewerStatus() {
            return BlockedByViewerStatus.FULLY_BLOCKED;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public EncryptionType getEncryptionType() {
            return EncryptionType.OPEN;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getCanViewerMessage() {
            return C1Gc.A0h();
        }
    }, new MessengerParticipant() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI.4
        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public BlockedByViewerStatus getBlockedByViewerStatus() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getDeliveredWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getIdentityKey() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getIsAdmin() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getName() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getNickname() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getParticipantId() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getProfilePictureUrl() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getReadWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public EncryptionType getEncryptionType() {
            return EncryptionType.OPEN;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getCanViewerMessage() {
            return C1Gc.A0i();
        }
    }, new MessengerParticipant() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI.5
        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public BlockedByViewerStatus getBlockedByViewerStatus() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getDeliveredWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getIdentityKey() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getIsAdmin() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getName() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getNickname() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getParticipantId() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public String getProfilePictureUrl() {
            return null;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        public long getReadWatermarkTimestampMs() {
            return 0L;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public EncryptionType getEncryptionType() {
            return EncryptionType.OPEN;
        }

        @Override // com.oculus.messengervr.interfaces.MessengerParticipant
        @Nullable
        public Boolean getCanViewerMessage() {
            return C1Gc.A0i();
        }
    }});

    public static List<MessengerThread> getMockThreadData(int i) {
        ArrayList A0m = AnonymousClass001.A0m();
        MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
        MessengerThread.MessageReadStatus messageReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
        Long valueOf = Long.valueOf(i);
        EncryptionType encryptionType = EncryptionType.OPEN;
        ThreadKey threadKey = new ThreadKey(valueOf, valueOf, null, encryptionType);
        ThreadType threadType = ThreadType.ONE_TO_ONE;
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(i);
        String A0Z = AnonymousClass001.A0Z(" Best friends", A0g);
        CallState callState = CallState.NO_ONGOING_CALL;
        A0m.add(new FBMessengerThread(threadKey, threadType, A0Z, 0L, "hey guys whats going on", null, null, true, false, null, callState, messageReadStatus, folder));
        Long valueOf2 = Long.valueOf(i + 1);
        ThreadKey threadKey2 = new ThreadKey(valueOf2, valueOf2, null, encryptionType);
        StringBuilder A0g2 = AnonymousClass001.A0g();
        A0g2.append(i);
        A0m.add(new FBMessengerThread(threadKey2, threadType, AnonymousClass001.A0Z(" Blocked User", A0g2), 0L, "check this meeme", null, null, true, false, null, callState, messageReadStatus, folder));
        Long valueOf3 = Long.valueOf(i + 2);
        ThreadKey threadKey3 = new ThreadKey(valueOf3, valueOf3, null, encryptionType);
        StringBuilder A0g3 = AnonymousClass001.A0g();
        A0g3.append(i);
        A0m.add(new FBMessengerThread(threadKey3, threadType, AnonymousClass001.A0Z(" Blocked user in group", A0g3), 0L, "studying yo", null, null, false, false, null, callState, messageReadStatus, folder));
        Long valueOf4 = Long.valueOf(i + 3);
        ThreadKey threadKey4 = new ThreadKey(valueOf4, valueOf4, null, encryptionType);
        StringBuilder A0g4 = AnonymousClass001.A0g();
        A0g4.append(i);
        A0m.add(new FBMessengerThread(threadKey4, threadType, AnonymousClass001.A0Z("Online friends", A0g4), 0L, C03K.A05(new String(Character.toChars(128545)), "playiinga game"), null, null, false, false, null, callState, messageReadStatus, folder));
        Long valueOf5 = Long.valueOf(i + 4);
        ThreadKey threadKey5 = new ThreadKey(valueOf5, valueOf5, null, encryptionType);
        StringBuilder A0g5 = AnonymousClass001.A0g();
        A0g5.append(i);
        A0m.add(new FBMessengerThread(threadKey5, threadType, AnonymousClass001.A0Z("gamer friends", A0g5), 0L, "hanging out", null, null, true, false, null, callState, messageReadStatus, folder));
        return A0m;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void cutoverOpenThread(ThreadKey threadKey, @Nullable MessengerCutoverCallback messengerCutoverCallback) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void destroy() {
        this.mMailboxListener = null;
        this.mThreadListener = null;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void fetchAssociatedThreadWithParticipant(long j, @Nullable MessengerCutoverCallback messengerCutoverCallback) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void fetchCutoverOpenThreadKey(String str, @Nullable MessengerActionCallback messengerActionCallback) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void fetchIdentityInfoListForUser(long j, IdentityInfoListListener identityInfoListListener) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public MessengerVrApi getInternalApi() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public MessengerVrApi getInternalApiForNewGroupThread() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public MessengerVrApi getInternalApiForNewOneToOneThread(Long l) {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public MessengerVrLogger getLogger() {
        return null;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public String getUserID() {
        return "123123";
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public String getUserIDForNewGroupThread() {
        return "123123";
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean isCutoverThread(ThreadKey threadKey) {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void leaveGroupThread(MessengerThread messengerThread) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void manuallyUndoCutover(ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void markThreadAsRead(final MessengerThread messengerThread) {
        MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
        MessengerThread.MessageReadStatus messageReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
        ThreadKey threadKey = messengerThread.getThreadKey();
        String threadName = messengerThread.getThreadName();
        ThreadType threadType = messengerThread.getThreadType();
        long lastActivityTimestampMs = messengerThread.getLastActivityTimestampMs();
        Long valueOf = Long.valueOf(lastActivityTimestampMs);
        String snippet = messengerThread.getSnippet();
        String threadPictureUrl = messengerThread.getThreadPictureUrl();
        Pair<String, String> participantProfilePictureUrlsForThreadPicture = messengerThread.getParticipantProfilePictureUrlsForThreadPicture();
        Boolean isMuted = messengerThread.isMuted();
        CallState callState = CallState.NO_ONGOING_CALL;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadKey, "Must set threadKey.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadType, "Must set threadType");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf, "Must set lastActivityTimestampMs.");
        final FBMessengerThread fBMessengerThread = new FBMessengerThread(threadKey, threadType, threadName, lastActivityTimestampMs, snippet, threadPictureUrl, participantProfilePictureUrlsForThreadPicture, false, isMuted, null, callState, messageReadStatus, folder);
        List<MessengerThread> A0v = AnonymousClass001.A0v(this.mThreadList.stream().map(new Function() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return TestMessengerAPI.lambda$markThreadAsRead$0(MessengerThread.this, fBMessengerThread, (MessengerThread) obj);
            }
        }));
        this.mThreadList = A0v;
        this.mCurrentThread = fBMessengerThread;
        this.mMailboxListener.onMailboxUpdate(A0v);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void reportE2eeThreadConversation(String str, String str2, String str3, ImmutableList<String> immutableList, @Nullable MessengerActionCallback messengerActionCallback) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendAudioMessage(ThreadKey threadKey, @Nullable String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendImageMessage(String str, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Deprecated
    public void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        sendMessage(str, threadKey, messengerActionCallback, messengerActionCallback2, null, null);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendMessageReaction(String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void setBooleanLocalUserSetting(boolean z) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsAudioMessage() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsManualCutover() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsModifyingChatName() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsRequestsFolder() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsSendReactions() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateMemoryGating(boolean z, boolean z2) {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateThreadName(long j, String str) {
    }

    private void updateThreadListener() {
        if (this.mThreadListener != null) {
            markThreadAsRead(this.mCurrentThread);
            this.mThreadListener.onThreadUpdate(this.mCurrentThread, this.mMessageList);
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void archiveThread(final ThreadKey threadKey) {
        List<MessengerThread> list;
        if (this.mMailboxListener == null || (list = this.mThreadList) == null) {
            return;
        }
        this.mThreadList = AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return TestMessengerAPI.lambda$archiveThread$2(ThreadKey.this, (MessengerThread) obj);
            }
        }));
        if (this.mCurrentThread.getThreadKey().mThreadKeyValue.equals(threadKey.mThreadKeyValue)) {
            this.mCurrentThread = (MessengerThread) AnonymousClass002.A04(this.mThreadList);
        }
        this.mMailboxListener.onMailboxUpdate(this.mThreadList);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void deleteThread(final ThreadKey threadKey) {
        List<MessengerThread> list;
        if (this.mMailboxListener == null || (list = this.mThreadList) == null) {
            return;
        }
        this.mThreadList = AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.messenger.api.TestMessengerAPI$$ExternalSyntheticLambda2
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return TestMessengerAPI.lambda$deleteThread$1(ThreadKey.this, (MessengerThread) obj);
            }
        }));
        if (this.mCurrentThread.getThreadKey().mThreadKeyValue.equals(threadKey.mThreadKeyValue)) {
            this.mCurrentThread = (MessengerThread) AnonymousClass002.A04(this.mThreadList);
        }
        this.mMailboxListener.onMailboxUpdate(this.mThreadList);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public MessengerThread getCurrentThread() {
        return this.mCurrentThread;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public List<MessengerMessage> getMessages() {
        return this.mMessageList;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public List<MessengerParticipant> getThreadParticipants() {
        return C1Gc.A0B(this.mCurrentThread) == 1 ? this.mOneOnOneBlockedThreadParticipants : C1Gc.A0B(this.mCurrentThread) == 2 ? this.mGroupThreadContainingBlockedParticipants : this.mThreadParticipants;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public List<MessengerThread> getThreads() {
        return this.mThreadList;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public MessengerAPIType getType() {
        return MessengerAPIType.TEST;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void initialize() {
        if (sMockProfilePicUri == null) {
            sMockProfilePicUri = getMockProfilePicUri(this.mContext);
        }
        List<MessengerThread> mockThreadData = getMockThreadData(0);
        this.mThreadList = mockThreadData;
        MessengerThread messengerThread = mockThreadData.get(0);
        this.mCurrentThread = messengerThread;
        this.mMessageList = getMockMessagesData(messengerThread.getThreadKey().mThreadKeyValue, 0);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void setMailboxListener(MailboxListener mailboxListener) {
        this.mMailboxListener = mailboxListener;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void setThreadListener(ThreadListener threadListener) {
        this.mThreadListener = threadListener;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateCurrentThread(ThreadKey threadKey, EncryptionType encryptionType, @Nullable MessengerActionCallback messengerActionCallback) {
        for (MessengerThread messengerThread : this.mThreadList) {
            if (messengerThread.getThreadKey() == threadKey) {
                this.mCurrentThread = messengerThread;
            }
        }
        this.mMessageList = getMockMessagesData(threadKey.mThreadKeyValue, 0);
        if (this.mThreadListener != null) {
            markThreadAsRead(this.mCurrentThread);
            this.mThreadListener.onThreadUpdate(this.mCurrentThread, this.mMessageList);
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateThreadCount(int i) {
        ArrayList A07 = AnonymousClass002.A07(this.mThreadList);
        A07.addAll(getMockThreadData(i));
        this.mThreadList = A07;
        this.mMailboxListener.onMailboxUpdate(A07);
    }

    public TestMessengerAPI(Context context) {
        this.mContext = context;
    }

    public static List<MessengerMessage> getMockMessagesData(Long l, int i) {
        int i2;
        int i3;
        ArrayList A0m = AnonymousClass001.A0m();
        FBMessengerMessage.Builder builder = new FBMessengerMessage.Builder();
        builder.mMessageId = "hi_from_user_456";
        builder.mText = "hi";
        builder.mReactions = getMockReactions("hi_from_user_456", 5);
        builder.mSenderId = 456L;
        builder.mSenderName = "user_456";
        builder.mSenderProfilePictureUrl = sMockProfilePicUri;
        builder.mTimestampMs = C1Gd.A0b();
        builder.mIsAdminMessage = false;
        builder.setAttachmentType(0);
        builder.mAttachmentImageUrls = new String[0];
        builder.setPreviewWidth(0);
        builder.setPreviewHeight(0);
        EncryptionType encryptionType = EncryptionType.OPEN;
        builder.mEncryptionType = encryptionType;
        builder.setIsUnsent(false);
        A0m.add(builder.build());
        int i4 = 0;
        while (true) {
            i2 = 3;
            if (i4 >= 3) {
                break;
            }
            StringBuilder A0i = AnonymousClass001.A0i("message_");
            A0i.append(i4);
            A0i.append("_");
            A0i.append(l);
            String A0n = C1Ge.A0n(A0i, i);
            FBMessengerMessage.Builder builder2 = new FBMessengerMessage.Builder();
            builder2.mMessageId = A0n;
            builder2.mText = C03K.A0A(l.toString(), " A message from user_456", i, i4);
            builder2.mReactions = getMockReactions(A0n, 5);
            C1Gd.A1I(builder2, 456L, "user_456");
            C1Gd.A1H(builder2, false, i4);
            C1Gc.A1N(builder2, encryptionType, 0, A0m);
            i4++;
        }
        while (true) {
            if (i2 >= 6) {
                break;
            }
            FBMessengerMessage.Builder A0Z = C1Gc.A0Z(l, i2, i);
            A0Z.mText = C03K.A0A(l.toString(), " Yo here's a message from 123. ", i, i2);
            C1Gd.A1I(A0Z, 123123L, "you");
            C1Gd.A1H(A0Z, false, i2);
            C1Gc.A1N(A0Z, encryptionType, 0, A0m);
            i2++;
        }
        for (i3 = 6; i3 < 9; i3++) {
            FBMessengerMessage.Builder A0Z2 = C1Gc.A0Z(l, i3, i);
            A0Z2.mText = C03K.A0A(l.toString(), " Yo here's a message from 789. ", i, i3);
            C1Gd.A1I(A0Z2, 789L, "user_789");
            C1Gd.A1H(A0Z2, false, i3);
            C1Gc.A1N(A0Z2, encryptionType, 0, A0m);
        }
        FBMessengerMessage.Builder A0Z3 = C1Gc.A0Z(l, 9, i);
        String l2 = l.toString();
        A0Z3.mText = C03K.A0A(l2, " Yo here's a slightly longer message from 123. ", i, 9);
        A0Z3.mSenderId = 123L;
        A0Z3.mSenderName = "user_123";
        A0Z3.mSenderProfilePictureUrl = sMockProfilePicUri;
        C1Gd.A1H(A0Z3, false, 9);
        C1Gc.A1N(A0Z3, encryptionType, 0, A0m);
        int i5 = 10;
        do {
            FBMessengerMessage.Builder A0Z4 = C1Gc.A0Z(l, i5, i);
            A0Z4.mText = C03K.A0A(l2, " Yo here's a message from 123. ", i, i5);
            C1Gd.A1I(A0Z4, 123123L, "you");
            C1Gd.A1H(A0Z4, false, i5 + BaseMessageBubbleViewHolder.MESSAGE_GROUPING_OFFSET_TIME + 1);
            C1Gc.A1N(A0Z4, encryptionType, 0, A0m);
            i5++;
        } while (i5 < 12);
        FBMessengerMessage.Builder A0Z5 = C1Gc.A0Z(l, 12, i);
        A0Z5.mText = C03K.A08(l2, " Yo here's a really really long message from 456. It's a multi-line message. Maybe two or three lines. Testing testing testing. ", 12);
        C1Gd.A1I(A0Z5, 456L, "user_456");
        long j = BaseMessageBubbleViewHolder.MESSAGE_GROUPING_OFFSET_TIME;
        C1Gd.A1H(A0Z5, false, 12 + j + 1);
        C1Gc.A1N(A0Z5, encryptionType, 0, A0m);
        int i6 = 13;
        do {
            FBMessengerMessage.Builder A0Z6 = C1Gc.A0Z(l, i6, i);
            A0Z6.mText = C03K.A0A(l2, " Yo here's a message from 456. ", i, i6);
            C1Gd.A1I(A0Z6, 456L, "user_456");
            C1Gd.A1H(A0Z6, false, i6 + (j * 2) + 2);
            C1Gc.A1N(A0Z6, encryptionType, 0, A0m);
            i6++;
        } while (i6 < 15);
        FBMessengerMessage.Builder A0Z7 = C1Gc.A0Z(l, 15, i);
        A0Z7.mText = C03K.A08(l2, " Yo here's a really really long message from 789.  It's a multi-line message. Maybe two or three lines.  Testing testing testing. ", 15);
        C1Gd.A1I(A0Z7, 789L, "user_789");
        C1Gd.A1H(A0Z7, false, 15 + (j * 2) + 2);
        C1Gc.A1N(A0Z7, encryptionType, 0, A0m);
        for (int i7 = 16; i7 < 18; i7++) {
            FBMessengerMessage.Builder A0Z8 = C1Gc.A0Z(l, i7, i);
            StringBuilder A0i2 = AnonymousClass001.A0i(l2);
            A0i2.append(i);
            A0i2.append(new String(Character.toChars(128587)));
            A0Z8.mText = AnonymousClass001.A0a(" Yo here's a message from 789. ", A0i2, i7);
            C1Gd.A1I(A0Z8, 789L, "user_789");
            C1Gd.A1H(A0Z8, false, i7 + (j * 3) + 3);
            C1Gc.A1N(A0Z8, encryptionType, 0, A0m);
        }
        FBMessengerMessage.Builder builder3 = new FBMessengerMessage.Builder();
        builder3.mMessageId = C1Ge.A0n(AnonymousClass001.A0h(l, "message_18_"), i);
        builder3.mText = "";
        C1Gd.A1I(builder3, 789L, "user_789");
        long j2 = j * 3;
        C1Gd.A1H(builder3, false, j2 + 18 + 3);
        MessengerMessage.AttachmentType attachmentType = MessengerMessage.AttachmentType.IMAGE;
        builder3.setAttachmentType(attachmentType.ordinal());
        builder3.mAttachmentImageUrls = new String[0];
        builder3.setPreviewWidth(0);
        builder3.setPreviewHeight(0);
        builder3.mEncryptionType = encryptionType;
        builder3.setIsUnsent(false);
        A0m.add(builder3.build());
        FBMessengerMessage.Builder builder4 = new FBMessengerMessage.Builder();
        builder4.mMessageId = C1Ge.A0n(AnonymousClass001.A0h(l, "message_19_"), i);
        builder4.mText = "Jordan changed the group photo.";
        builder4.mSenderId = 111L;
        builder4.mSenderName = "";
        builder4.mSenderProfilePictureUrl = "";
        builder4.mTimestampMs = Long.valueOf(j2 + 19 + 3);
        Boolean A0i3 = C1Gc.A0i();
        builder4.mIsAdminMessage = A0i3;
        C1Gc.A1N(builder4, encryptionType, 0, A0m);
        FBMessengerMessage.Builder builder5 = new FBMessengerMessage.Builder();
        builder5.mMessageId = C1Ge.A0n(AnonymousClass001.A0h(l, "message_20_"), i);
        builder5.mText = "You opened this conversation through an ad. When you reply, Jasper's Market will see your public info and which ad you clicked.\n";
        builder5.mSenderId = 111L;
        builder5.mSenderName = "";
        builder5.mSenderProfilePictureUrl = "";
        C1Gd.A1H(builder5, A0i3, j2 + 20 + 3);
        C1Gc.A1N(builder5, encryptionType, 0, A0m);
        FBMessengerMessage.Builder builder6 = new FBMessengerMessage.Builder();
        builder6.mMessageId = C1Ge.A0n(AnonymousClass001.A0h(l, "message_21_"), i);
        builder6.mText = "Jordan left the group.";
        builder6.mSenderId = 111L;
        builder6.mSenderName = "";
        builder6.mSenderProfilePictureUrl = "";
        C1Gd.A1H(builder6, A0i3, j2 + 21 + 3);
        C1Gc.A1N(builder6, encryptionType, 0, A0m);
        FBMessengerMessage.Builder builder7 = new FBMessengerMessage.Builder();
        builder7.mMessageId = C1Ge.A0n(AnonymousClass001.A0h(l, "message_22_"), i);
        builder7.mText = C03K.A0A(l2, " Yo here's a message from 789. ", i, 22);
        C1Gd.A1I(builder7, 789L, "user_789");
        C1Gd.A1H(builder7, false, j2 + 22 + 3);
        C1Gc.A1N(builder7, encryptionType, 0, A0m);
        FBMessengerMessage.Builder builder8 = new FBMessengerMessage.Builder();
        builder8.mMessageId = C1Ge.A0n(AnonymousClass001.A0h(l, "message_23_"), i);
        builder8.mText = "";
        C1Gd.A1I(builder8, 789L, "user_789");
        C1Gd.A1H(builder8, false, j2 + 23 + 3);
        builder8.setAttachmentType(attachmentType.ordinal());
        builder8.mAttachmentImageUrls = new String[0];
        builder8.setPreviewWidth(0);
        builder8.setPreviewHeight(0);
        builder8.mEncryptionType = encryptionType;
        builder8.setIsUnsent(false);
        A0m.add(builder8.build());
        Collections.reverse(A0m);
        return A0m;
    }

    public static String getMockProfilePicUri(Context context) {
        Resources resources = context.getResources();
        return String.valueOf(C1Ge.A0C().scheme("android.resource").authority(resources.getResourcePackageName(R.drawable.anytime_tablet_messenger_sample_profile_photo)).appendPath(resources.getResourceTypeName(R.drawable.anytime_tablet_messenger_sample_profile_photo)).appendPath(resources.getResourceEntryName(R.drawable.anytime_tablet_messenger_sample_profile_photo)).build());
    }

    public static MessengerReaction[] getMockReactions(String str, int i) {
        String[] strArr = {"😹", "🐱", "👍"};
        FBMessengerReaction[] fBMessengerReactionArr = new FBMessengerReaction[i];
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = 321321 + i2;
            long j = i3;
            Long valueOf = Long.valueOf(j);
            String str2 = sMockProfilePicUri;
            String A03 = C03K.A03("user_", i3);
            String str3 = strArr[i2 % 3];
            long j2 = i2;
            Long valueOf2 = Long.valueOf(j2);
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf, "Must setActorId.");
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "Must setMessageId.");
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str3, "Must setReaction.");
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf2, "Must setTimestampMs.");
            fBMessengerReactionArr[i2] = new FBMessengerReaction(j, str2, A03, str, str3, j2);
        }
        return fBMessengerReactionArr;
    }

    public static /* synthetic */ boolean lambda$archiveThread$2(ThreadKey threadKey, MessengerThread messengerThread) {
        return !messengerThread.getThreadKey().mThreadKeyValue.equals(threadKey.mThreadKeyValue);
    }

    public static /* synthetic */ boolean lambda$deleteThread$1(ThreadKey threadKey, MessengerThread messengerThread) {
        return !messengerThread.getThreadKey().mThreadKeyValue.equals(threadKey.mThreadKeyValue);
    }

    public static /* synthetic */ MessengerThread lambda$markThreadAsRead$0(MessengerThread messengerThread, MessengerThread messengerThread2, MessengerThread messengerThread3) {
        return messengerThread3.getThreadKey() == messengerThread.getThreadKey() ? messengerThread2 : messengerThread3;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public AbstractC04140jt<Boolean> getBooleanLocalUserSetting() {
        return AbstractC04140jt.A04(C1Gc.A0h());
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateMessageCount(int i) {
        List<MessengerMessage> mockMessagesData = getMockMessagesData(getCurrentThread().getThreadKey().mThreadKeyValue, i);
        mockMessagesData.addAll(this.mMessageList);
        this.mMessageList = mockMessagesData;
        updateThreadListener();
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        List<MessengerMessage> list = this.mMessageList;
        FBMessengerMessage.Builder builder = new FBMessengerMessage.Builder();
        builder.mMessageId = "new_message";
        builder.mText = str;
        builder.mSenderId = 789L;
        builder.mSenderName = "user_789";
        builder.mSenderProfilePictureUrl = ServiceContract.FOLLOW_UP_LINK;
        builder.mTimestampMs = C1Gd.A0b();
        builder.mIsAdminMessage = false;
        builder.setAttachmentType(0);
        builder.mAttachmentImageUrls = new String[0];
        builder.setPreviewWidth(0);
        builder.setPreviewHeight(0);
        builder.mEncryptionType = EncryptionType.OPEN;
        builder.setIsUnsent(false);
        list.add(builder.build());
        updateThreadListener();
    }
}
