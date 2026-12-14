package com.oculus.messengervr.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.util.Date;
import java.util.List;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.C0k3;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerVrApi {
    AbstractC04140jt<Boolean> addParticipantsToGroup(long j, List<Long> list);

    C0k3 archiveThread(ThreadKey threadKey);

    AbstractC04140jt<MessengerThread> createGroupThreadWithInitialMessage(List<Long> list, String str);

    AbstractC04140jt<MessengerThread> createGroupThreadWithInitialMessage(List<Long> list, String str, EncryptionType encryptionType);

    AbstractC04140jt<ThreadKey> cutoverOpenThread(ThreadKey threadKey);

    C0k3 deleteThread(ThreadKey threadKey);

    AbstractC04140jt<Boolean> demoteParticipantFromAdminInGroup(long j, long j2);

    AbstractC04140jt<ThreadKey> fetchAssociatedThreadWithParticipant(long j);

    AbstractC04140jt<ThreadKey> fetchCutoverOpenThreadKey(String str);

    C0k3 getApiReadyCompletable();

    AbstractC04140jt<Boolean> getBooleanLocalUserSetting();

    AbstractC04200jz<MessengerContact[]> getContactListObservable(AbstractC04200jz<Integer> abstractC04200jz);

    AbstractC04200jz<MessengerContact[]> getContactListObservable(AbstractC04200jz<Integer> abstractC04200jz, EncryptionType encryptionType);

    boolean getEnableArmadilloConnection();

    AbstractC04200jz<MessengerMessage[]> getMessageListObservable(ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz);

    AbstractC04200jz<MessengerMessage[]> getMessageListObservable(ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz, EncryptionType encryptionType);

    AbstractC04200jz<MessengerMessage[]> getOcMessageListObservable(ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz);

    AbstractC04200jz<MessengerThread[]> getOcThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz);

    AbstractC04200jz<MessengerParticipant[]> getParticipantListObservable(long j);

    AbstractC04200jz<MessengerParticipant[]> getParticipantListObservable(long j, EncryptionType encryptionType);

    AbstractC04200jz<MessengerThread[]> getRequestThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz);

    AbstractC04200jz<MessengerThread[]> getThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz);

    AbstractC04200jz<MessengerThread> getThreadObservable(ThreadKey threadKey);

    AbstractC04140jt<List<IdentityInfo>> getUserIdentityKey(long j);

    C0k3 initiateCutoverMigration(ThreadKey threadKey);

    AbstractC04140jt<Boolean> isCutoverThread(ThreadKey threadKey);

    AbstractC04140jt<Boolean> leaveGroup(long j);

    @Cleanup
    void logout();

    @Cleanup
    void logoutAndDeleteData();

    C0k3 markThreadAsRead(ThreadKey threadKey);

    C0k3 muteThread(long j, Date date);

    C0k3 muteThread(long j, Date date, EncryptionType encryptionType);

    AbstractC04140jt<Boolean> promoteParticipantAsAdminInGroup(long j, long j2);

    AbstractC04140jt<Boolean> removeParticipantFromGroup(long j, long j2);

    AbstractC04140jt<Boolean> removeParticipantFromGroup(long j, long j2, EncryptionType encryptionType);

    C0k3 reportConversationforTamThread(String str, long j, @Nullable Long l, long j2, ImmutableList<String> immutableList, @Nullable String str2);

    C0k3 sendAudioMessage(ThreadKey threadKey, @Nullable String str, String str2, long j) throws IOException;

    C0k3 sendImageMessage(ThreadKey threadKey, String str);

    AbstractC04140jt<String> sendStickerMessage(long j, long j2);

    AbstractC04140jt<String> sendStickerMessage(long j, long j2, EncryptionType encryptionType);

    @Deprecated
    C0k3 sendTextMessage(ThreadKey threadKey, String str);

    C0k3 sendTextMessage(ThreadKey threadKey, String str, @Nullable String str2, @Nullable Number number);

    C0k3 sendTextMessageReaction(long j, String str, long j2, String str2);

    AbstractC04140jt<Boolean> setBooleanLocalUserSetting(Boolean bool);

    void shrinkMemory();

    void startNetworking(MessengerNetworkCallback messengerNetworkCallback);

    void stopNetworking();

    C0k3 undoCutover(ThreadKey threadKey);

    C0k3 unmuteThread(long j);

    C0k3 unmuteThread(long j, EncryptionType encryptionType);

    C0k3 unsendMessage(ThreadKey threadKey, String str);

    C0k3 updateThreadName(long j, String str);

    C0k3 updateThreadName(long j, String str, EncryptionType encryptionType);

    AbstractC04140jt<MessengerThread> upsertOneToOneThreadWithInitialMessage(long j, String str, EncryptionType encryptionType);
}
