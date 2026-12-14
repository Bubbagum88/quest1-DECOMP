package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import android.app.Application;
import android.content.Context;
import android.content.ContextWrapper;
import android.util.Pair;
import android.webkit.MimeTypeMap;
import androidx.annotation.Nullable;
import com.facebook.advancedcryptotransport.model.IdentityInfo;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messenger.mcp.integration.MCPPluginsRegistryIntegration;
import com.facebook.messengervr.mca.MailboxMessengerVr$LoadThreadViewDataOptions;
import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mci.Analytics;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.LoggingOption;
import com.facebook.msys.mci.TraceInfo;
import com.facebook.msys.mci.TraceLogger;
import com.facebook.msys.mcs.SyncHandler;
import com.facebook.msys.util.NotificationScope;
import com.facebook.sdk.mca.MailboxSDK$ReplyOptions;
import com.google.common.collect.ImmutableList;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.common.utils.MutationObservableUtil;
import com.oculus.messengervr.common.utils.Quadruplet;
import com.oculus.messengervr.common.utils.Triplet;
import com.oculus.messengervr.fb.MsysThreadKeySubscriber;
import com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper;
import com.oculus.messengervr.fb.exceptions.ThreadOperationException;
import com.oculus.messengervr.fb.utils.DebugUtil;
import com.oculus.messengervr.fbshared.models.FBMessengerContact;
import com.oculus.messengervr.fbshared.models.FBMessengerParticipant;
import com.oculus.messengervr.fbshared.models.FBMessengerThread;
import com.oculus.messengervr.fbshared.models.FbIdentityInfo;
import com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMailboxCreator;
import com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessagingApiType;
import com.oculus.messengervr.interfaces.MessengerContact;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerNetworkCallback;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import com.oculus.messengervr.oc.OcApiConfig;
import com.oculus.util.device.DeviceUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Date;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.concurrent.Callable;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AbstractC04230k2;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass143;
import kotlin.AnonymousClass144;
import kotlin.AnonymousClass146;
import kotlin.C00980Ar;
import kotlin.C00990As;
import kotlin.C01040Ay;
import kotlin.C01200Br;
import kotlin.C03880jP;
import kotlin.C04030ji;
import kotlin.C04130js;
import kotlin.C05A;
import kotlin.C05C;
import kotlin.C07391Ka;
import kotlin.C07571Kx;
import kotlin.C07581Ky;
import kotlin.C07651Qn;
import kotlin.C09S;
import kotlin.C0A4;
import kotlin.C0A5;
import kotlin.C0AS;
import kotlin.C0Bt;
import kotlin.C0C0;
import kotlin.C0CT;
import kotlin.C0Ce;
import kotlin.C0DB;
import kotlin.C0DV;
import kotlin.C0P1;
import kotlin.C0k3;
import kotlin.C0xg;
import kotlin.C12K;
import kotlin.C12U;
import kotlin.C13D;
import kotlin.C13E;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13L;
import kotlin.C13M;
import kotlin.C13O;
import kotlin.C13P;
import kotlin.C13Q;
import kotlin.C13T;
import kotlin.C13V;
import kotlin.C13s;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C1J1;
import kotlin.C1JR;
import kotlin.C1JS;
import kotlin.C1JT;
import kotlin.C1JY;
import kotlin.C1Jd;
import kotlin.C1Ji;
import kotlin.C1Jw;
import kotlin.C1Jz;
import kotlin.C1K2;
import kotlin.C1K5;
import kotlin.C1K6;
import kotlin.C1K7;
import kotlin.C1K9;
import kotlin.C1KE;
import kotlin.C1KF;
import kotlin.C1KO;
import kotlin.C1KP;
import kotlin.C1KQ;
import kotlin.C1KR;
import kotlin.C1KS;
import kotlin.C1KT;
import kotlin.C1KU;
import kotlin.C1KV;
import kotlin.C1KW;
import kotlin.C1KX;
import kotlin.C1KY;
import kotlin.C1KZ;
import kotlin.C1MC;
import kotlin.C1Mp;
import kotlin.C1NT;
import kotlin.C1Q4;
import kotlin.C1QA;
import kotlin.C1QE;
import kotlin.C1Qo;
import kotlin.C1RK;
import kotlin.C1l3;
import kotlin.InterfaceC067613o;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import kotlin.InterfaceC068113u;
import kotlin.InterfaceC068313w;
import kotlin.InterfaceC068513y;
import kotlin.InterfaceC08331ox;
import okhttp3.OkHttpClient;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FbMessengerVrApi implements MessengerVrApi {
    public static final String TAG = "FbMessengerVrApi";
    public static final int TRACE_LOGGER_TIME_OUT_IN_MILLISECONDS = (int) TimeUnit.MINUTES.toMillis(2);
    public final int HEIGHT;
    public final int MESSAGE_SOURCE;
    public final String MIME_TYPE;
    public final int WIDTH;
    public final AbstractC04140jt<ApiConfig> mApiConfigSingle;

    @Nullable
    public C0k3 mApiReadyCompletable;
    public boolean mCommunicatorThreadDebug;
    public final C04130js mCompositeDisposable;
    public boolean mEnableArmadilloConnection;
    public boolean mEnableArmadilloGroupChats;
    public final AtomicBoolean mIsMsysDatabaseNewlyCreated;
    public final AbstractC04140jt<C1Ji> mMailboxCoreSingle;

    @Nullable
    public AbstractC04140jt<MailboxCutoverHelper> mMailboxCutoverHelperSingle;

    @Nullable
    public MailboxMessengerVrActHolder mMailboxMessengerVrActHolder;
    public final AbstractC04140jt<C1K9> mMailboxMessengerVrSingle;
    public final AbstractC04140jt<C1Jd> mMailboxSDKSingle;
    public final AbstractC04140jt<Mailbox> mMailboxSingle;
    public final MessagingApiType mMessagingApiType;

    @Nullable
    public AbstractC04140jt<MessengerVrArmadilloService> mMessengerVrArmadilloServiceSingle;
    public final C09S<VrMsysMqttClientCallbacks> mMqttClientCallbacksSingleSubject;
    public final AbstractC04140jt<MsysThreadKeySubscriber> mMsysThreadKeySubscriberSingle;

    @Nullable
    public AbstractC04140jt<OcApiConfig> mOcApiConfigSingle;
    public final OkHttpClient mOkHttpClient;
    public final AbstractC04200jz<Integer> mThreadListStoredProcedureChangesObservable;
    public final Map<Long, AbstractC04200jz<MessengerThread>> mThreadObservablesCache;
    public final Map<Long, Pair<String, String>> mThreadPictureUrlsCache;
    public final Map<Long, AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>>> mThreadViewDataObservablesCache;
    public final AtomicInteger mTotalLocalThreadsCount;

    private synchronized AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>> getThreadViewDataObservable(final long j, final EncryptionType encryptionType) {
        AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>> computeIfAbsent;
        computeIfAbsent = this.mThreadViewDataObservablesCache.computeIfAbsent(Long.valueOf(j), new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda134
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m227xab582181(j, encryptionType, (Long) obj);
            }
        });
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(computeIfAbsent, "getThreadViewDataObservable should not return null.");
        return computeIfAbsent;
    }

    public static /* synthetic */ void lambda$createGroupThreadWithInitialMessage$83(long j, InterfaceC067913r interfaceC067913r, C1JY c1jy) {
        MessengerThread.MessageReadStatus messageReadStatus;
        C1Jw c1Jw = c1jy.A02;
        c1Jw.mResultSet.getLong(0, 0);
        MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
        ThreadKey A04 = C1Jz.A04(c1Jw);
        String string = c1Jw.mResultSet.getString(0, 26);
        ThreadType A05 = C1Jz.A05(c1Jw);
        Long A0c = C1Gd.A0c(c1Jw.mResultSet, 0, 11);
        String string2 = c1Jw.mResultSet.getString(0, 7);
        Boolean A06 = C1Jz.A06(c1Jw);
        CallState A02 = C1Jz.A02(c1Jw);
        Integer nullableInteger = c1Jw.mResultSet.getNullableInteger(0, 34);
        if (nullableInteger != null) {
            switch (nullableInteger.intValue()) {
                case 1:
                    messageReadStatus = MessengerThread.MessageReadStatus.SENDING;
                    break;
                case 2:
                    messageReadStatus = MessengerThread.MessageReadStatus.SERVER_RECEIVED;
                    break;
                case 3:
                    messageReadStatus = MessengerThread.MessageReadStatus.DELIVERED;
                    break;
                case 4:
                    messageReadStatus = MessengerThread.MessageReadStatus.READ;
                    break;
                case 5:
                    messageReadStatus = MessengerThread.MessageReadStatus.RETRIABLE_ERROR;
                    break;
                case 6:
                    messageReadStatus = MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR;
                    break;
            }
            interfaceC067913r.onSuccess(new FBMessengerThread(A04, A05, string, C1Gc.A0D(A0c, A05, A06), null, string2, null, C1Gd.A1Y(A06, A02, messageReadStatus), false, null, A02, messageReadStatus, folder));
        }
        messageReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
        interfaceC067913r.onSuccess(new FBMessengerThread(A04, A05, string, C1Gc.A0D(A0c, A05, A06), null, string2, null, C1Gd.A1Y(A06, A02, messageReadStatus), false, null, A02, messageReadStatus, folder));
    }

    public static /* synthetic */ void lambda$getContactListObservable$35(C1K9 c1k9, final int i, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda0
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$getContactListObservable$34(i, interfaceC067913r, (C1K2) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1k9);
        C1Gc.A1K(A00, C1Qo.A00(mailboxCallback, A00, "MailboxMessengerVr.loadContacts"), "MailboxMessengerVr.loadContacts", c1k9.mMailboxProvider.A8G(new C1K5(c1k9, A00, 1, 1, i)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$upsertOneToOneThreadWithInitialMessage$58(EncryptionType encryptionType, InterfaceC067913r interfaceC067913r, C1JY c1jy) {
        MessengerThread.MessageReadStatus messageReadStatus;
        C1Jw c1Jw = c1jy.A02;
        c1Jw.mResultSet.getLong(0, 0);
        MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
        ThreadKey threadKey = new ThreadKey(Long.valueOf(c1Jw.mResultSet.getLong(0, 0)), c1Jw.mResultSet.getNullableLong(0, 6), c1Jw.mResultSet.getNullableLong(0, 5), encryptionType);
        String string = c1Jw.mResultSet.getString(0, 26);
        ThreadType A05 = C1Jz.A05(c1Jw);
        Long A0c = C1Gd.A0c(c1Jw.mResultSet, 0, 11);
        String string2 = c1Jw.mResultSet.getString(0, 7);
        Boolean A06 = C1Jz.A06(c1Jw);
        CallState A02 = C1Jz.A02(c1Jw);
        Integer nullableInteger = c1Jw.mResultSet.getNullableInteger(0, 34);
        if (nullableInteger != null) {
            switch (nullableInteger.intValue()) {
                case 1:
                    messageReadStatus = MessengerThread.MessageReadStatus.SENDING;
                    break;
                case 2:
                    messageReadStatus = MessengerThread.MessageReadStatus.SERVER_RECEIVED;
                    break;
                case 3:
                    messageReadStatus = MessengerThread.MessageReadStatus.DELIVERED;
                    break;
                case 4:
                    messageReadStatus = MessengerThread.MessageReadStatus.READ;
                    break;
                case 5:
                    messageReadStatus = MessengerThread.MessageReadStatus.RETRIABLE_ERROR;
                    break;
                case 6:
                    messageReadStatus = MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR;
                    break;
            }
            interfaceC067913r.onSuccess(new FBMessengerThread(threadKey, A05, string, C1Gc.A0D(A0c, A05, A06), null, string2, null, C1Gd.A1Y(A06, A02, messageReadStatus), false, null, A02, messageReadStatus, folder));
        }
        messageReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
        interfaceC067913r.onSuccess(new FBMessengerThread(threadKey, A05, string, C1Gc.A0D(A0c, A05, A06), null, string2, null, C1Gd.A1Y(A06, A02, messageReadStatus), false, null, A02, messageReadStatus, folder));
    }

    /* renamed from: lambda$upsertOneToOneThreadWithInitialMessage$63$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m238x1e08dbc9(long j, String str, final InterfaceC067913r interfaceC067913r, C1JY c1jy) {
        MessengerThread.MessageReadStatus messageReadStatus;
        C1Jw c1Jw = c1jy.A02;
        c1Jw.mResultSet.getLong(0, 0);
        MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
        ThreadKey A04 = C1Jz.A04(c1Jw);
        String string = c1Jw.mResultSet.getString(0, 26);
        ThreadType A05 = C1Jz.A05(c1Jw);
        Long A0c = C1Gd.A0c(c1Jw.mResultSet, 0, 11);
        String string2 = c1Jw.mResultSet.getString(0, 7);
        Boolean A06 = C1Jz.A06(c1Jw);
        CallState A02 = C1Jz.A02(c1Jw);
        Integer nullableInteger = c1Jw.mResultSet.getNullableInteger(0, 34);
        if (nullableInteger != null) {
            switch (nullableInteger.intValue()) {
                case 1:
                    messageReadStatus = MessengerThread.MessageReadStatus.SENDING;
                    break;
                case 2:
                    messageReadStatus = MessengerThread.MessageReadStatus.SERVER_RECEIVED;
                    break;
                case 3:
                    messageReadStatus = MessengerThread.MessageReadStatus.DELIVERED;
                    break;
                case 4:
                    messageReadStatus = MessengerThread.MessageReadStatus.READ;
                    break;
                case 5:
                    messageReadStatus = MessengerThread.MessageReadStatus.RETRIABLE_ERROR;
                    break;
                case 6:
                    messageReadStatus = MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR;
                    break;
            }
            final FBMessengerThread fBMessengerThread = new FBMessengerThread(A04, A05, string, C1Gc.A0D(A0c, A05, A06), null, string2, null, C1Gd.A1Y(A06, A02, messageReadStatus), false, null, A02, messageReadStatus, folder);
            sendTextMessage(fBMessengerThread.getThreadKey(), str, null, null).A9P(new C03880jP(new C13V() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda59
                @Override // kotlin.C13V
                public final void run() {
                    interfaceC067913r.onSuccess(FBMessengerThread.this);
                }
            }));
        }
        messageReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
        final FBMessengerThread fBMessengerThread2 = new FBMessengerThread(A04, A05, string, C1Gc.A0D(A0c, A05, A06), null, string2, null, C1Gd.A1Y(A06, A02, messageReadStatus), false, null, A02, messageReadStatus, folder);
        sendTextMessage(fBMessengerThread2.getThreadKey(), str, null, null).A9P(new C03880jP(new C13V() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda59
            @Override // kotlin.C13V
            public final void run() {
                interfaceC067913r.onSuccess(FBMessengerThread.this);
            }
        }));
    }

    private AbstractC04200jz<MessengerThread> fetchOcMigrationThreadObservable(final ThreadKey threadKey) {
        AbstractC04140jt<OcApiConfig> abstractC04140jt = this.mOcApiConfigSingle;
        if (abstractC04140jt == null) {
            return AbstractC04200jz.A08(new MessengerThread[0][0]);
        }
        InterfaceC068513y A02 = C12U.A02(new C00980Ar(abstractC04140jt, new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda90
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m219x885002c(threadKey, (OcApiConfig) obj);
            }
        }));
        return A02 instanceof C13D ? ((C13D) A02).A2k() : C12U.A03(new C01200Br(A02));
    }

    private AbstractC04200jz<MessengerThread> getMessengerThreadObservable(final ThreadKey threadKey, final EncryptionType encryptionType) {
        AbstractC04200jz<MessengerThread> computeIfAbsent = this.mThreadObservablesCache.computeIfAbsent(threadKey.mThreadKeyValue, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda137
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m220x6e68e3c7(threadKey, encryptionType, (Long) obj);
            }
        });
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(computeIfAbsent, "getThreadObservable should not return null.");
        return computeIfAbsent;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public AbstractC04140jt<Long> getServerThreadKeyFromJid(final long j) {
        AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
        if (abstractC04140jt != null) {
            return abstractC04140jt.A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda78
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return ((MessengerVrArmadilloService) obj).getServerThreadKeyFromJid(j);
                }
            });
        }
        String str = TAG;
        Long valueOf = Long.valueOf(j);
        C0P1.A0A(str, "Cannot get server thread key, probably gk or login failed. thread key = %d", valueOf);
        return AbstractC04140jt.A04(valueOf);
    }

    private AbstractC04200jz<MessengerThread[]> getThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz, MessengerThread.Folder folder) {
        return (AbstractC04200jz) ThreadListObservableUtil.createThreadListObservable(this.mApiConfigSingle, this.mMailboxCoreSingle, this.mMailboxMessengerVrSingle, this.mMailboxSDKSingle, this.mThreadListStoredProcedureChangesObservable, this.mTotalLocalThreadsCount, this.mThreadPictureUrlsCache, (AbstractC04200jz) abstractC04200jz.A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda45
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz2) {
                return CommonObservableUtil.decorateCountObservable("threads that will be requested", abstractC04200jz2);
            }
        }), folder, this.mEnableArmadilloConnection, this.mEnableArmadilloGroupChats, this.mCommunicatorThreadDebug, this.mMessagingApiType).A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda46
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz2) {
                return CommonObservableUtil.decorateArrayObservable("ThreadListObservable", abstractC04200jz2);
            }
        });
    }

    public static /* synthetic */ void lambda$addParticipantsToGroup$90(C1Jd c1Jd, final long j, final List list, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda11
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                interfaceC067913r.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.addParticipantsToGroup");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.addParticipantsToGroup", c1Jd.mMailboxProvider.A8G(new C07391Ka(A00, loggingOption, c1Jd, list, j)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ C0k3 lambda$archiveThread$134(final ThreadKey threadKey, final C1Jd c1Jd) {
        try {
            return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda33
                @Override // kotlin.AnonymousClass144
                public final void subscribe(AnonymousClass146 anonymousClass146) {
                    FbMessengerVrApi.lambda$archiveThread$133(C1Jd.this, threadKey, anonymousClass146);
                }
            });
        } catch (Exception e) {
            C0P1.A04(TAG, "Something went wrong while archiving a thread", e);
            return C12U.A00(C0Ce.A00);
        }
    }

    public static /* synthetic */ void lambda$createGroupThreadWithInitialMessage$85(C1JT c1jt) {
    }

    public static /* synthetic */ void lambda$createGroupThreadWithInitialMessage$86(List list, final InterfaceC067913r interfaceC067913r, List list2, MsysThreadKeySubscriber msysThreadKeySubscriber, final C1K9 c1k9, C1Jd c1Jd, String str, C1JR c1jr) {
        Number number = c1jr.A00;
        if (number == null) {
            C0P1.A0A(TAG, "Failed to create group thread for participants: %s", list);
            C1Gd.A1P("Something went wrong while creating group thread", interfaceC067913r);
        } else {
            final long longValue = number.longValue();
            Long valueOf = Long.valueOf(longValue);
            msysThreadKeySubscriber.subscribeToThreadKeyChange(new ThreadKey(valueOf, null, valueOf, EncryptionType.OPEN), new MsysThreadKeySubscriber.ThreadKeyListener() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda28
                @Override // com.oculus.messengervr.fb.MsysThreadKeySubscriber.ThreadKeyListener
                public final void onChange(Long l) {
                    FbMessengerVrApi.lambda$createGroupThreadWithInitialMessage$84(longValue, c1k9, interfaceC067913r, l);
                }
            });
            C1Gc.A1J(c1Jd.A00(new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda27
                @Override // com.facebook.msys.mca.MailboxCallback
                public final void onCompletion(Object obj) {
                }
            }, null, str, longValue), interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$createGroupThreadWithInitialMessage$87(final C1Jd c1Jd, final List list, EncryptionType encryptionType, final List list2, final MsysThreadKeySubscriber msysThreadKeySubscriber, final C1K9 c1k9, final String str, final InterfaceC067913r interfaceC067913r) throws Exception {
        boolean A1Z = AnonymousClass001.A1Z(encryptionType, EncryptionType.E2EE);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda26
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$createGroupThreadWithInitialMessage$86(list2, interfaceC067913r, list, msysThreadKeySubscriber, c1k9, c1Jd, str, (C1JR) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxSDK.createGroupThread");
        C1QE.A01(new C1KE(A00, c1Jd, list, A1Z), A00, c1Jd.mMailboxProvider, A002, "MailboxSDK.createGroupThread");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ AbstractC04140jt lambda$createGroupThreadWithInitialMessage$88(final List list, final EncryptionType encryptionType, final String str, Quadruplet quadruplet) {
        final C1K9 c1k9 = (C1K9) quadruplet.first;
        final C1Jd c1Jd = (C1Jd) quadruplet.second;
        ApiConfig apiConfig = (ApiConfig) quadruplet.third;
        final MsysThreadKeySubscriber msysThreadKeySubscriber = (MsysThreadKeySubscriber) quadruplet.forth;
        final List<Long> addViewerIntoParticipantsList = ThreadObservableUtil.addViewerIntoParticipantsList(Long.valueOf(apiConfig.mUserId), list);
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda56
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                FbMessengerVrApi.lambda$createGroupThreadWithInitialMessage$87(C1Jd.this, addViewerIntoParticipantsList, encryptionType, list, msysThreadKeySubscriber, c1k9, str, interfaceC067913r);
            }
        });
    }

    public static /* synthetic */ C0xg lambda$cutoverOpenThread$68(final AbstractC04230k2 abstractC04230k2) throws Exception {
        final TimeUnit timeUnit = TimeUnit.SECONDS;
        final C13s A00 = C12K.A00();
        C13F.A04(A00, "scheduler is null");
        final long max = Math.max(0L, 1L);
        return C12U.A01(new C0CT<T, T>(abstractC04230k2, A00, timeUnit, max) { // from class: X.05u
            public final long A00;
            public final C13s A01;
            public final TimeUnit A02;

            @Override // kotlin.AbstractC04230k2
            public final void A02(C0xf<? super T> c0xf) {
                C09Q c09q = new C09Q(c0xf);
                AbstractC04150ju A01 = this.A01.A01();
                super.A00.A01(new C0CS(A01, this.A02, c09q, this.A00));
            }

            {
                this.A00 = max;
                this.A02 = timeUnit;
                this.A01 = A00;
            }
        });
    }

    public static /* synthetic */ ThreadKey lambda$cutoverOpenThread$70(Long l, Long l2) throws Exception {
        return new ThreadKey(l, l, l2, EncryptionType.E2EE);
    }

    public static /* synthetic */ C0k3 lambda$deleteThread$131(final ThreadKey threadKey, final C1Jd c1Jd) {
        try {
            return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda34
                @Override // kotlin.AnonymousClass144
                public final void subscribe(AnonymousClass146 anonymousClass146) {
                    FbMessengerVrApi.lambda$deleteThread$130(C1Jd.this, threadKey, anonymousClass146);
                }
            });
        } catch (Exception e) {
            C0P1.A04(TAG, "Something went wrong while deleting a thread", e);
            return C12U.A00(C0Ce.A00);
        }
    }

    public static /* synthetic */ void lambda$demoteParticipantFromAdminInGroup$93(C1Jd c1Jd, final long j, final long j2, final InterfaceC067913r interfaceC067913r) throws Exception {
        Long valueOf = Long.valueOf(j2);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda1
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                interfaceC067913r.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.demoteParticipantFromAdminInGroup");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.demoteParticipantFromAdminInGroup", c1Jd.mMailboxProvider.A8G(new C1KX(A00, loggingOption, c1Jd, valueOf, j)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ ThreadKey lambda$fetchAssociatedThreadWithParticipant$79(Long l, Long l2) throws Exception {
        return new ThreadKey(l, l, l2, EncryptionType.E2EE);
    }

    public static /* synthetic */ ThreadKey lambda$fetchCutoverOpenThreadKey$77(Long l) throws Exception {
        return new ThreadKey(l, l, null, EncryptionType.OPEN);
    }

    public static /* synthetic */ void lambda$getBooleanLocalUserSetting$108(C1Ji c1Ji, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda24
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                InterfaceC067913r.this.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Ji);
        C1Gc.A1K(A00, C1Qo.A00(mailboxCallback, A00, "MailboxCore.getBooleanLocalUserSettingAsync"), "MailboxCore.getBooleanLocalUserSettingAsync", c1Ji.mMailboxProvider.A8G(new C07571Kx(c1Ji, A00)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ AbstractC04140jt lambda$getBooleanLocalUserSetting$109(final C1Ji c1Ji) {
        AbstractC04140jt A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda47
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                FbMessengerVrApi.lambda$getBooleanLocalUserSetting$108(C1Ji.this, interfaceC067913r);
            }
        });
        TimeUnit timeUnit = TimeUnit.SECONDS;
        AbstractC04140jt A04 = AbstractC04140jt.A04(C1Gc.A0h());
        C13F.A04(A04, "other is null");
        C13s A002 = C12K.A00();
        C13F.A04(A002, "scheduler is null");
        return C12U.A05(new C0A5(A002, A00, A04, timeUnit, 20L));
    }

    public static /* synthetic */ void lambda$getContactListObservable$34(int i, InterfaceC067913r interfaceC067913r, C1K2 c1k2) {
        c1k2.mResultSet.getCount();
        DebugUtil.logContactList(TAG, c1k2);
        FBMessengerContact[] fBMessengerContactArr = new FBMessengerContact[C1Jz.A00(c1k2)];
        for (int i2 = 0; i2 < C1Jz.A00(c1k2); i2++) {
            fBMessengerContactArr[i2] = new FBMessengerContact(c1k2.mResultSet.getLong(i2, 1), c1k2.mResultSet.getString(i2, 5), c1k2.mResultSet.getString(i2, 6), c1k2.mResultSet.getInteger(i2, 0));
        }
        interfaceC067913r.onSuccess(fBMessengerContactArr);
    }

    public static /* synthetic */ InterfaceC067613o lambda$getContactListObservable$36(Pair pair) throws Exception {
        final C1K9 c1k9 = (C1K9) pair.first;
        final int A07 = C1Gc.A07(pair.second);
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda49
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                FbMessengerVrApi.lambda$getContactListObservable$35(C1K9.this, A07, interfaceC067913r);
            }
        });
    }

    public static /* synthetic */ InterfaceC067613o lambda$getUserIdentityKey$127(final ArrayList arrayList, ImmutableList immutableList) throws Exception {
        immutableList.forEach(new Consumer() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda122
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                arrayList.add(new FbIdentityInfo(r2.getDeviceId(), r2.getDeviceName(), r2.getPublicIdentityKey(), r2.getIsCurrentDevice().booleanValue(), ((IdentityInfo) obj).getFirstSeenTimestampMs().longValue()));
            }
        });
        return AbstractC04140jt.A04(arrayList);
    }

    public static /* synthetic */ void lambda$leaveGroup$102(C1Jd c1Jd, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda9
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                interfaceC067913r.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.leaveGroup");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.leaveGroup", c1Jd.mMailboxProvider.A8G(new C1KZ(A00, loggingOption, c1Jd, j)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$muteThread$111(C1Jd c1Jd, final long j, final Date date, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda10
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$muteThread$110(j, date, anonymousClass146, (Boolean) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.muteThread");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        A00.A03(new C07651Qn(new LoggingOption[]{loggingOption}));
        A00.A8x(mailboxCallback);
        C1Gc.A1K(A00, A01, "MailboxSDK.muteThread", c1Jd.mMailboxProvider.A8G(new C1KO(A00, loggingOption, c1Jd, date, j)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ MessengerVrArmadilloService lambda$new$10(Mailbox mailbox) throws Exception {
        return new MessengerVrArmadilloService(mailbox);
    }

    public static /* synthetic */ MailboxCutoverHelper lambda$new$11(Mailbox mailbox) throws Exception {
        return new MailboxCutoverHelper(new C1Mp(mailbox), new C1NT(mailbox));
    }

    public static /* synthetic */ C1Ji lambda$new$5(Mailbox mailbox) throws Exception {
        return new C1Ji(mailbox);
    }

    public static /* synthetic */ C1Jd lambda$new$6(Mailbox mailbox) throws Exception {
        return new C1Jd(mailbox);
    }

    public static /* synthetic */ C1K9 lambda$new$7(Mailbox mailbox) throws Exception {
        return new C1K9(mailbox);
    }

    public static /* synthetic */ void lambda$promoteParticipantAsAdminInGroup$96(C1Jd c1Jd, final long j, final long j2, final InterfaceC067913r interfaceC067913r) throws Exception {
        Long valueOf = Long.valueOf(j2);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda2
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                interfaceC067913r.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.promoteParticipantAsAdminInGroup");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.promoteParticipantAsAdminInGroup", c1Jd.mMailboxProvider.A8G(new C1KW(A00, loggingOption, c1Jd, valueOf, j)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$removeParticipantFromGroup$99(C1Jd c1Jd, final long j, final long j2, final InterfaceC067913r interfaceC067913r) throws Exception {
        Long valueOf = Long.valueOf(j2);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda3
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                interfaceC067913r.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.removeParticipantFromGroup");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.removeParticipantFromGroup", c1Jd.mMailboxProvider.A8G(new C1KR(A00, loggingOption, c1Jd, valueOf, j)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ C0k3 lambda$sendImageMessage$48(final ThreadKey threadKey, final String str, Pair pair) {
        final C1Jd c1Jd = (C1Jd) pair.second;
        try {
            return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda36
                @Override // kotlin.AnonymousClass144
                public final void subscribe(AnonymousClass146 anonymousClass146) {
                    FbMessengerVrApi.lambda$sendImageMessage$47(C1Jd.this, threadKey, str, anonymousClass146);
                }
            });
        } catch (Exception e) {
            C0P1.A0A(TAG, "Something went wrong while creating photo attachment: %s", e.getMessage());
            return C12U.A00(C0Ce.A00);
        }
    }

    public static /* synthetic */ void lambda$sendStickerMessage$55(long j, InterfaceC067913r interfaceC067913r, C1JS c1js) {
        String str;
        if (c1js != null && (str = c1js.A00) != null) {
            interfaceC067913r.onSuccess(str);
        } else {
            C0P1.A0A(TAG, "Sending sticker message failed: threadKey = %d", C1Gc.A1b(j));
            C1Gd.A1P("Failed to send sticker message.", interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$sendTextMessage$38(ThreadKey threadKey, AnonymousClass146 anonymousClass146, C1JT c1jt) {
        String str = TAG;
        String str2 = c1jt.A00;
        if (str2 != null) {
            C0P1.A0A(str, "Sent message failed: threadKey = %d, operationErrorMessage = %s", threadKey.mThreadKeyValue, str2);
        }
        anonymousClass146.onComplete();
    }

    public static /* synthetic */ void lambda$startNetworking$13(MessengerNetworkCallback messengerNetworkCallback, MessengerVrArmadilloService messengerVrArmadilloService) throws Exception {
        if (messengerNetworkCallback != null) {
            messengerNetworkCallback.onArmadilloConnectionSuccess();
        }
    }

    public static /* synthetic */ void lambda$startNetworking$14(MessengerNetworkCallback messengerNetworkCallback, Throwable th) throws Exception {
        if (messengerNetworkCallback == null || th == null || th.getMessage() == null) {
            return;
        }
        messengerNetworkCallback.onError(th.getMessage());
    }

    public static /* synthetic */ void lambda$unmuteThread$114(C1Jd c1Jd, final long j, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda5
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$unmuteThread$113(j, anonymousClass146, (Boolean) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.unmuteThread");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.unmuteThread", c1Jd.mMailboxProvider.A8G(new C1KT(A00, loggingOption, c1Jd, j)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$updateThreadName$123(C1Jd c1Jd, final long j, String str, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda6
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$updateThreadName$122(j, anonymousClass146, (Boolean) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.updateNameForThread");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.updateNameForThread", c1Jd.mMailboxProvider.A8G(new C1KS(A00, loggingOption, c1Jd, str, j)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ AbstractC04140jt lambda$upsertOneToOneThreadWithInitialMessage$61(long j, String str, final EncryptionType encryptionType, Triplet triplet) {
        MessengerVrArmadilloService messengerVrArmadilloService = (MessengerVrArmadilloService) triplet.first;
        final C1K9 c1k9 = (C1K9) triplet.second;
        return messengerVrArmadilloService.createArmadilloThreadSDK(j, str).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda80
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda50
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        C1Gc.A1J(C1K9.this.A00(new MailboxMessengerVr$LoadThreadViewDataOptions(), new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda16
                            @Override // com.facebook.msys.mca.MailboxCallback
                            public final void onCompletion(Object obj2) {
                                FbMessengerVrApi.lambda$upsertOneToOneThreadWithInitialMessage$58(EncryptionType.this, interfaceC067913r, (C1JY) obj2);
                            }
                        }, ArmadilloUtils.encryptionTypeRouteToMailboxType(r2), r0.longValue(), r3.longValue()), interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> addParticipantsToGroup(final long j, final List<Long> list) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda132
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                AbstractC04140jt A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda55
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        FbMessengerVrApi.lambda$addParticipantsToGroup$90(C1Jd.this, r2, r4, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 archiveThread(final ThreadKey threadKey) {
        return (threadKey == null || threadKey.mEncryptionType != EncryptionType.OPEN) ? C1Gc.A0e("archiveThread is not supported") : MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda139
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$archiveThread$134(ThreadKey.this, (C1Jd) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<MessengerThread> createGroupThreadWithInitialMessage(final List<Long> list, final String str, final EncryptionType encryptionType) {
        AbstractC04140jt<C1K9> abstractC04140jt = this.mMailboxMessengerVrSingle;
        AbstractC04140jt<C1Jd> abstractC04140jt2 = this.mMailboxSDKSingle;
        AbstractC04140jt<ApiConfig> abstractC04140jt3 = this.mApiConfigSingle;
        AbstractC04140jt<MsysThreadKeySubscriber> abstractC04140jt4 = this.mMsysThreadKeySubscriberSingle;
        FbMessengerVrApi$$ExternalSyntheticLambda77 fbMessengerVrApi$$ExternalSyntheticLambda77 = new C13O() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda77
            @Override // kotlin.C13O
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4) {
                return new Quadruplet(obj, obj2, obj3, obj4);
            }
        };
        C13F.A04(abstractC04140jt, "source1 is null");
        C13F.A04(abstractC04140jt2, "source2 is null");
        C13F.A04(abstractC04140jt3, "source3 is null");
        C13F.A04(abstractC04140jt4, "source4 is null");
        C13F.A04(fbMessengerVrApi$$ExternalSyntheticLambda77, "f is null");
        return MutationObservableUtil.wrapMutationSingle(AbstractC04140jt.A03(new C04030ji(fbMessengerVrApi$$ExternalSyntheticLambda77), abstractC04140jt, abstractC04140jt2, abstractC04140jt3, abstractC04140jt4), this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda146
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$createGroupThreadWithInitialMessage$88(list, encryptionType, str, (Quadruplet) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<ThreadKey> cutoverOpenThread(final ThreadKey threadKey) {
        if (threadKey.mEncryptionType != EncryptionType.OPEN) {
            C0P1.A0A(TAG, "Cannot cutover non-open thread: %d", threadKey.mThreadKeyValue);
            return AbstractC04140jt.A05(new Throwable("Wrong thread type to cutover"));
        }
        AbstractC04140jt<MailboxCutoverHelper> abstractC04140jt = this.mMailboxCutoverHelperSingle;
        if (abstractC04140jt != null) {
            return MutationObservableUtil.wrapMutationSingle(abstractC04140jt, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda136
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return FbMessengerVrApi.this.m215x1aa73f53(threadKey, (MailboxCutoverHelper) obj);
                }
            });
        }
        C0P1.A0A(TAG, "Cannot cutover open thread manually, probably gk or login failed. open thread key = %d", threadKey.mThreadKeyValue);
        return AbstractC04140jt.A05(new Throwable("Cutover open thread failed due to cutover service not available"));
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 deleteThread(final ThreadKey threadKey) {
        return (threadKey == null || threadKey.mEncryptionType != EncryptionType.OPEN) ? C1Gc.A0e("deleteThread is not supported") : MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda140
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$deleteThread$131(ThreadKey.this, (C1Jd) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> demoteParticipantFromAdminInGroup(final long j, final long j2) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda125
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                AbstractC04140jt A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda52
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        FbMessengerVrApi.lambda$demoteParticipantFromAdminInGroup$93(C1Jd.this, r2, r4, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<ThreadKey> fetchAssociatedThreadWithParticipant(final long j) {
        AbstractC04140jt<MailboxCutoverHelper> abstractC04140jt = this.mMailboxCutoverHelperSingle;
        return abstractC04140jt == null ? AbstractC04140jt.A04(new ThreadKey(Long.valueOf(j), null, null, EncryptionType.OPEN)) : abstractC04140jt.A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda86
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m218xa28edd88(j, (MailboxCutoverHelper) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<ThreadKey> fetchCutoverOpenThreadKey(final String str) {
        AbstractC04140jt<MailboxCutoverHelper> abstractC04140jt = this.mMailboxCutoverHelperSingle;
        if (abstractC04140jt != null) {
            return abstractC04140jt.A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda105
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    InterfaceC067613o A0E;
                    A0E = ((MailboxCutoverHelper) obj).fetchOpenThreadId(Long.parseLong(str)).A0E(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda117
                        @Override // kotlin.C13M
                        public final Object apply(Object obj2) {
                            return FbMessengerVrApi.lambda$fetchCutoverOpenThreadKey$77((Long) obj2);
                        }
                    });
                    return A0E;
                }
            });
        }
        C0P1.A0A(TAG, "Cutover service not available, probably gk or login failed. message id: %s", str);
        return AbstractC04140jt.A04(null);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 getApiReadyCompletable() {
        return this.mApiReadyCompletable;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> getBooleanLocalUserSetting() {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxCoreSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda147
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$getBooleanLocalUserSetting$109((C1Ji) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerContact[]> getContactListObservable(AbstractC04200jz<Integer> abstractC04200jz, EncryptionType encryptionType) {
        return (encryptionType == EncryptionType.OPEN || encryptionType == null) ? getContactListObservable(abstractC04200jz) : AbstractC04200jz.A08(new MessengerContact[]{new FBMessengerContact(9876L, Constants.DUMMY_E2EE_MAILBOX_PARTICIPANT_NAME, Constants.DUMMY_E2EE_MAILBOX_PROFILE_URL, 1)});
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public boolean getEnableArmadilloConnection() {
        return this.mEnableArmadilloConnection;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerMessage[]> getMessageListObservable(final ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz, EncryptionType encryptionType) {
        if (threadKey.mIsOcThread) {
            return AbstractC04200jz.A08(new MessengerMessage[0]);
        }
        AbstractC04140jt<C1Ji> abstractC04140jt = this.mMailboxCoreSingle;
        AbstractC04140jt<C1K9> abstractC04140jt2 = this.mMailboxMessengerVrSingle;
        Long l = threadKey.mThreadKeyValue;
        return (AbstractC04200jz) MessageListObservableUtil.createMessageListObservable(abstractC04140jt, abstractC04140jt2, getThreadObservable(new ThreadKey(l, l, null, encryptionType)), (AbstractC04200jz) abstractC04200jz.A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda43
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz2) {
                return CommonObservableUtil.decorateCountObservable("messages count", abstractC04200jz2);
            }
        })).A0H(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda96
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return AbstractC04200jz.A08(((Pair) obj).first);
            }
        }).A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda44
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz2) {
                return CommonObservableUtil.decorateArrayObservable("MessageListObservable", abstractC04200jz2);
            }
        });
    }

    @Nullable
    public AbstractC04140jt<MessengerVrArmadilloService> getMessengerVrArmadilloServiceSingle() {
        return this.mMessengerVrArmadilloServiceSingle;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerMessage[]> getOcMessageListObservable(final ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz) {
        AbstractC04200jz<MessengerMessage[]> A03;
        AbstractC04140jt<OcApiConfig> abstractC04140jt = this.mOcApiConfigSingle;
        return (abstractC04140jt == null || (A03 = C12U.A03(new C05C(AbstractC04200jz.A06(abstractC04200jz, abstractC04140jt.A06(), new C13T() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda67
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }), new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda89
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m221x1b7aa2ba(threadKey, (Pair) obj);
            }
        }))) == null) ? AbstractC04200jz.A08(new MessengerMessage[0]) : A03;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread[]> getOcThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        AbstractC04200jz<MessengerThread[]> A03;
        AbstractC04140jt<OcApiConfig> abstractC04140jt = this.mOcApiConfigSingle;
        return (abstractC04140jt == null || (A03 = C12U.A03(new C05C(AbstractC04200jz.A06(abstractC04140jt.A06(), abstractC04200jz, new C13T() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda66
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }), new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda81
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m222x38488a1b((Pair) obj);
            }
        }))) == null) ? AbstractC04200jz.A08(new MessengerThread[0]) : A03;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerParticipant[]> getParticipantListObservable(long j, EncryptionType encryptionType) {
        return (encryptionType == EncryptionType.OPEN || encryptionType == null) ? getParticipantListObservable(j) : AbstractC04200jz.A08(new MessengerParticipant[]{new FBMessengerParticipant(100L, Constants.DUMMY_E2EE_MAILBOX_PARTICIPANT_NAME, null, 0L, 0L, null, null, EncryptionType.E2EE, null, null)});
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread[]> getRequestThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        return getThreadListObservable(abstractC04200jz, MessengerThread.Folder.PENDING);
    }

    public AbstractC04140jt<MsysThreadKeySubscriber> getThreadKeySubscriberSingle() {
        return this.mMsysThreadKeySubscriberSingle;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread> getThreadObservable(final ThreadKey threadKey) {
        final EncryptionType encryptionType = threadKey.mEncryptionType;
        if (encryptionType != EncryptionType.UNSUPPORTED) {
            return encryptionType == EncryptionType.E2EE ? getMessengerThreadObservable(threadKey, encryptionType) : threadKey.mIsOcThread ? fetchOcMigrationThreadObservable(threadKey) : this.mMailboxMessengerVrSingle.A07(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda92
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return FbMessengerVrApi.this.m226xf8d10249(threadKey, encryptionType, (C1K9) obj);
                }
            });
        }
        throw C1Gd.A0t("Thread type is null or not suppported");
    }

    public AbstractC04140jt<Long> getThreadPk(final long j) {
        AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
        if (abstractC04140jt != null) {
            return abstractC04140jt.A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda79
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return ((MessengerVrArmadilloService) obj).getThreadPk(j);
                }
            });
        }
        String str = TAG;
        Long valueOf = Long.valueOf(j);
        C0P1.A0A(str, "Cannot get thread Pk, probably gk or login failed. thread key = %d", valueOf);
        return AbstractC04140jt.A04(valueOf);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 initiateCutoverMigration(final ThreadKey threadKey) {
        String str;
        if (threadKey.mEncryptionType != EncryptionType.E2EE) {
            str = "Wrong thread type for cutover migration";
        } else {
            AbstractC04140jt<MailboxCutoverHelper> abstractC04140jt = this.mMailboxCutoverHelperSingle;
            if (abstractC04140jt == null) {
                C0P1.A0A(TAG, "Cannot do cutover migration, probably gk or login failed. thread key = %d", threadKey.mThreadKeyValue);
                str = "Cutover service not available";
            } else {
                if (threadKey.mClientThreadPk != null) {
                    return C12U.A00(new C00990As(abstractC04140jt, new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda98
                        @Override // kotlin.C13M
                        public final Object apply(Object obj) {
                            AnonymousClass143 initiateCutoverMigration;
                            initiateCutoverMigration = ((MailboxCutoverHelper) obj).initiateCutoverMigration(ThreadKey.this.mClientThreadPk.longValue());
                            return initiateCutoverMigration;
                        }
                    }));
                }
                C0P1.A0A(TAG, "Client pk is null in e2ee thread: ", threadKey.mThreadKeyValue);
                str = "Thread pk missing for cutover migration";
            }
        }
        return C1Gc.A0e(str);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> isCutoverThread(final ThreadKey threadKey) {
        String str;
        Object[] objArr;
        String str2;
        EncryptionType encryptionType = threadKey.mEncryptionType;
        EncryptionType encryptionType2 = EncryptionType.E2EE;
        Boolean A0h = C1Gc.A0h();
        if (encryptionType == encryptionType2) {
            AbstractC04140jt<MailboxCutoverHelper> abstractC04140jt = this.mMailboxCutoverHelperSingle;
            if (abstractC04140jt == null) {
                str = TAG;
                objArr = new Object[]{threadKey.mThreadKeyValue};
                str2 = "Cutover service not available, probably gk or login failed. thread key = %d";
            } else {
                if (threadKey.mClientThreadPk != null) {
                    return abstractC04140jt.A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda99
                        @Override // kotlin.C13M
                        public final Object apply(Object obj) {
                            InterfaceC067613o isCutoverThread;
                            isCutoverThread = ((MailboxCutoverHelper) obj).isCutoverThread(ThreadKey.this.mClientThreadPk.longValue());
                            return isCutoverThread;
                        }
                    });
                }
                str = TAG;
                objArr = new Object[]{threadKey.mThreadKeyValue};
                str2 = "Client pk is null in e2ee thread: ";
            }
            C0P1.A0A(str, str2, objArr);
        }
        return AbstractC04140jt.A04(A0h);
    }

    /* renamed from: lambda$fetchOcMigrationThreadObservable$22$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC068513y m219x885002c(ThreadKey threadKey, OcApiConfig ocApiConfig) throws Exception {
        return GraphQLUtil.fetchThread(C1Gd.A0A(threadKey), this.mOkHttpClient, ocApiConfig.mAccessToken);
    }

    /* renamed from: lambda$getOcMessageListObservable$25$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC068513y m221x1b7aa2ba(ThreadKey threadKey, Pair pair) throws Exception {
        Integer num = (Integer) pair.first;
        OcApiConfig ocApiConfig = (OcApiConfig) pair.second;
        return GraphQLUtil.fetchOcMessageList(this.mOkHttpClient, ocApiConfig.mAccessToken, ocApiConfig.mContext, threadKey, num.intValue());
    }

    /* renamed from: lambda$getOcThreadListObservable$32$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC068513y m222x38488a1b(Pair pair) throws Exception {
        OcApiConfig ocApiConfig = (OcApiConfig) pair.first;
        return GraphQLUtil.fetchOcThreadList(this.mOkHttpClient, ocApiConfig.mAccessToken, ocApiConfig.mContext, ocApiConfig.mUserId, 500);
    }

    /* renamed from: lambda$getThreadViewDataObservable$125$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04200jz m227xab582181(long j, EncryptionType encryptionType, Long l) {
        return (AbstractC04200jz) ThreadObservableUtil.createThreadViewDataObservable(this.mApiConfigSingle, this.mMailboxMessengerVrSingle, j, encryptionType).A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda40
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz) {
                return CommonObservableUtil.decorateThreadViewDataObservable(abstractC04200jz);
            }
        });
    }

    /* renamed from: lambda$logout$16$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m228lambda$logout$16$comoculusmessengervrfbFbMessengerVrApi(Void r2) {
        this.mMqttClientCallbacksSingleSubject.A0H().destroy();
    }

    /* renamed from: lambda$logoutAndDeleteData$17$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m229x2b0ea321(Void r2) {
        this.mMqttClientCallbacksSingleSubject.A0H().destroy();
    }

    /* renamed from: lambda$new$2$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m231lambda$new$2$comoculusmessengervrfbFbMessengerVrApi(Mailbox mailbox) {
        if (this.mEnableArmadilloConnection) {
            MCPPluginsRegistryIntegration.nativeInitializeMCPPluginsRegistry(mailbox);
        }
        SyncHandler syncHandler = mailbox.getSyncHandler();
        if (syncHandler != null) {
            syncHandler.enableTraceType(2);
            syncHandler.enableTraceType(1);
        }
    }

    /* renamed from: lambda$new$4$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m232lambda$new$4$comoculusmessengervrfbFbMessengerVrApi(String str, InterfaceC08331ox interfaceC08331ox, String str2, Analytics analytics, final ApiConfig apiConfig) throws Exception {
        Application application = apiConfig.mContext;
        if (this.mEnableArmadilloConnection) {
            if (application == null) {
                throw AnonymousClass001.A0M("context cannot be null");
            }
            C1J1.A00 = application;
            final Application application2 = C1J1.A00;
            C1J1.A01 = new ContextWrapper(application2) { // from class: X.1JQ
                @Override // android.content.ContextWrapper, android.content.Context
                public final Context getApplicationContext() {
                    return this;
                }
            };
        }
        String str3 = apiConfig.mAppId;
        String str4 = apiConfig.mAppName;
        String str5 = apiConfig.mUserId;
        String str6 = apiConfig.mAccessToken;
        String str7 = (String) Optional.ofNullable(apiConfig.mDeviceId).orElseGet(new Supplier() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda148
            @Override // java.util.function.Supplier
            public final Object get() {
                return DeviceUtils.getDeviceId(ApiConfig.this.mContext);
            }
        });
        VrMsysMqttClientCallbacks vrMsysMqttClientCallbacks = new VrMsysMqttClientCallbacks(application, str3, str4, str5, str6, str7, str, interfaceC08331ox);
        Execution.initialize();
        this.mMqttClientCallbacksSingleSubject.onSuccess(vrMsysMqttClientCallbacks);
        int i = TRACE_LOGGER_TIME_OUT_IN_MILLISECONDS;
        TraceLogger.addConfig(1, 1, 1, i);
        TraceLogger.addConfig(3, 1, 1, i);
        TraceLogger.addConfig(0, 1, 1, i);
        AbstractC04140jt<Mailbox> createMailboxWaitOnDbOpenSingle = VrMsysMailboxCreator.createMailboxWaitOnDbOpenSingle(application, str3, str4, apiConfig.mClientToken, str5, str6, str7, vrMsysMqttClientCallbacks, str2, new Consumer() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda121
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                FbMessengerVrApi.this.m230lambda$new$1$comoculusmessengervrfbFbMessengerVrApi((Boolean) obj);
            }
        }, analytics, new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda12
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.this.m231lambda$new$2$comoculusmessengervrfbFbMessengerVrApi((Mailbox) obj);
            }
        }, this.mEnableArmadilloConnection);
        TimeUnit timeUnit = TimeUnit.SECONDS;
        C13s A00 = C12K.A00();
        C13F.A04(A00, "scheduler is null");
        return C12U.A05(new C0A5(A00, createMailboxWaitOnDbOpenSingle, null, timeUnit, 20L)).A0B(new C13Q() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda75
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A04(FbMessengerVrApi.TAG, "Timeout when creating VrMsysMailbox.", (Throwable) obj);
            }
        });
    }

    /* renamed from: lambda$new$9$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AnonymousClass143 m233lambda$new$9$comoculusmessengervrfbFbMessengerVrApi(Pair pair) throws Exception {
        Mailbox mailbox = (Mailbox) pair.first;
        ApiConfig apiConfig = (ApiConfig) pair.second;
        MailboxMessengerVrActHolder mailboxMessengerVrActHolder = new MailboxMessengerVrActHolder(mailbox, apiConfig.mUserId, apiConfig.mAppId);
        this.mMailboxMessengerVrActHolder = mailboxMessengerVrActHolder;
        return mailboxMessengerVrActHolder.getAmardilloLoginCompletable();
    }

    /* renamed from: lambda$sendAudioMessage$51$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ C0k3 m235xf33325fc(final ThreadKey threadKey, final String str, final String str2, final long j, final C1Jd c1Jd) {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda39
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                FbMessengerVrApi.this.m234x3046bc9d(c1Jd, threadKey, str, str2, j, anonymousClass146);
            }
        });
    }

    /* renamed from: lambda$sendStickerMessage$56$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m236xb4d5e490(C1Jd c1Jd, final long j, long j2, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda8
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$sendStickerMessage$55(j, interfaceC067913r, (C1JS) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        C1Gc.A1K(A00, C1Qo.A00(mailboxCallback, A00, "MailboxSDK.sendStickerMessage__DEPRECATED"), "MailboxSDK.sendStickerMessage__DEPRECATED", c1Jd.mMailboxProvider.A8G(new C1KF(A00, c1Jd, j, j2)) ? 1 : 0);
        C1Gc.A1J(A00, interfaceC067913r);
    }

    /* renamed from: lambda$sendStickerMessage$57$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04140jt m237x77c24def(final long j, final long j2, final C1Jd c1Jd) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda57
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                FbMessengerVrApi.this.m236xb4d5e490(c1Jd, j, j2, interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$upsertOneToOneThreadWithInitialMessage$64$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m239xe0f54528(Boolean bool, C1K9 c1k9, final long j, final String str, final InterfaceC067913r interfaceC067913r) throws Exception {
        C1Gc.A1J(c1k9.A00(new MailboxMessengerVr$LoadThreadViewDataOptions(), new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda15
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.this.m238x1e08dbc9(j, str, interfaceC067913r, (C1JY) obj);
            }
        }, 0, j, j), interfaceC067913r);
    }

    /* renamed from: lambda$upsertOneToOneThreadWithInitialMessage$65$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m240xa3e1ae87(final C1K9 c1k9, final long j, final String str, final Boolean bool) throws Exception {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda58
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                FbMessengerVrApi.this.m239xe0f54528(bool, c1k9, j, str, interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$upsertOneToOneThreadWithInitialMessage$66$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04140jt m241x66ce17e6(final long j, EncryptionType encryptionType, final String str, Pair pair) {
        C1Ji c1Ji = (C1Ji) pair.first;
        final C1K9 c1k9 = (C1K9) pair.second;
        return ThreadObservableUtil.verifyThreadExist(c1Ji, j, encryptionType).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda88
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m240xa3e1ae87(c1k9, j, str, (Boolean) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> leaveGroup(final long j) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda123
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                AbstractC04140jt A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda51
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        FbMessengerVrApi.lambda$leaveGroup$102(C1Jd.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    @Cleanup
    public void logout() {
        this.mCompositeDisposable.A01();
        this.mThreadPictureUrlsCache.clear();
        final Mailbox A0H = this.mMailboxSingle.A0H();
        C1QE c1qe = A0H.mSynchronousMailboxProvider;
        if (c1qe == null) {
            c1qe = new C1QA(A0H);
            A0H.mSynchronousMailboxProvider = c1qe;
        }
        C1RK c1rk = new C1RK(c1qe);
        final NotificationScope A00 = A0H.getNotificationCenterCallbackManager().A00(new C1MC(A0H, c1rk), "MCAMailboxDidShutdownNotification");
        c1rk.A05(A00, "MCAMailboxDidShutdownNotification");
        Execution.executePossiblySync(new C1l3() { // from class: X.1QJ
            public static final String __redex_internal_original_name = "Mailbox$9";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("logoutAndEncrypt");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.logoutAndEncryptNative(A00);
            }
        }, 1);
        c1rk.A8x(new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda13
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.this.m228lambda$logout$16$comoculusmessengervrfbFbMessengerVrApi(null);
            }
        });
        AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
        if (abstractC04140jt != null) {
            abstractC04140jt.A0H().armadilloShutDown();
        }
        MailboxMessengerVrActHolder mailboxMessengerVrActHolder = this.mMailboxMessengerVrActHolder;
        if (mailboxMessengerVrActHolder != null) {
            mailboxMessengerVrActHolder.armadilloLogout();
        }
        if (this.mEnableArmadilloConnection) {
            MCPPluginsRegistryIntegration.nativeDestroyMCPPluginsRegistry();
        }
        AbstractC04140jt<MailboxCutoverHelper> abstractC04140jt2 = this.mMailboxCutoverHelperSingle;
        if (abstractC04140jt2 != null) {
            abstractC04140jt2.A0H().MailboxCutoverShutdown();
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    @Cleanup
    public void logoutAndDeleteData() {
        this.mCompositeDisposable.A01();
        this.mThreadPictureUrlsCache.clear();
        final Mailbox A0H = this.mMailboxSingle.A0H();
        C1QE c1qe = A0H.mSynchronousMailboxProvider;
        if (c1qe == null) {
            c1qe = new C1QA(A0H);
            A0H.mSynchronousMailboxProvider = c1qe;
        }
        C1RK c1rk = new C1RK(c1qe);
        final NotificationScope A00 = A0H.getNotificationCenterCallbackManager().A00(new C1MC(A0H, c1rk), "MCAMailboxDidShutdownNotification");
        c1rk.A05(A00, "MCAMailboxDidShutdownNotification");
        Execution.executePossiblySync(new C1l3() { // from class: X.1QM
            public static final String __redex_internal_original_name = "Mailbox$8";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("delete");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Mailbox.this.logoutAndDeleteNative(A00);
            }
        }, 1);
        c1rk.A8x(new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda14
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.this.m229x2b0ea321(null);
            }
        });
        AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
        if (abstractC04140jt != null) {
            abstractC04140jt.A0H().armadilloShutDown();
        }
        MailboxMessengerVrActHolder mailboxMessengerVrActHolder = this.mMailboxMessengerVrActHolder;
        if (mailboxMessengerVrActHolder != null) {
            mailboxMessengerVrActHolder.armadilloLogout();
        }
        if (this.mEnableArmadilloConnection) {
            MCPPluginsRegistryIntegration.nativeDestroyMCPPluginsRegistry();
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 markThreadAsRead(final ThreadKey threadKey) {
        if (threadKey.mEncryptionType != EncryptionType.E2EE) {
            return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda141
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    C0k3 A0d;
                    A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda35
                        @Override // kotlin.AnonymousClass144
                        public final void subscribe(AnonymousClass146 anonymousClass146) {
                            FbMessengerVrApi.lambda$markThreadAsRead$120(C1Jd.this, r2, anonymousClass146);
                        }
                    });
                    return A0d;
                }
            });
        }
        AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
        if (abstractC04140jt != null) {
            return C12U.A00(new C00990As(abstractC04140jt, new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda97
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return ((MessengerVrArmadilloService) obj).markArmadilloThreadAsReadTam(ThreadKey.this);
                }
            }));
        }
        C0P1.A0A(TAG, "Cannot mark armadillo thread as read, probably gk or login failed. thread key = %d", threadKey.mThreadKeyValue);
        return C1Gc.A0e("Mark armadillo thread as read Failure due to armadillo service not available");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 muteThread(long j, Date date, EncryptionType encryptionType) {
        return (encryptionType == EncryptionType.OPEN || encryptionType == null) ? muteThread(j, date) : C12U.A00(C0DV.A00);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> promoteParticipantAsAdminInGroup(final long j, final long j2) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda126
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                AbstractC04140jt A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda53
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        FbMessengerVrApi.lambda$promoteParticipantAsAdminInGroup$96(C1Jd.this, r2, r4, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> removeParticipantFromGroup(long j, long j2, EncryptionType encryptionType) {
        return (encryptionType == EncryptionType.OPEN || encryptionType == null) ? removeParticipantFromGroup(j, j2) : AbstractC04140jt.A04(C1Gc.A0i());
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 reportConversationforTamThread(final String str, final long j, @Nullable final Long l, final long j2, final ImmutableList<String> immutableList, @Nullable final String str2) {
        AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
        if (abstractC04140jt != null) {
            return C12U.A00(new C00990As(abstractC04140jt, new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda106
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return ((MessengerVrArmadilloService) obj).reportConversationforTamThread(str, j, l, j2, immutableList, str2);
                }
            }));
        }
        C0P1.A01("VR_MESSENGER_API", "Cannot report conversation for a tam thread, probably gk or login failed");
        return C1Gc.A0e("Report conversation failed due to unavailability of armadillo service");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendAudioMessage(final ThreadKey threadKey, @Nullable final String str, final String str2, final long j) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda138
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m235xf33325fc(threadKey, str, str2, j, (C1Jd) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendImageMessage(final ThreadKey threadKey, final String str) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(AbstractC04140jt.A02(this.mApiConfigSingle, this.mMailboxSDKSingle, new C13T() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda64
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }), this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda142
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$sendImageMessage$48(ThreadKey.this, str, (Pair) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<String> sendStickerMessage(long j, long j2, EncryptionType encryptionType) {
        return (encryptionType == EncryptionType.OPEN || encryptionType == null) ? sendStickerMessage(j, j2) : AbstractC04140jt.A04("DUMMY_TAM_MAILBOX_THREAD_KEY");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendTextMessage(final ThreadKey threadKey, final String str, @Nullable String str2, @Nullable Number number) {
        C0k3 c0k3;
        EncryptionType encryptionType = threadKey.mEncryptionType;
        if (encryptionType == EncryptionType.OPEN) {
            final MailboxSDK$ReplyOptions mailboxSDK$ReplyOptions = new MailboxSDK$ReplyOptions();
            if (str2 == null) {
                mailboxSDK$ReplyOptions = null;
            } else {
                mailboxSDK$ReplyOptions.replySourceId = str2;
                mailboxSDK$ReplyOptions.replySourceType = number;
            }
            return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda144
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    C0k3 A0d;
                    A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda38
                        @Override // kotlin.AnonymousClass144
                        public final void subscribe(AnonymousClass146 anonymousClass146) {
                            C1Jd c1Jd = C1Jd.this;
                            ThreadKey threadKey2 = r2;
                            C1Gd.A1B(c1Jd.A00(new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda17
                                @Override // com.facebook.msys.mca.MailboxCallback
                                public final void onCompletion(Object obj2) {
                                    FbMessengerVrApi.lambda$sendTextMessage$38(ThreadKey.this, anonymousClass146, (C1JT) obj2);
                                }
                            }, r4, r3, C1Gd.A0A(threadKey2)), anonymousClass146);
                        }
                    });
                    return A0d;
                }
            });
        }
        if (encryptionType == EncryptionType.E2EE) {
            AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
            if (abstractC04140jt == null) {
                C0P1.A01(TAG, "Cannot send E2EE message, probably gk or login failed");
                c0k3 = new C0DB(new Throwable("Sending E2EE Message Failure due to armadillo service not available"));
            } else {
                c0k3 = new C00990As(AbstractC04140jt.A02(abstractC04140jt, this.mApiConfigSingle, new C13T() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda65
                    public final Object apply(Object obj, Object obj2) {
                        return C1Gf.A09(obj, obj2);
                    }
                }), new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda102
                    @Override // kotlin.C13M
                    public final Object apply(Object obj) {
                        AnonymousClass143 sendArmadilloMessage;
                        sendArmadilloMessage = ((MessengerVrArmadilloService) r3.first).sendArmadilloMessage(ThreadKey.this, str, Long.parseLong(((ApiConfig) ((Pair) obj).second).mUserId), null);
                        return sendArmadilloMessage;
                    }
                });
            }
        } else {
            c0k3 = C0DV.A00;
        }
        return C12U.A00(c0k3);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendTextMessageReaction(final long j, final String str, final long j2, final String str2) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda130
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda31
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        FbMessengerVrApi.lambda$sendTextMessageReaction$53(C1Jd.this, r2, r4, r5, r6, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> setBooleanLocalUserSetting(final Boolean bool) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxCoreSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda145
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                AbstractC04140jt A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda48
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        FbMessengerVrApi.lambda$setBooleanLocalUserSetting$105(C1Ji.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public void shrinkMemory() {
        this.mMailboxMessengerVrSingle.A0G(new C13Q() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda71
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                FbMessengerVrApi.lambda$shrinkMemory$128((C1K9) obj);
            }
        }, C13G.A02);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public void startNetworking(@Nullable final MessengerNetworkCallback messengerNetworkCallback) {
        String str = TAG;
        this.mCompositeDisposable.A1B(this.mMqttClientCallbacksSingleSubject.A0G(new C13Q() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda72
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                ((VrMsysMqttClientCallbacks) obj).start();
            }
        }, C13G.A02));
        if (this.mEnableArmadilloConnection) {
            AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt = this.mMessengerVrArmadilloServiceSingle;
            if (abstractC04140jt != null) {
                this.mCompositeDisposable.A1B(abstractC04140jt.A0G(new C13Q() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda69
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        MessengerNetworkCallback messengerNetworkCallback2 = MessengerNetworkCallback.this;
                        if (messengerNetworkCallback2 != null) {
                            messengerNetworkCallback2.onArmadilloConnectionSuccess();
                        }
                    }
                }, new C13Q() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda70
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        FbMessengerVrApi.lambda$startNetworking$14(MessengerNetworkCallback.this, (Throwable) obj);
                    }
                }));
            } else {
                C0P1.A01(str, "Cannot send E2EE message, login failed");
                if (messengerNetworkCallback != null) {
                    messengerNetworkCallback.onError("Cannot send E2EE message, login failed");
                }
            }
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public void stopNetworking() {
        this.mCompositeDisposable.A1B(this.mMqttClientCallbacksSingleSubject.A0G(new C13Q() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda73
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                ((VrMsysMqttClientCallbacks) obj).stop();
            }
        }, C13G.A02));
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 undoCutover(final ThreadKey threadKey) {
        String str;
        if (threadKey.mEncryptionType != EncryptionType.E2EE) {
            C0P1.A0A(TAG, "Cannot undo cutover with non-e2ee threads: %d", threadKey.mThreadKeyValue);
            str = "Wrong thread type to undo cutover";
        } else {
            AbstractC04140jt<MailboxCutoverHelper> abstractC04140jt = this.mMailboxCutoverHelperSingle;
            if (abstractC04140jt == null) {
                C0P1.A0A(TAG, "Cannot undo cutover manually, probably gk or login failed. armadillo thread key: %d", threadKey.mThreadKeyValue);
                str = "Undo cutover failed due to cutover service not available";
            } else {
                if (threadKey.mClientThreadPk != null) {
                    return C12U.A00(new C00990As(abstractC04140jt, new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda100
                        @Override // kotlin.C13M
                        public final Object apply(Object obj) {
                            AnonymousClass143 runUndoCutover;
                            runUndoCutover = ((MailboxCutoverHelper) obj).runUndoCutover(ThreadKey.this.mClientThreadPk.longValue());
                            return runUndoCutover;
                        }
                    }));
                }
                C0P1.A0A(TAG, "Client pk is null in e2ee thread: ", threadKey.mThreadKeyValue);
                str = "Thread pk missing for undo cutover";
            }
        }
        return C1Gc.A0e(str);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 unmuteThread(long j, EncryptionType encryptionType) {
        return (encryptionType == EncryptionType.OPEN || encryptionType == null) ? unmuteThread(j) : C12U.A00(C0DV.A00);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 unsendMessage(final ThreadKey threadKey, final String str) {
        return threadKey.mEncryptionType == EncryptionType.OPEN ? MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda143
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda37
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        FbMessengerVrApi.lambda$unsendMessage$43(C1Jd.this, r2, r3, anonymousClass146);
                    }
                });
                return A0d;
            }
        }) : C1Gc.A0e("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 updateThreadName(long j, String str, EncryptionType encryptionType) {
        return (encryptionType == EncryptionType.OPEN || encryptionType == null) ? updateThreadName(j, str) : C12U.A00(C0DV.A00);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<MessengerThread> upsertOneToOneThreadWithInitialMessage(final long j, final String str, final EncryptionType encryptionType) {
        AbstractC04140jt<MessengerVrArmadilloService> abstractC04140jt;
        return (encryptionType != EncryptionType.E2EE || (abstractC04140jt = this.mMessengerVrArmadilloServiceSingle) == null) ? encryptionType == EncryptionType.OPEN ? MutationObservableUtil.wrapMutationSingle(AbstractC04140jt.A02(this.mMailboxCoreSingle, this.mMailboxMessengerVrSingle, new C13T() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda60
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }), this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda135
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m241x66ce17e6(j, encryptionType, str, (Pair) obj);
            }
        }) : C12U.A05(C0AS.A00) : MutationObservableUtil.wrapMutationSingle(AbstractC04140jt.A01(abstractC04140jt, this.mMailboxMessengerVrSingle, this.mApiConfigSingle, new C13P() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda76
            @Override // kotlin.C13P
            public final Object apply(Object obj, Object obj2, Object obj3) {
                return new Triplet(obj, obj2, obj3);
            }
        }), this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda129
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$upsertOneToOneThreadWithInitialMessage$61(j, str, encryptionType, (Triplet) obj);
            }
        });
    }

    @Nullable
    public static String getMimeType(String str) {
        String fileExtensionFromUrl = MimeTypeMap.getFileExtensionFromUrl(str);
        if (fileExtensionFromUrl != null) {
            return MimeTypeMap.getSingleton().getMimeTypeFromExtension(fileExtensionFromUrl);
        }
        return null;
    }

    public static /* synthetic */ void lambda$archiveThread$133(C1Jd c1Jd, final ThreadKey threadKey, final AnonymousClass146 anonymousClass146) throws Exception {
        long A0A = C1Gd.A0A(threadKey);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda18
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                anonymousClass146.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.archiveThread");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.archiveThread", c1Jd.mMailboxProvider.A8G(new C1KV(A00, loggingOption, c1Jd, A0A)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$createGroupThreadWithInitialMessage$84(final long j, C1K9 c1k9, final InterfaceC067913r interfaceC067913r, Long l) {
        long longValue = l.longValue();
        C1Gc.A1J(c1k9.A00(new MailboxMessengerVr$LoadThreadViewDataOptions(), new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda7
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$createGroupThreadWithInitialMessage$83(j, interfaceC067913r, (C1JY) obj);
            }
        }, 0, longValue, longValue), interfaceC067913r);
    }

    public static /* synthetic */ InterfaceC067613o lambda$cutoverOpenThread$67(Long l) throws Exception {
        return l.longValue() == 0 ? AbstractC04140jt.A05(new Throwable("Not found associated armadillo thread id")) : AbstractC04140jt.A04(l);
    }

    public static /* synthetic */ void lambda$deleteThread$130(C1Jd c1Jd, final ThreadKey threadKey, final AnonymousClass146 anonymousClass146) throws Exception {
        long A0A = C1Gd.A0A(threadKey);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda19
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                anonymousClass146.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.deleteThread");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.deleteThread", c1Jd.mMailboxProvider.A8G(new C1KU(A00, loggingOption, c1Jd, A0A)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ InterfaceC068513y lambda$getMessengerThreadObservable$23(ThreadKey threadKey, Optional optional) throws Exception {
        if (!optional.isPresent()) {
            C0P1.A0A(TAG, "Failed to get thread row for %d", threadKey.mThreadKeyValue);
            return null;
        }
        Object obj = ((Pair) optional.get()).first;
        C13F.A04(obj, "item is null");
        return C12U.A02(new C0Bt(obj));
    }

    public static /* synthetic */ MessengerParticipant[] lambda$getParticipantListObservable$29(Optional optional) throws Exception {
        return (MessengerParticipant[]) ((Pair) optional.get()).second;
    }

    public static /* synthetic */ void lambda$markThreadAsRead$120(C1Jd c1Jd, final ThreadKey threadKey, final AnonymousClass146 anonymousClass146) throws Exception {
        long A0A = C1Gd.A0A(threadKey);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda20
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                anonymousClass146.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.markAsReadThread");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.markAsReadThread", c1Jd.mMailboxProvider.A8G(new C1KP(A00, loggingOption, c1Jd, A0A)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$muteThread$110(long j, Date date, AnonymousClass146 anonymousClass146, Boolean bool) {
        if (bool.booleanValue()) {
            anonymousClass146.onComplete();
        } else {
            anonymousClass146.onError(new ThreadOperationException("Failed to mute thread"));
        }
    }

    public static /* synthetic */ void lambda$sendImageMessage$47(C1Jd c1Jd, ThreadKey threadKey, String str, final AnonymousClass146 anonymousClass146) throws Exception {
        long A0A = C1Gd.A0A(threadKey);
        List singletonList = Collections.singletonList(str);
        List singletonList2 = Collections.singletonList(getMimeType(str));
        List singletonList3 = Collections.singletonList(0);
        List singletonList4 = Collections.singletonList(0);
        List singletonList5 = Collections.singletonList(str);
        List singletonList6 = Collections.singletonList(getMimeType(str));
        List singletonList7 = Collections.singletonList(0);
        List singletonList8 = Collections.singletonList(0);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda22
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                AnonymousClass146.this.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.sendImageAttachmentMessage");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        A00.A03(new C07651Qn(new LoggingOption[]{loggingOption}));
        A00.A8x(mailboxCallback);
        C1Gc.A1K(A00, A01, "MailboxSDK.sendImageAttachmentMessage", c1Jd.mMailboxProvider.A8G(new C1K7(A00, loggingOption, c1Jd, singletonList, singletonList2, singletonList3, singletonList4, singletonList5, singletonList6, singletonList7, singletonList8, A0A)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$sendTextMessageReaction$53(C1Jd c1Jd, final long j, String str, String str2, long j2, final AnonymousClass146 anonymousClass146) throws Exception {
        Long valueOf = Long.valueOf(j2);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda4
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                anonymousClass146.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.reactToMessage");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.reactToMessage", c1Jd.mMailboxProvider.A8G(new C1KQ(A00, loggingOption, c1Jd, valueOf, str, str2, j)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$setBooleanLocalUserSetting$104(InterfaceC067913r interfaceC067913r, Boolean bool) {
        if (bool.booleanValue()) {
            interfaceC067913r.onSuccess(bool);
        } else {
            C0P1.A01(TAG, "Could not set local user setting");
            C1Gd.A1P("Something went wrong setting local user setting", interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$setBooleanLocalUserSetting$105(C1Ji c1Ji, Boolean bool, final InterfaceC067913r interfaceC067913r) throws Exception {
        boolean booleanValue = bool.booleanValue();
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda25
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$setBooleanLocalUserSetting$104(InterfaceC067913r.this, (Boolean) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Ji);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCore.setBooleanLocalUserSettingAsync");
        C1QE.A01(new C07581Ky(c1Ji, A00, booleanValue), A00, c1Ji.mMailboxProvider, A002, "MailboxCore.setBooleanLocalUserSettingAsync");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$shrinkMemory$128(final C1K9 c1k9) throws Exception {
        final C1RK A00 = C1Q4.A00(c1k9);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: X.1Jr
            @Override // com.facebook.msys.mca.MailboxCallback
            public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
                MailboxMessengerVrJNI.dispatchVO(5, mailbox);
                A00.A04(null);
            }
        }, A00, c1k9.mMailboxProvider);
    }

    public static /* synthetic */ void lambda$unmuteThread$113(long j, AnonymousClass146 anonymousClass146, Boolean bool) {
        if (bool.booleanValue()) {
            anonymousClass146.onComplete();
        } else {
            anonymousClass146.onError(new ThreadOperationException("Failed to unmute thread"));
        }
    }

    public static /* synthetic */ void lambda$unsendMessage$42(AnonymousClass146 anonymousClass146, Boolean bool) {
        if (bool.booleanValue()) {
            anonymousClass146.onComplete();
        } else {
            anonymousClass146.onError(new Throwable("Failed to unsend message"));
        }
    }

    public static /* synthetic */ void lambda$unsendMessage$43(C1Jd c1Jd, ThreadKey threadKey, String str, final AnonymousClass146 anonymousClass146) throws Exception {
        long A0A = C1Gd.A0A(threadKey);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda23
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                FbMessengerVrApi.lambda$unsendMessage$42(AnonymousClass146.this, (Boolean) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.unsendMessage");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.unsendMessage", c1Jd.mMailboxProvider.A8G(new C1KY(A00, loggingOption, c1Jd, str, A0A)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$updateThreadName$122(long j, AnonymousClass146 anonymousClass146, Boolean bool) {
        if (bool.booleanValue()) {
            anonymousClass146.onComplete();
        } else {
            anonymousClass146.onError(new ThreadOperationException("Failed to update thread name"));
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<List<com.oculus.messengervr.interfaces.IdentityInfo>> getUserIdentityKey(long j) {
        final ArrayList A0m = AnonymousClass001.A0m();
        MailboxMessengerVrActHolder mailboxMessengerVrActHolder = this.mMailboxMessengerVrActHolder;
        if (mailboxMessengerVrActHolder == null) {
            C0P1.A01(TAG, "armadillo is not connected");
            return AbstractC04140jt.A04(A0m);
        }
        C0k3 amardilloLoginCompletable = mailboxMessengerVrActHolder.getAmardilloLoginCompletable();
        AbstractC04140jt<ImmutableList<IdentityInfo>> userIdentityKey = mailboxMessengerVrActHolder.getUserIdentityKey(j);
        C13F.A04(userIdentityKey, "next is null");
        return C12U.A05(new C01040Ay(amardilloLoginCompletable, userIdentityKey)).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda107
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$getUserIdentityKey$127(A0m, (ImmutableList) obj);
            }
        });
    }

    /* renamed from: lambda$cutoverOpenThread$71$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m213x94ce6c95(final Long l) throws Exception {
        return getThreadPk(l.longValue()).A0E(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda103
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$cutoverOpenThread$70(l, (Long) obj);
            }
        });
    }

    /* renamed from: lambda$cutoverOpenThread$72$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m214x57bad5f4(MailboxCutoverHelper mailboxCutoverHelper, ThreadKey threadKey) throws Exception {
        InterfaceC067613o A0D = mailboxCutoverHelper.fetchArmadilloThreadIdFromOpenThreadId(C1Gd.A0A(threadKey)).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda116
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$cutoverOpenThread$67((Long) obj);
            }
        });
        final FbMessengerVrApi$$ExternalSyntheticLambda115 fbMessengerVrApi$$ExternalSyntheticLambda115 = new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda115
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$cutoverOpenThread$68((AbstractC04230k2) obj);
            }
        };
        final AbstractC04230k2 A2j = A0D instanceof C13E ? ((C13E) A0D).A2j() : C12U.A01(new C0A4(A0D));
        C13F.A04(fbMessengerVrApi$$ExternalSyntheticLambda115, "handler is null");
        AbstractC04140jt A05 = C12U.A05(new C0C0(C12U.A01(new C0CT<T, T>(A2j, fbMessengerVrApi$$ExternalSyntheticLambda115) { // from class: X.05o
            public final C13M<? super AbstractC04230k2<Throwable>, ? extends C0xg<?>> A00;

            @Override // kotlin.AbstractC04230k2
            public final void A02(C0xf<? super T> c0xf) {
                final C09Q c09q = new C09Q(c0xf);
                final C09f<T> c09f = new C09f<T>(new C04S()) { // from class: X.04T
                    public C066112l<Object> A00;
                    public boolean A01;
                    public final C09f<T> A02;
                    public volatile boolean A03;

                    private final void A00() {
                        C066112l<Object> c066112l;
                        while (true) {
                            synchronized (this) {
                                c066112l = this.A00;
                                if (c066112l == null) {
                                    this.A01 = false;
                                    return;
                                }
                                this.A00 = null;
                            }
                            C09f<T> c09f2 = this.A02;
                            Object[] objArr = c066112l.A02;
                            while (true) {
                                int i = 0;
                                if (objArr != null) {
                                    do {
                                        Object[] objArr2 = objArr[i];
                                        if (objArr2 == null) {
                                            break;
                                        } else if (!C12Z.acceptFull(objArr2, c09f2)) {
                                            i++;
                                        }
                                        objArr = objArr[4];
                                    } while (i < 4);
                                    objArr = objArr[4];
                                }
                            }
                        }
                    }

                    @Override // kotlin.AbstractC04230k2
                    public final void A02(C0xf<? super T> c0xf2) {
                        this.A02.A9U(c0xf2);
                    }

                    @Override // kotlin.C0xf
                    public final void onComplete() {
                        if (this.A03) {
                            return;
                        }
                        synchronized (this) {
                            if (!this.A03) {
                                this.A03 = true;
                                if (!this.A01) {
                                    this.A01 = true;
                                    this.A02.onComplete();
                                } else {
                                    C066112l<Object> c066112l = this.A00;
                                    if (c066112l == null) {
                                        c066112l = new C066112l<>();
                                        this.A00 = c066112l;
                                    }
                                    c066112l.A00(C12Z.complete());
                                }
                            }
                        }
                    }

                    @Override // kotlin.C0xf
                    public final void onError(Throwable th) {
                        if (!this.A03) {
                            synchronized (this) {
                                boolean z = true;
                                if (!this.A03) {
                                    this.A03 = true;
                                    if (this.A01) {
                                        C066112l<Object> c066112l = this.A00;
                                        if (c066112l == null) {
                                            c066112l = new C066112l<>();
                                            this.A00 = c066112l;
                                        }
                                        c066112l.A02[0] = C12Z.error(th);
                                        return;
                                    }
                                    this.A01 = true;
                                    z = false;
                                }
                                if (!z) {
                                    this.A02.onError(th);
                                    return;
                                }
                            }
                        }
                        C12U.A07(th);
                    }

                    @Override // kotlin.C0xf
                    public final void onNext(T t) {
                        if (this.A03) {
                            return;
                        }
                        synchronized (this) {
                            if (!this.A03) {
                                if (!this.A01) {
                                    this.A01 = true;
                                    this.A02.onNext(t);
                                    A00();
                                } else {
                                    C066112l<Object> c066112l = this.A00;
                                    if (c066112l == null) {
                                        c066112l = new C066112l<>();
                                        this.A00 = c066112l;
                                    }
                                    c066112l.A00(t);
                                }
                            }
                        }
                    }

                    @Override // kotlin.C0xf
                    public final void onSubscribe(C0xe c0xe) {
                        boolean z = true;
                        if (!this.A03) {
                            synchronized (this) {
                                if (!this.A03) {
                                    if (this.A01) {
                                        C066112l<Object> c066112l = this.A00;
                                        if (c066112l == null) {
                                            c066112l = new C066112l<>();
                                            this.A00 = c066112l;
                                        }
                                        c066112l.A00(C12Z.subscription(c0xe));
                                        return;
                                    }
                                    this.A01 = true;
                                    z = false;
                                }
                                if (!z) {
                                    this.A02.onSubscribe(c0xe);
                                    A00();
                                    return;
                                }
                            }
                        }
                        c0xe.cancel();
                    }

                    {
                        this.A02 = r1;
                    }
                };
                try {
                    C0xg<?> apply = this.A00.apply(c09f);
                    C13F.A04(apply, "handler returned a null Publisher");
                    C0xg<?> c0xg = apply;
                    final C0CP c0cp = new C0CP(super.A00);
                    C0CO<T, Throwable> c0co = new C0CO<T, Throwable>(c09f, c09q, c0cp) { // from class: X.05p
                        public static final long serialVersionUID = -2680129890138081029L;

                        @Override // kotlin.C0xf
                        public final void onComplete() {
                            this.receiver.cancel();
                            this.downstream.onComplete();
                        }

                        @Override // kotlin.C0xf
                        public final void onError(Throwable th) {
                            A03(th);
                        }
                    };
                    c0cp.subscriber = c0co;
                    c0xf.onSubscribe(c0co);
                    c0xg.A9U(c0cp);
                    c0cp.onNext(0);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    C04V.error(th, c0xf);
                }
            }

            {
                this.A00 = fbMessengerVrApi$$ExternalSyntheticLambda115;
            }
        })));
        TimeUnit timeUnit = TimeUnit.SECONDS;
        C13s A00 = C12K.A00();
        C13F.A04(A00, "scheduler is null");
        return C12U.A05(new C0A5(A00, A05, null, timeUnit, 5L)).A0B(new C13Q() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda74
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A0A(FbMessengerVrApi.TAG, "Time out to get armadillo id with error: %s", C1Ge.A1b((Throwable) obj));
            }
        }).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda85
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                AbstractC04140jt serverThreadKeyFromJid;
                serverThreadKeyFromJid = FbMessengerVrApi.this.getServerThreadKeyFromJid(C1Ge.A06(obj));
                return serverThreadKeyFromJid;
            }
        }).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda83
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m213x94ce6c95((Long) obj);
            }
        });
    }

    /* renamed from: lambda$cutoverOpenThread$73$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04140jt m215x1aa73f53(final ThreadKey threadKey, final MailboxCutoverHelper mailboxCutoverHelper) {
        C0k3 runCutoverOpenThread = mailboxCutoverHelper.runCutoverOpenThread(C1Gd.A0A(threadKey));
        final Callable callable = new Callable() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda120
            @Override // java.util.concurrent.Callable
            public final Object call() {
                return FbMessengerVrApi.this.m214x57bad5f4(mailboxCutoverHelper, threadKey);
            }
        };
        AbstractC04140jt A05 = C12U.A05(new AbstractC04140jt<T>(callable) { // from class: X.0Az
            public final Callable<? extends InterfaceC067613o<? extends T>> A00;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
                try {
                    InterfaceC067613o<? extends T> call = this.A00.call();
                    C13F.A04(call, "The singleSupplier returned a null SingleSource");
                    call.A9S(interfaceC067813q);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    C05y.error(th, interfaceC067813q);
                }
            }

            {
                this.A00 = callable;
            }
        });
        C13F.A04(A05, "next is null");
        return C12U.A05(new C01040Ay(runCutoverOpenThread, A05));
    }

    /* renamed from: lambda$fetchAssociatedThreadWithParticipant$80$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m216x1cb60aca(final Long l) throws Exception {
        return getThreadPk(l.longValue()).A0E(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda104
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$fetchAssociatedThreadWithParticipant$79(l, (Long) obj);
            }
        });
    }

    /* renamed from: lambda$fetchAssociatedThreadWithParticipant$81$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m217xdfa27429(long j, Long l) throws Exception {
        long longValue = l.longValue();
        return longValue == 0 ? AbstractC04140jt.A04(new ThreadKey(Long.valueOf(j), null, null, EncryptionType.OPEN)) : getServerThreadKeyFromJid(longValue).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda84
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m216x1cb60aca((Long) obj);
            }
        });
    }

    /* renamed from: lambda$fetchAssociatedThreadWithParticipant$82$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m218xa28edd88(final long j, MailboxCutoverHelper mailboxCutoverHelper) throws Exception {
        return mailboxCutoverHelper.fetchArmadilloThreadIdFromOpenThreadId(j).A0D(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda87
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m217xdfa27429(j, (Long) obj);
            }
        });
    }

    /* renamed from: lambda$getMessengerThreadObservable$24$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04200jz m220x6e68e3c7(final ThreadKey threadKey, EncryptionType encryptionType, Long l) {
        final AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>> threadViewDataObservable = getThreadViewDataObservable(C1Gd.A0A(threadKey), encryptionType);
        final C13M c13m = new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda101
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$getMessengerThreadObservable$23(ThreadKey.this, (Optional) obj);
            }
        };
        return (AbstractC04200jz) C12U.A03(new AbstractC04200jz<R>(threadViewDataObservable, c13m) { // from class: X.0Bf
            public final AbstractC04200jz<T> A00;
            public final C13M<? super T, ? extends InterfaceC068513y<? extends R>> A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super R> interfaceC068013t) {
                AbstractC04200jz<T> abstractC04200jz = this.A00;
                C13M<? super T, ? extends InterfaceC068513y<? extends R>> c13m2 = this.A01;
                if (!(abstractC04200jz instanceof Callable)) {
                    abstractC04200jz.A9R(new C03630iz(interfaceC068013t, c13m2));
                    return;
                }
                try {
                    C00A c00a = (Object) ((Callable) abstractC04200jz).call();
                    if (c00a != null) {
                        InterfaceC068513y<? extends R> apply = c13m2.apply(c00a);
                        C13F.A04(apply, "The mapper returned a null MaybeSource");
                        InterfaceC068513y<? extends R> interfaceC068513y = apply;
                        if (interfaceC068513y != null) {
                            interfaceC068513y.A9Q(new C00E(interfaceC068013t));
                            return;
                        }
                    }
                    C05y.complete(interfaceC068013t);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    C05y.error(th, interfaceC068013t);
                }
            }

            {
                this.A00 = threadViewDataObservable;
                this.A01 = c13m;
            }
        }).A0S(CommonObservableUtil$$ExternalSyntheticLambda1.INSTANCE);
    }

    /* renamed from: lambda$getThreadObservable$18$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC068113u m223xb2a72161(ThreadKey threadKey, EncryptionType encryptionType, Boolean bool) throws Exception {
        if (bool.booleanValue()) {
            return getMessengerThreadObservable(threadKey, encryptionType);
        }
        C0P1.A0A(TAG, "Thread row doesn't exist for threadKey: %d", threadKey.mThreadKeyValue);
        return null;
    }

    /* renamed from: lambda$getThreadObservable$19$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC068113u m224x75938ac0(final ThreadKey threadKey, final EncryptionType encryptionType, C1Ji c1Ji) throws Exception {
        return ThreadObservableUtil.verifyThreadExist(c1Ji, C1Gd.A0A(threadKey), encryptionType).A07(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda93
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m223xb2a72161(threadKey, encryptionType, (Boolean) obj);
            }
        });
    }

    /* renamed from: lambda$getThreadObservable$20$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC068113u m225x35e498ea(final ThreadKey threadKey, final EncryptionType encryptionType, Boolean bool) throws Exception {
        return !bool.booleanValue() ? this.mMailboxCoreSingle.A07(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda91
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m224x75938ac0(threadKey, encryptionType, (C1Ji) obj);
            }
        }) : getMessengerThreadObservable(threadKey, encryptionType);
    }

    /* renamed from: lambda$getThreadObservable$21$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC068113u m226xf8d10249(final ThreadKey threadKey, final EncryptionType encryptionType, C1K9 c1k9) throws Exception {
        return ThreadObservableUtil.getIsOptimisticThreadKey(c1k9, C1Gd.A0A(threadKey), encryptionType).A07(new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda94
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m225x35e498ea(threadKey, encryptionType, (Boolean) obj);
            }
        });
    }

    /* renamed from: lambda$new$1$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m230lambda$new$1$comoculusmessengervrfbFbMessengerVrApi(Boolean bool) {
        this.mIsMsysDatabaseNewlyCreated.set(bool.booleanValue());
    }

    /* renamed from: lambda$sendAudioMessage$50$com-oculus-messengervr-fb-FbMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m234x3046bc9d(C1Jd c1Jd, ThreadKey threadKey, String str, String str2, long j, final AnonymousClass146 anonymousClass146) throws Exception {
        long A0A = C1Gd.A0A(threadKey);
        Long valueOf = Long.valueOf(j);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda21
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                AnonymousClass146.this.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A01 = C1Qo.A01(A00, "MailboxSDK.sendAudioAttachmentMessage");
        LoggingOption loggingOption = new LoggingOption(null, A01, null, null);
        C1Qo.A03(mailboxCallback, A00, loggingOption);
        C1Gc.A1K(A00, A01, "MailboxSDK.sendAudioAttachmentMessage", c1Jd.mMailboxProvider.A8G(new C1K6(A00, loggingOption, c1Jd, valueOf, str, str2, A0A)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0073, code lost:
    
        if (kotlin.AnonymousClass001.A1Y(r19.getOrDefault(com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_ONE_ON_ONE_THREAD_ENABLED, true)) == false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FbMessengerVrApi(com.oculus.messengervr.interfaces.MessagingApiType r13, okhttp3.OkHttpClient r14, kotlin.AbstractC04140jt<com.oculus.messengervr.fb.ApiConfig> r15, @androidx.annotation.Nullable kotlin.AbstractC04140jt<com.oculus.messengervr.oc.OcApiConfig> r16, final kotlin.InterfaceC08331ox r17, final com.facebook.msys.mci.Analytics r18, @androidx.annotation.Nullable java.util.Map<com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC, java.lang.Boolean> r19, final java.lang.String r20, @androidx.annotation.Nullable java.lang.Integer r21, @androidx.annotation.Nullable final java.lang.String r22) {
        /*
            Method dump skipped, instructions count: 330
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.messengervr.fb.FbMessengerVrApi.<init>(com.oculus.messengervr.interfaces.MessagingApiType, okhttp3.OkHttpClient, X.0jt, X.0jt, X.1ox, com.facebook.msys.mci.Analytics, java.util.Map, java.lang.String, java.lang.Integer, java.lang.String):void");
    }

    public FbMessengerVrApi(MessagingApiType messagingApiType, OkHttpClient okHttpClient, AbstractC04140jt<ApiConfig> abstractC04140jt, InterfaceC08331ox interfaceC08331ox, Analytics analytics, Map<DeviceConfigSocialPlatformMC, Boolean> map, String str, @Nullable Integer num, @Nullable String str2) {
        this(messagingApiType, okHttpClient, abstractC04140jt, null, interfaceC08331ox, analytics, map, str, num, str2);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<MessengerThread> createGroupThreadWithInitialMessage(List<Long> list, String str) {
        return createGroupThreadWithInitialMessage(list, str, EncryptionType.OPEN);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerContact[]> getContactListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        final AbstractC04200jz A06 = AbstractC04200jz.A06(this.mMailboxMessengerVrSingle.A06(), (InterfaceC068113u) abstractC04200jz.A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda41
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz2) {
                return CommonObservableUtil.decorateCountObservable("contacts count", abstractC04200jz2);
            }
        }), new C13T() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda61
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        });
        final FbMessengerVrApi$$ExternalSyntheticLambda108 fbMessengerVrApi$$ExternalSyntheticLambda108 = new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda108
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$getContactListObservable$36((Pair) obj);
            }
        };
        C13F.A04(fbMessengerVrApi$$ExternalSyntheticLambda108, "mapper is null");
        return (AbstractC04200jz) C12U.A03(new AbstractC04200jz<R>(A06, fbMessengerVrApi$$ExternalSyntheticLambda108) { // from class: X.0Be
            public final AbstractC04200jz<T> A00;
            public final C13M<? super T, ? extends InterfaceC067613o<? extends R>> A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super R> interfaceC068013t) {
                AbstractC04200jz<T> abstractC04200jz2 = this.A00;
                C13M<? super T, ? extends InterfaceC067613o<? extends R>> c13m = this.A01;
                if (!(abstractC04200jz2 instanceof Callable)) {
                    abstractC04200jz2.A9R(new C03610ix(interfaceC068013t, c13m));
                    return;
                }
                try {
                    C00A c00a = (Object) ((Callable) abstractC04200jz2).call();
                    if (c00a != null) {
                        InterfaceC067613o<? extends R> apply = c13m.apply(c00a);
                        C13F.A04(apply, "The mapper returned a null SingleSource");
                        InterfaceC067613o<? extends R> interfaceC067613o = apply;
                        if (interfaceC067613o != null) {
                            interfaceC067613o.A9S(new C00C(interfaceC068013t));
                            return;
                        }
                    }
                    C05y.complete(interfaceC068013t);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    C05y.error(th, interfaceC068013t);
                }
            }

            {
                this.A00 = A06;
                this.A01 = fbMessengerVrApi$$ExternalSyntheticLambda108;
            }
        }).A0S(new InterfaceC068313w() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda42
            @Override // kotlin.InterfaceC068313w
            public final Object apply(AbstractC04200jz abstractC04200jz2) {
                return CommonObservableUtil.decorateArrayObservable("ContactListObservable", abstractC04200jz2);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerMessage[]> getMessageListObservable(ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz) {
        return getMessageListObservable(threadKey, abstractC04200jz, EncryptionType.OPEN);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerParticipant[]> getParticipantListObservable(long j) {
        AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>> A0J = getThreadViewDataObservable(j, EncryptionType.OPEN).A0J(new C13L() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda119
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return ((Optional) obj).isPresent();
            }
        });
        FbMessengerVrApi$$ExternalSyntheticLambda118 fbMessengerVrApi$$ExternalSyntheticLambda118 = new C13M() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda118
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return FbMessengerVrApi.lambda$getParticipantListObservable$29((Optional) obj);
            }
        };
        C13F.A04(fbMessengerVrApi$$ExternalSyntheticLambda118, "mapper is null");
        return C12U.A03(new C05A(A0J, fbMessengerVrApi$$ExternalSyntheticLambda118));
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread[]> getThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        return getThreadListObservable(abstractC04200jz, MessengerThread.Folder.INBOX);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 muteThread(final long j, @Nullable final Date date) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda131
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda32
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        FbMessengerVrApi.lambda$muteThread$111(C1Jd.this, r2, r4, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> removeParticipantFromGroup(final long j, final long j2) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda127
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                AbstractC04140jt A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda54
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        FbMessengerVrApi.lambda$removeParticipantFromGroup$99(C1Jd.this, r2, r4, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<String> sendStickerMessage(final long j, final long j2) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda133
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FbMessengerVrApi.this.m237x77c24def(j, j2, (C1Jd) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    @Deprecated
    public C0k3 sendTextMessage(ThreadKey threadKey, String str) {
        return sendTextMessage(threadKey, str, null, null);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 unmuteThread(final long j) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda124
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda29
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        FbMessengerVrApi.lambda$unmuteThread$114(C1Jd.this, r2, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 updateThreadName(final long j, final String str) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda128
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.FbMessengerVrApi$$ExternalSyntheticLambda30
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        FbMessengerVrApi.lambda$updateThreadName$123(C1Jd.this, r2, r4, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }
}
