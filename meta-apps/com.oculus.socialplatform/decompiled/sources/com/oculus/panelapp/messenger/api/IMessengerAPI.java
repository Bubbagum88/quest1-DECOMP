package com.oculus.panelapp.messenger.api;

import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import java.io.IOException;
import java.util.List;
import kotlin.AbstractC04140jt;

/* loaded from: classes2.dex */
public interface IMessengerAPI {
    void archiveThread(ThreadKey threadKey);

    void cutoverOpenThread(ThreadKey threadKey, @Nullable MessengerCutoverCallback messengerCutoverCallback);

    void deleteThread(ThreadKey threadKey);

    void destroy();

    void fetchAssociatedThreadWithParticipant(long j, @Nullable MessengerCutoverCallback messengerCutoverCallback);

    void fetchCutoverOpenThreadKey(String str, @Nullable MessengerActionCallback messengerActionCallback);

    void fetchIdentityInfoListForUser(long j, IdentityInfoListListener identityInfoListListener);

    AbstractC04140jt<Boolean> getBooleanLocalUserSetting();

    MessengerThread getCurrentThread();

    @Nullable
    MessengerVrApi getInternalApi();

    @Nullable
    MessengerVrApi getInternalApiForNewGroupThread();

    @Nullable
    MessengerVrApi getInternalApiForNewOneToOneThread(Long l);

    MessengerVrLogger getLogger();

    List<MessengerMessage> getMessages();

    List<MessengerParticipant> getThreadParticipants();

    List<MessengerThread> getThreads();

    MessengerAPIType getType();

    String getUserID();

    String getUserIDForNewGroupThread();

    void initialize();

    boolean isCutoverThread(ThreadKey threadKey);

    void leaveGroupThread(MessengerThread messengerThread);

    void manuallyUndoCutover(ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback);

    void markThreadAsRead(MessengerThread messengerThread);

    void reportE2eeThreadConversation(String str, String str2, String str3, ImmutableList<String> immutableList, @Nullable MessengerActionCallback messengerActionCallback);

    void sendAudioMessage(ThreadKey threadKey, @Nullable String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) throws IOException;

    void sendImageMessage(String str, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2);

    @Deprecated
    void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2);

    void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number);

    void sendMessageReaction(String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2);

    void setBooleanLocalUserSetting(boolean z);

    void setMailboxListener(MailboxListener mailboxListener);

    void setThreadListener(ThreadListener threadListener);

    boolean supportsAudioMessage();

    boolean supportsManualCutover();

    boolean supportsModifyingChatName();

    boolean supportsRequestsFolder();

    boolean supportsSendReactions();

    void updateCurrentThread(ThreadKey threadKey, EncryptionType encryptionType, @Nullable MessengerActionCallback messengerActionCallback);

    void updateMemoryGating(boolean z, boolean z2);

    void updateMessageCount(int i);

    void updateThreadCount(int i);

    void updateThreadName(long j, String str);
}
