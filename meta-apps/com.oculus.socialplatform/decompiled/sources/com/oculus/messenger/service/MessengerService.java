package com.oculus.messenger.service;

import android.app.Service;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.text.TextUtils;
import androidx.core.app.NotificationCompat$CarExtender;
import com.facebook.annotations.OkToExtend;
import com.google.common.collect.ImmutableList;
import com.oculus.messenger.manager.MessengerManagerJNI;
import com.oculus.messenger.models.Thread;
import com.oculus.messenger.service.handlers.SendMessageHandler;
import com.oculus.util.device.DeviceUtils;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C06O;
import kotlin.C0qB;
import kotlin.C19n;
import kotlin.C1nI;
import kotlin.C1pC;
import kotlin.C1pD;
import kotlin.C1pI;
import kotlin.C1pJ;
import kotlin.C1pK;
import kotlin.C1q1;
import kotlin.C1sZ;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;

/* loaded from: classes2.dex */
public class MessengerService extends Service {
    public static final String CALL_ID_KEY = "call_id";
    public static final String MSG_RESULT_KEY = "result";
    public static final String TAG = "MessengerService";
    public static boolean sActive;
    public C24q _UL_mInjectionContext;
    public Set<Messenger> mClients;

    @Nullable
    public C1sZ mFbObjectMapper;
    public final IncomingHandler mHandler;
    public boolean mInitialized;
    public final Messenger mMessenger;
    public MessengerManagerJNI mMessengerManager;

    @Nullable
    public C1q1<SendMessageHandler> mSendMessageHandler;

    @Nullable
    public C1q1<String> mUserAgentString;

    public static class AddParticipantsToThreadParamKeys {
        public static final String PARTICIPANT_IDS = "participant_ids";
        public static final String THREAD_KEY = "thread_key";
    }

    @OkToExtend
    public class BaseCallback {
        public int mCallId;
        public Messenger mClient;
        public int mWhat;

        public BaseCallback(Message message) {
            this.mWhat = message.what;
            this.mClient = message.replyTo;
            this.mCallId = message.getData().getInt("call_id", -1);
        }

        public void sendErrorReply(@Nullable String str) {
            if (MessengerService.this.mClients.contains(this.mClient)) {
                if (str == null) {
                    str = "Failed in Messenger Manager";
                }
                MessengerService.this.sendErrorReply(this.mCallId, this.mClient, str);
            }
        }

        public void sendReply(C1pI c1pI) {
            if (MessengerService.this.mClients.contains(this.mClient)) {
                MessengerService.this.sendReply(this.mCallId, this.mWhat, this.mClient, c1pI);
            }
        }
    }

    public static class CreateGroupThreadParamKeys {
        public static final String MESSAGE = "message";
        public static final String PARTICIPANT_IDS = "participant_ids";
    }

    public static class DeleteThreadParamKeys {
        public static final String THREAD_KEY = "thread_key";
    }

    public class GetMessagesCallback extends BaseCallback implements MessengerManagerJNI.GetMessagesCallback {
        public long mThreadKey;

        public GetMessagesCallback(Message message, long j) {
            super(message);
            this.mThreadKey = j;
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetMessagesCallback
        public void onResult(@Nullable com.oculus.messenger.models.Message[] messageArr, int i, @Nullable String str) {
            if (str != null) {
                super.sendErrorReply(str);
                return;
            }
            C1pI A06 = MessengerService.this.mFbObjectMapper.A06();
            long j = this.mThreadKey;
            Map<String, C0qB> map = A06.A00;
            map.put("threadId", new C1nI(j));
            map.put("reachedEndOfThread", C1pC.A01(AnonymousClass001.A1S(i, 2)));
            map.put(NotificationCompat$CarExtender.KEY_MESSAGES, new C1pD(messageArr));
            super.sendReply(A06);
        }
    }

    public static class GetMessagesParamKeys {
        public static final String MAX_MESSAGES = "max_messages";
        public static final String OLDER_THAN = "older_than";
        public static final String THREAD_KEY = "thread_key";
    }

    public static class GetNonInboxMessagesParamKeys {
        public static final String MAX_MESSAGES = "max_messages";
        public static final String THREAD_KEY = "thread_key";
    }

    public static class GetNonInboxThreadsParamKeys {
        public static final String FOLDER = "folder";
        public static final String MAX_MESSAGES = "max_messages_per_thread";
        public static final String MAX_THREADS = "max_threads";
    }

    public class GetThreadCallback extends BaseCallback implements MessengerManagerJNI.GetThreadCallback {
        public GetThreadCallback(Message message) {
            super(message);
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetThreadCallback
        public void onResult(@Nullable Thread thread, @Nullable String str) {
            if (str != null) {
                super.sendErrorReply(str);
                return;
            }
            C1pI A06 = MessengerService.this.mFbObjectMapper.A06();
            A06.A00.put("thread", new C1pD(thread));
            super.sendReply(A06);
        }
    }

    public static class GetThreadParamKeys {
        public static final String MAX_MESSAGES = "max_messages";
        public static final String THREAD_KEY = "thread_key";
    }

    public class GetThreadsCallback extends BaseCallback implements MessengerManagerJNI.GetThreadsCallback {
        public GetThreadsCallback(Message message) {
            super(message);
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetThreadsCallback
        public void onResult(@Nullable Thread[] threadArr, int i, @Nullable String str) {
            if (str != null) {
                super.sendErrorReply(str);
                return;
            }
            C1pI A06 = MessengerService.this.mFbObjectMapper.A06();
            boolean A1S = AnonymousClass001.A1S(i, 2);
            Map<String, C0qB> map = A06.A00;
            map.put("reachedEndOfThreads", C1pC.A01(A1S));
            map.put("threads", new C1pD(threadArr));
            super.sendReply(A06);
        }
    }

    public static class GetThreadsParamKeys {
        public static final String MAX_MESSAGES = "max_messages_per_thread";
        public static final String MAX_THREADS = "max_threads";
        public static final String OLDER_THAN = "older_than";
    }

    public class GetUnreadThreadCountsCallback extends BaseCallback implements MessengerManagerJNI.GetUnreadThreadCountsCallback {
        public GetUnreadThreadCountsCallback(Message message) {
            super(message);
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetUnreadThreadCountsCallback
        public void onResult(@Nullable Map<String, Long> map, @Nullable String str) {
            if (str != null) {
                super.sendErrorReply(str);
                return;
            }
            C1pI A06 = MessengerService.this.mFbObjectMapper.A06();
            C1pJ c1pJ = new C1pJ(((C1pK) A06).A00);
            A06.A00.put("counts", c1pJ);
            if (map != null) {
                Iterator A0t = AnonymousClass001.A0t(map);
                while (A0t.hasNext()) {
                    C1pI.A00(c1pJ, A0t);
                }
            }
            super.sendReply(A06);
        }
    }

    public static class HideThreadParamKeys {
        public static final String THREAD_KEY = "thread_key";
    }

    public class IncomingHandler extends Handler {
        public IncomingHandler() {
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            int i = message.what;
            if (i != 1) {
                MessengerService messengerService = MessengerService.this;
                if (!messengerService.mInitialized) {
                    messengerService.sendErrorReply(message, "Service not initialized, aborting");
                    return;
                }
                switch (i) {
                    case 1:
                        break;
                    case 2:
                        messengerService.onGetThreads(message);
                        break;
                    case 3:
                        messengerService.onGetMessages(message);
                        break;
                    case 4:
                    case 5:
                    case 15:
                    default:
                        super.handleMessage(message);
                        break;
                    case 6:
                        messengerService.onAddParticipantsToThread(message);
                        break;
                    case 7:
                        messengerService.onCreateGroupThread(message);
                        break;
                    case 8:
                        messengerService.onMarkThreadRead(message);
                        break;
                    case 9:
                        messengerService.onMuteThread(message);
                        break;
                    case 10:
                        messengerService.onRemoveParticipantFromThread(message);
                        break;
                    case 11:
                        SendMessageHandler sendMessageHandler = messengerService.mSendMessageHandler.get();
                        MessengerService messengerService2 = MessengerService.this;
                        sendMessageHandler.handle(messengerService2.mClients, messengerService2.mMessengerManager, message);
                        break;
                    case 12:
                        messengerService.onGetThread(message);
                        break;
                    case 13:
                        messengerService.onRetrySendingMessage(message);
                        break;
                    case 14:
                        messengerService.onDeleteThread(message);
                        break;
                    case 16:
                        messengerService.onHideThread(message);
                        break;
                    case 17:
                        messengerService.onGetNonInboxThreads(message);
                        break;
                    case 18:
                        messengerService.onGetNonInboxMessages(message);
                        break;
                    case 19:
                        messengerService.onGetUnreadThreadCounts(message);
                        break;
                }
                return;
            }
            MessengerService.this.onInit(message);
        }
    }

    public static class InitParamKeys {
        public static final String ACCESS_TOKEN = "access_token";
        public static final String APP_ID = "app_id";
        public static final String USER_ID = "user_id";
    }

    public static class MarkThreadReadParamKeys {
        public static final String THREAD_KEY = "thread_key";
        public static final String WATERMARK_TIMESTAMP = "watermark_timestamp";
    }

    public static class MessageTypes {
        public static final int ADD_PARTICIPANTS_TO_THREAD = 6;
        public static final int CREATE_GROUP_THREAD = 7;
        public static final int DELETE_THREAD = 14;
        public static final int ERROR = -1;
        public static final int GET_MESSAGES = 3;
        public static final int GET_NON_INBOX_MESSAGES = 18;
        public static final int GET_NON_INBOX_THREADS = 17;
        public static final int GET_THREAD = 12;
        public static final int GET_THREADS = 2;
        public static final int GET_UNREAD_THREAD_COUNTS = 19;
        public static final int HIDE_THREAD = 16;
        public static final int INIT = 1;
        public static final int MARK_THREAD_READ = 8;
        public static final int MUTE_THREAD = 9;
        public static final int NEW_MESSAGE_CALLBACK = 4;
        public static final int REMOVE_PARTICIPANT_FROM_THREAD = 10;
        public static final int RETRY_SENDING_MESSAGE = 13;
        public static final int SEND_MESSAGE = 11;
        public static final int THREAD_DELETION_CALLBACK = 15;
        public static final int THREAD_UPDATE_CALLBACK = 5;
        public static final int UNREAD_THREAD_COUNTS_UPDATE_CALLBACK = 20;
    }

    public class MutationCallback extends BaseCallback implements MessengerManagerJNI.MutationCallback {
        public MutationCallback(Message message) {
            super(message);
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.MutationCallback
        public void onResult(boolean z, @Nullable String str) {
            if (z) {
                super.sendReply(MessengerService.this.mFbObjectMapper.A06());
            } else {
                super.sendErrorReply(str);
            }
        }
    }

    public static class MuteThreadParamKeys {
        public static final String MUTE_FOR_S = "mute_for_s";
        public static final String THREAD_KEY = "thread_key";
    }

    public static class RemoveParticipantFromThreadParamKeys {
        public static final String PARTICIPANT_ID = "participant_id";
        public static final String THREAD_KEY = "thread_key";
    }

    public static class RetrySendingMessageParamKeys {
        public static final String OFFLINE_THREADING_ID = "offline_threading_id";
        public static final String THREAD_KEY = "thread_key";
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGetUnreadThreadCounts(Message message) {
        if (isMessageValid(message, null)) {
            this.mMessengerManager.getUnreadThreadCounts(new GetUnreadThreadCountsCallback(message));
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        sActive = true;
        return this.mMessenger.getBinder();
    }

    @Override // android.app.Service
    public void onDestroy() {
        sActive = false;
        this.mMessengerManager.onDestroy();
        this.mHandler.removeCallbacksAndMessages(null);
        super.onDestroy();
    }

    private boolean isMessageValid(Message message, @Nullable ImmutableList<String> immutableList) {
        String A05;
        if (!this.mInitialized) {
            A05 = "Service not initialized, aborting";
        } else {
            if (this.mClients.contains(message.replyTo)) {
                if (immutableList == null) {
                    return true;
                }
                Bundle data = message.getData();
                C06O<String> it = immutableList.iterator();
                while (it.hasNext()) {
                    String A0d = AnonymousClass001.A0d(it);
                    if (!data.containsKey(A0d)) {
                        A05 = C03K.A05("Missing param: ", A0d);
                    }
                }
                return true;
            }
            A05 = "Invalid caller, aborting";
        }
        sendErrorReply(message, A05);
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGetNonInboxThreads(Message message) {
        if (isMessageValid(message, ImmutableList.A08(GetNonInboxThreadsParamKeys.FOLDER, "max_threads", "max_messages_per_thread"))) {
            Bundle data = message.getData();
            this.mMessengerManager.getNonInboxThreads(data.getString(GetNonInboxThreadsParamKeys.FOLDER), data.getInt("max_threads"), data.getInt("max_messages_per_thread"), new GetThreadsCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGetThreads(Message message) {
        if (isMessageValid(message, ImmutableList.A08("max_threads", "max_messages_per_thread", "older_than"))) {
            Bundle data = message.getData();
            this.mMessengerManager.getThreadsWrapped(data.getInt("max_threads"), data.getInt("max_messages_per_thread"), data.getLong("older_than"), new GetThreadsCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onInit(Message message) {
        String str;
        Messenger messenger = message.replyTo;
        if (messenger != null) {
            this.mClients.add(messenger);
            if (this.mInitialized) {
                return;
            }
            Bundle data = message.getData();
            if (!data.containsKey("user_id")) {
                str = "Missing initialization param: user_id";
            } else if (TextUtils.isEmpty(data.getString("access_token"))) {
                str = "Missing initialization param: access_token";
            } else {
                if (!TextUtils.isEmpty(data.getString(InitParamKeys.APP_ID))) {
                    this.mMessengerManager.init(data.getLong("user_id"), data.getString("access_token"), data.getString(InitParamKeys.APP_ID), DeviceUtils.getDeviceId(this), getFilesDir().toString(), new Executor() { // from class: com.oculus.messenger.service.MessengerService.2
                        @Override // java.util.concurrent.Executor
                        public void execute(Runnable runnable) {
                            MessengerService.this.mHandler.post(runnable);
                        }
                    });
                    this.mInitialized = true;
                    return;
                }
                str = "Missing initialization param: app_id";
            }
            sendErrorReply(message, str);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendErrorReply(int i, Messenger messenger, String str) {
        C1pI A06 = this.mFbObjectMapper.A06();
        A06.A08("message", str);
        sendReply(i, -1, messenger, A06);
    }

    private void sendGenericReply(Message message, boolean z) {
        if (z) {
            sendReply(message.getData().getInt("call_id", -1), message.what, message.replyTo, this.mFbObjectMapper.A06());
        } else {
            sendErrorReply(message, "Failed in Messenger Manager");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendReply(int i, int i2, Messenger messenger, C1pI c1pI) {
        c1pI.A00.put("callId", C1pC.A04(i));
        try {
            String A09 = this.mFbObjectMapper.A09(c1pI);
            Bundle A00 = AnonymousClass002.A00();
            A00.putString("result", A09);
            Message obtain = Message.obtain((Handler) null, i2);
            obtain.setData(A00);
            try {
                messenger.send(obtain);
            } catch (RemoteException unused) {
                this.mClients.remove(messenger);
            }
        } catch (C19n unused2) {
        }
    }

    public void onNewMessage(long j, com.oculus.messenger.models.Message message) {
        if (this.mClients.isEmpty()) {
            return;
        }
        C1pI A06 = this.mFbObjectMapper.A06();
        Map<String, C0qB> map = A06.A00;
        map.put("threadId", new C1nI(j));
        map.put("message", new C1pD(message));
        try {
            String A09 = this.mFbObjectMapper.A09(A06);
            Bundle A00 = AnonymousClass002.A00();
            A00.putString("result", A09);
            Message obtain = Message.obtain((Handler) null, 4);
            obtain.setData(A00);
            for (Messenger messenger : this.mClients) {
                try {
                    messenger.send(obtain);
                } catch (RemoteException unused) {
                    this.mClients.remove(messenger);
                }
            }
        } catch (C19n unused2) {
        }
    }

    public void onThreadDeletion(long j) {
        if (this.mClients.isEmpty()) {
            return;
        }
        C1pI A06 = this.mFbObjectMapper.A06();
        A06.A00.put("threadId", new C1nI(j));
        try {
            String A09 = this.mFbObjectMapper.A09(A06);
            Bundle A00 = AnonymousClass002.A00();
            A00.putString("result", A09);
            Message obtain = Message.obtain((Handler) null, 15);
            obtain.setData(A00);
            for (Messenger messenger : this.mClients) {
                try {
                    messenger.send(obtain);
                } catch (RemoteException unused) {
                    this.mClients.remove(messenger);
                }
            }
        } catch (C19n unused2) {
        }
    }

    public void onThreadUpdate(Thread thread, boolean z) {
        if (this.mClients.isEmpty()) {
            return;
        }
        C1pI A06 = this.mFbObjectMapper.A06();
        Map<String, C0qB> map = A06.A00;
        map.put("reloadThread", C1pC.A01(z));
        map.put("thread", new C1pD(thread));
        try {
            String A09 = this.mFbObjectMapper.A09(A06);
            Bundle A00 = AnonymousClass002.A00();
            A00.putString("result", A09);
            Message obtain = Message.obtain((Handler) null, 5);
            obtain.setData(A00);
            for (Messenger messenger : this.mClients) {
                try {
                    messenger.send(obtain);
                } catch (RemoteException unused) {
                    this.mClients.remove(messenger);
                }
            }
        } catch (C19n unused2) {
        }
    }

    public void onUnreadThreadCountsUpdate(Map<String, Long> map) {
        if (this.mClients.isEmpty()) {
            return;
        }
        C1pI A06 = this.mFbObjectMapper.A06();
        C1pJ c1pJ = new C1pJ(((C1pK) A06).A00);
        A06.A00.put("counts", c1pJ);
        if (map != null) {
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                C1pI.A00(c1pJ, A0t);
            }
        }
        try {
            String A09 = this.mFbObjectMapper.A09(A06);
            Bundle A00 = AnonymousClass002.A00();
            A00.putString("result", A09);
            Message obtain = Message.obtain((Handler) null, 20);
            obtain.setData(A00);
            for (Messenger messenger : this.mClients) {
                try {
                    messenger.send(obtain);
                } catch (RemoteException unused) {
                    this.mClients.remove(messenger);
                }
            }
        } catch (C19n unused2) {
        }
    }

    public MessengerService() {
        IncomingHandler incomingHandler = new IncomingHandler();
        this.mHandler = incomingHandler;
        this.mMessenger = new Messenger(incomingHandler);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onAddParticipantsToThread(Message message) {
        if (isMessageValid(message, ImmutableList.A07("thread_key", "participant_ids"))) {
            Bundle data = message.getData();
            this.mMessengerManager.addParticipantsToThread(data.getLong("thread_key"), data.getLongArray("participant_ids"), new MutationCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onCreateGroupThread(Message message) {
        if (isMessageValid(message, ImmutableList.A07("participant_ids", "message"))) {
            Bundle data = message.getData();
            this.mMessengerManager.createGroupThreadWrapped(data.getLongArray("participant_ids"), data.getString("message"), new GetThreadCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onDeleteThread(Message message) {
        if (isMessageValid(message, ImmutableList.A06("thread_key"))) {
            this.mMessengerManager.deleteThread(message.getData().getLong("thread_key"), new MutationCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGetMessages(Message message) {
        if (isMessageValid(message, ImmutableList.A08("thread_key", "max_messages", "older_than"))) {
            Bundle data = message.getData();
            long j = data.getLong("thread_key");
            this.mMessengerManager.getThreadMessagesWrapped(j, data.getInt("max_messages"), data.getLong("older_than"), new GetMessagesCallback(message, j));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGetNonInboxMessages(Message message) {
        if (isMessageValid(message, ImmutableList.A07("thread_key", "max_messages"))) {
            Bundle data = message.getData();
            long j = data.getLong("thread_key");
            this.mMessengerManager.getNonInboxThreadMessages(j, data.getInt("max_messages"), new GetMessagesCallback(message, j));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onGetThread(Message message) {
        if (isMessageValid(message, ImmutableList.A07("thread_key", "max_messages"))) {
            Bundle data = message.getData();
            this.mMessengerManager.getThreadWrapped(data.getLong("thread_key"), data.getInt("max_messages"), new GetThreadCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onHideThread(Message message) {
        if (isMessageValid(message, ImmutableList.A06("thread_key"))) {
            this.mMessengerManager.hideThread(message.getData().getLong("thread_key"), new MutationCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onMarkThreadRead(Message message) {
        if (isMessageValid(message, ImmutableList.A07("thread_key", MarkThreadReadParamKeys.WATERMARK_TIMESTAMP))) {
            Bundle data = message.getData();
            this.mMessengerManager.markThreadReadWrapped(data.getLong("thread_key"), data.getLong(MarkThreadReadParamKeys.WATERMARK_TIMESTAMP), new MutationCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onMuteThread(Message message) {
        if (isMessageValid(message, ImmutableList.A07("thread_key", MuteThreadParamKeys.MUTE_FOR_S))) {
            Bundle data = message.getData();
            this.mMessengerManager.muteThreadWrapped(data.getLong("thread_key"), data.getInt(MuteThreadParamKeys.MUTE_FOR_S), new MutationCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onRemoveParticipantFromThread(Message message) {
        if (isMessageValid(message, ImmutableList.A07("thread_key", RemoveParticipantFromThreadParamKeys.PARTICIPANT_ID))) {
            Bundle data = message.getData();
            this.mMessengerManager.removeParticipantFromThread(data.getLong("thread_key"), data.getLong(RemoveParticipantFromThreadParamKeys.PARTICIPANT_ID), new MutationCallback(message));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onRetrySendingMessage(Message message) {
        if (isMessageValid(message, ImmutableList.A07("thread_key", RetrySendingMessageParamKeys.OFFLINE_THREADING_ID))) {
            Bundle data = message.getData();
            sendGenericReply(message, this.mMessengerManager.retrySendingMessage(data.getLong("thread_key"), data.getLong(RetrySendingMessageParamKeys.OFFLINE_THREADING_ID)));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.app.Service
    public void onCreate() {
        getBaseContext().getPackageName();
        sActive = false;
        this.mInitialized = false;
        this.mClients = AnonymousClass001.A0q();
        this.mSendMessageHandler = new C1ys(this, C1z4.A0x);
        this.mFbObjectMapper = (C1sZ) C24n.A00(this, null, C1z4.A05);
        C1ys c1ys = new C1ys(this, C1z4.A0J);
        this.mUserAgentString = c1ys;
        MessengerManagerJNI messengerManagerJNI = new MessengerManagerJNI((String) c1ys.get());
        this.mMessengerManager = messengerManagerJNI;
        messengerManagerJNI.mCallback = new MessengerManagerJNI.Callback() { // from class: com.oculus.messenger.service.MessengerService.1
            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
            public void onNewMessage(long j, com.oculus.messenger.models.Message message) {
                MessengerService.this.onNewMessage(j, message);
            }

            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
            public void onThreadDeletion(long j) {
                MessengerService.this.onThreadDeletion(j);
            }

            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
            public void onThreadUpdate(Thread thread, boolean z) {
                MessengerService.this.onThreadUpdate(thread, z);
            }

            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
            public void onUnreadThreadCountsUpdate(Map<String, Long> map) {
                MessengerService.this.onUnreadThreadCountsUpdate(map);
            }
        };
        getBaseContext().getPackageName();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendErrorReply(Message message, String str) {
        sendErrorReply(message.getData().getInt("call_id", -1), message.replyTo, str);
    }
}
