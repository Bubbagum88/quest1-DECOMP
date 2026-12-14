package com.oculus.panelapp.messenger.api;

import androidx.annotation.Nullable;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;
import java.util.Iterator;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C04130js;
import kotlin.C0P1;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class MessengerAPIManager {
    public static final String TAG = "MessengerAPIManager";

    @Nullable
    public IMessengerAPI mCurrentAPI;
    public DraftThreadManager mDraftThreadManager;
    public MessengerPanelApp mPanelApp;
    public final C04130js mMutationCompositeDisposable = new C04130js();
    public List<MailboxListener> mMailboxListeners = AnonymousClass001.A0m();
    public List<ThreadListener> mThreadListeners = AnonymousClass001.A0m();

    @Deprecated
    public void sendMessage(String str, EncryptionType encryptionType, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        sendMessage(str, encryptionType, messengerActionCallback, messengerActionCallback2, null, null);
    }

    private void createThread(String str, final EncryptionType encryptionType, @Nullable final MessengerActionCallback messengerActionCallback, @Nullable final MessengerActionCallback messengerActionCallback2) {
        String str2;
        String str3;
        String str4;
        DraftThreadManager draftThreadManager = this.mDraftThreadManager;
        if (draftThreadManager == null || !draftThreadManager.mIsInProgress || !draftThreadManager.canSend()) {
            str2 = TAG;
            str3 = "Message does not meet requirements to send";
        } else if (this.mCurrentAPI == null) {
            str2 = TAG;
            str3 = "Current api is null, cannot create thread";
        } else {
            if (draftThreadManager.getParticipants().iterator().hasNext()) {
                try {
                    long parseLong = Long.parseLong(draftThreadManager.getParticipants().iterator().next().getIdForNewOneToOneThread(this.mCurrentAPI));
                    final MessengerVrApi internalApiForNewOneToOneThread = this.mCurrentAPI.getInternalApiForNewOneToOneThread(Long.valueOf(parseLong));
                    if (draftThreadManager.getParticipants().size() == 1) {
                        if (internalApiForNewOneToOneThread == null) {
                            str4 = TAG;
                            C0P1.A01(str4, "Internal api is null, cannot create thread");
                            return;
                        } else {
                            this.mMutationCompositeDisposable.A1B(C1Gc.A0g(internalApiForNewOneToOneThread.upsertOneToOneThreadWithInitialMessage(parseLong, str, encryptionType)).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda1
                                @Override // kotlin.C13Q
                                public final void accept(Object obj) {
                                    MessengerAPIManager.this.m369xadf9aa72(encryptionType, internalApiForNewOneToOneThread, messengerActionCallback2, (MessengerThread) obj);
                                }
                            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda7
                                @Override // kotlin.C13Q
                                public final void accept(Object obj) {
                                    MessengerAPIManager.lambda$createThread$7(MessengerActionCallback.this, (Throwable) obj);
                                }
                            }));
                            draftThreadManager.clearInProgressDraftThread();
                            return;
                        }
                    }
                    str4 = TAG;
                    if (this.mCurrentAPI != null) {
                        List A0v = AnonymousClass001.A0v(draftThreadManager.getParticipants().stream().map(new Function() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda12
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return ((MessengerContact) obj).getIdForNewGroupThread(MessengerAPIManager.this.mCurrentAPI);
                            }
                        }));
                        A0v.add(this.mCurrentAPI.getUserIDForNewGroupThread());
                        final MessengerVrApi internalApiForNewGroupThread = this.mCurrentAPI.getInternalApiForNewGroupThread();
                        if (internalApiForNewGroupThread != null) {
                            this.mMutationCompositeDisposable.A1B(C1Gc.A0g(internalApiForNewGroupThread.createGroupThreadWithInitialMessage(AnonymousClass001.A0v(A0v.stream().map(new Function() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda13
                                @Override // java.util.function.Function
                                public final Object apply(Object obj) {
                                    return Long.valueOf((String) obj);
                                }
                            })), str)).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda0
                                @Override // kotlin.C13Q
                                public final void accept(Object obj) {
                                    MessengerAPIManager.this.m367xba40f57f(encryptionType, internalApiForNewGroupThread, messengerActionCallback2, (MessengerThread) obj);
                                }
                            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda6
                                @Override // kotlin.C13Q
                                public final void accept(Object obj) {
                                    MessengerAPIManager.lambda$createThread$13(MessengerActionCallback.this, (Throwable) obj);
                                }
                            }));
                        }
                        C0P1.A01(str4, "Internal api is null, cannot create thread");
                        return;
                    }
                    draftThreadManager.clearInProgressDraftThread();
                    return;
                } catch (NumberFormatException e) {
                    C0P1.A04(TAG, "Other user's ID is not a long, cannot use id for thread creation", e);
                    return;
                }
            }
            str2 = TAG;
            str3 = "Error creating new thread - iterator cannot get any thread participants";
        }
        C0P1.A01(str2, str3);
    }

    public static /* synthetic */ void lambda$createThread$13(MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        if (messengerActionCallback != null) {
            messengerActionCallback.onError("", "Error creating group thread");
        }
        C0P1.A05(TAG, "Error creating group thread", th);
    }

    public static /* synthetic */ void lambda$createThread$5(MessengerActionCallback messengerActionCallback, MessengerThread messengerThread, Throwable th) throws Exception {
        if (messengerActionCallback != null) {
            messengerActionCallback.onError(Long.toString(C1Gc.A0B(messengerThread)), "errors getting thread observable");
        }
        C0P1.A05(TAG, "errors getting thread observable", th);
    }

    public static /* synthetic */ void lambda$createThread$7(MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        if (messengerActionCallback != null) {
            messengerActionCallback.onError("", "error getting thread");
        }
        C0P1.A05(TAG, "get error while upsert one to one message: ", th);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyMailboxUpdate(List<MessengerThread> list) {
        Iterator<MailboxListener> it = this.mMailboxListeners.iterator();
        while (it.hasNext()) {
            it.next().onMailboxUpdate(list);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyThreadUpdate(MessengerThread messengerThread, List<MessengerMessage> list) {
        Iterator<ThreadListener> it = this.mThreadListeners.iterator();
        while (it.hasNext()) {
            it.next().onThreadUpdate(messengerThread, list);
        }
    }

    public void cutoverOpenThread(ThreadKey threadKey) {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI == null || iMessengerAPI.getInternalApi() == null) {
            C0P1.A01(TAG, "No api currently set");
        } else {
            this.mCurrentAPI.getInternalApi().cutoverOpenThread(threadKey);
        }
    }

    public void destroy() {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI != null) {
            iMessengerAPI.setThreadListener(null);
            this.mCurrentAPI.setMailboxListener(null);
            this.mCurrentAPI.destroy();
        }
        this.mMailboxListeners.clear();
        this.mThreadListeners.clear();
        this.mMutationCompositeDisposable.A01();
    }

    public IMessengerAPI getAPI() {
        return this.mCurrentAPI;
    }

    public DraftThreadManager getDraftThreadManager() {
        return this.mDraftThreadManager;
    }

    /* renamed from: lambda$createThread$10$com-oculus-panelapp-messenger-api-MessengerAPIManager, reason: not valid java name */
    public /* synthetic */ void m366x67984afd(EncryptionType encryptionType, MessengerActionCallback messengerActionCallback, MessengerThread messengerThread) throws Exception {
        this.mCurrentAPI.updateCurrentThread(messengerThread.getThreadKey(), encryptionType, messengerActionCallback);
    }

    /* renamed from: lambda$createThread$12$com-oculus-panelapp-messenger-api-MessengerAPIManager, reason: not valid java name */
    public /* synthetic */ void m367xba40f57f(final EncryptionType encryptionType, MessengerVrApi messengerVrApi, final MessengerActionCallback messengerActionCallback, MessengerThread messengerThread) throws Exception {
        this.mCurrentAPI.updateCurrentThread(messengerThread.getThreadKey(), encryptionType, null);
        this.mMutationCompositeDisposable.A1B(C1Gc.A0f(messengerThread, messengerVrApi).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerAPIManager.this.m366x67984afd(encryptionType, messengerActionCallback, (MessengerThread) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda9
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A05(MessengerAPIManager.TAG, "errors getting thread observable", (Throwable) obj);
            }
        }));
    }

    /* renamed from: lambda$createThread$4$com-oculus-panelapp-messenger-api-MessengerAPIManager, reason: not valid java name */
    public /* synthetic */ void m368x5b50fff0(EncryptionType encryptionType, MessengerActionCallback messengerActionCallback, MessengerThread messengerThread) throws Exception {
        this.mCurrentAPI.updateCurrentThread(messengerThread.getThreadKey(), encryptionType, messengerActionCallback);
    }

    /* renamed from: lambda$createThread$6$com-oculus-panelapp-messenger-api-MessengerAPIManager, reason: not valid java name */
    public /* synthetic */ void m369xadf9aa72(final EncryptionType encryptionType, MessengerVrApi messengerVrApi, final MessengerActionCallback messengerActionCallback, final MessengerThread messengerThread) throws Exception {
        this.mCurrentAPI.updateCurrentThread(messengerThread.getThreadKey(), encryptionType, null);
        this.mMutationCompositeDisposable.A1B(C1Gc.A0f(messengerThread, messengerVrApi).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerAPIManager.this.m368x5b50fff0(encryptionType, messengerActionCallback, (MessengerThread) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda8
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerAPIManager.lambda$createThread$5(MessengerActionCallback.this, messengerThread, (Throwable) obj);
            }
        }));
    }

    /* renamed from: lambda$createThread$8$com-oculus-panelapp-messenger-api-MessengerAPIManager, reason: not valid java name */
    public /* synthetic */ String m370xa254f4(MessengerContact messengerContact) {
        return messengerContact.getIdForNewGroupThread(this.mCurrentAPI);
    }

    /* renamed from: lambda$redirectToE2eeThreadWithParticipants$0$com-oculus-panelapp-messenger-api-MessengerAPIManager, reason: not valid java name */
    public /* synthetic */ void m371x4d390c7a(MessengerActionCallback messengerActionCallback, MessengerThread messengerThread) throws Exception {
        this.mCurrentAPI.updateCurrentThread(messengerThread.getThreadKey(), EncryptionType.E2EE, messengerActionCallback);
    }

    /* renamed from: lambda$redirectToE2eeThreadWithParticipants$2$com-oculus-panelapp-messenger-api-MessengerAPIManager, reason: not valid java name */
    public /* synthetic */ void m372x9fe1b6fc(final MessengerActionCallback messengerActionCallback, MessengerVrApi messengerVrApi, MessengerThread messengerThread) throws Exception {
        this.mCurrentAPI.updateCurrentThread(messengerThread.getThreadKey(), EncryptionType.E2EE, messengerActionCallback);
        this.mMutationCompositeDisposable.A1B(C1Gc.A0f(messengerThread, messengerVrApi).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerAPIManager.this.m371x4d390c7a(messengerActionCallback, (MessengerThread) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda10
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A05(MessengerAPIManager.TAG, "errors getting thread observable", (Throwable) obj);
            }
        }));
    }

    public void redirectToE2eeThreadWithParticipants(List<MessengerParticipant> list, @Nullable final MessengerActionCallback messengerActionCallback) {
        String str;
        String str2;
        if (this.mCurrentAPI == null) {
            str = TAG;
            str2 = "Current api is null, cannot create thread";
        } else if (list.size() > 2) {
            str = TAG;
            str2 = "Open to E2EE Thread redirect is currently only supported for 1:1 threads";
        } else {
            long participantId = list.get(0).getParticipantId();
            final MessengerVrApi internalApiForNewOneToOneThread = this.mCurrentAPI.getInternalApiForNewOneToOneThread(Long.valueOf(list.get(0).getParticipantId()));
            if (internalApiForNewOneToOneThread != null) {
                this.mMutationCompositeDisposable.A1B(C1Gc.A0g(internalApiForNewOneToOneThread.upsertOneToOneThreadWithInitialMessage(participantId, "", EncryptionType.E2EE)).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda5
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        MessengerAPIManager.this.m372x9fe1b6fc(messengerActionCallback, internalApiForNewOneToOneThread, (MessengerThread) obj);
                    }
                }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager$$ExternalSyntheticLambda11
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        C0P1.A05(MessengerAPIManager.TAG, "get error while upsert one to one message: ", (Throwable) obj);
                    }
                }));
                return;
            } else {
                str = TAG;
                str2 = "Internal api is null, cannot create thread";
            }
        }
        C0P1.A01(str, str2);
    }

    public void registerCurrentThreadListener(ThreadListener threadListener) {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI != null && iMessengerAPI.getCurrentThread() != null) {
            threadListener.onThreadUpdate(this.mCurrentAPI.getCurrentThread(), this.mCurrentAPI.getMessages());
        }
        this.mThreadListeners.add(threadListener);
    }

    public void registerMailboxListener(MailboxListener mailboxListener) {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI != null) {
            mailboxListener.onMailboxUpdate(iMessengerAPI.getThreads());
        }
        this.mMailboxListeners.add(mailboxListener);
    }

    public void removeCurrentThreadListener(ThreadListener threadListener) {
        if (this.mThreadListeners.contains(threadListener)) {
            this.mThreadListeners.remove(threadListener);
        }
    }

    public void removeMailboxListener(MailboxListener mailboxListener) {
        if (this.mMailboxListeners.contains(mailboxListener)) {
            this.mMailboxListeners.remove(mailboxListener);
        }
    }

    public void sendImageMessage(String str, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI == null) {
            C0P1.A01(TAG, "No api currently set");
        } else {
            iMessengerAPI.sendImageMessage(str, messengerActionCallback, messengerActionCallback2);
        }
    }

    public void sendMessageReaction(String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI == null) {
            C0P1.A01(TAG, "No api currently set");
        } else {
            iMessengerAPI.sendMessageReaction(str, str2, j, messengerActionCallback, messengerActionCallback2);
        }
    }

    public void undoCutover(ThreadKey threadKey) {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI == null || iMessengerAPI.getInternalApi() == null) {
            C0P1.A01(TAG, "No api currently set");
        } else {
            this.mCurrentAPI.getInternalApi().undoCutover(threadKey);
        }
    }

    public void updateAPI(IMessengerAPI iMessengerAPI) {
        this.mCurrentAPI = iMessengerAPI;
        iMessengerAPI.setMailboxListener(new MailboxListener() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager.1
            @Override // com.oculus.panelapp.messenger.api.MailboxListener
            public void onMailboxUpdate(List<MessengerThread> list) {
                MessengerAPIManager.this.notifyMailboxUpdate(list);
            }
        });
        iMessengerAPI.setThreadListener(new ThreadListener() { // from class: com.oculus.panelapp.messenger.api.MessengerAPIManager.2
            @Override // com.oculus.panelapp.messenger.api.ThreadListener
            public void onThreadUpdate(MessengerThread messengerThread, List<MessengerMessage> list) {
                MessengerAPIManager.this.notifyThreadUpdate(messengerThread, list);
            }
        });
        notifyMailboxUpdate(iMessengerAPI.getThreads());
        if (iMessengerAPI.getCurrentThread() != null) {
            notifyThreadUpdate(iMessengerAPI.getCurrentThread(), iMessengerAPI.getMessages());
        }
    }

    public MessengerAPIManager(MessengerPanelApp messengerPanelApp) {
        this.mPanelApp = messengerPanelApp;
        this.mDraftThreadManager = new DraftThreadManager(messengerPanelApp);
    }

    public void sendMessage(String str, EncryptionType encryptionType, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        IMessengerAPI iMessengerAPI = this.mCurrentAPI;
        if (iMessengerAPI == null) {
            C0P1.A01(TAG, "No api currently set");
            return;
        }
        DraftThreadManager draftThreadManager = this.mDraftThreadManager;
        if (draftThreadManager != null && draftThreadManager.mIsInProgress) {
            createThread(str, encryptionType, messengerActionCallback, messengerActionCallback2);
        } else {
            iMessengerAPI.sendMessage(str, C1Gd.A0V(iMessengerAPI), messengerActionCallback, messengerActionCallback2, str2, number);
        }
    }
}
