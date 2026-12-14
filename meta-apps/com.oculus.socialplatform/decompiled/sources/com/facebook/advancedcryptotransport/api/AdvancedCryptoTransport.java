package com.facebook.advancedcryptotransport.api;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.advancedcryptotransport.ACTRegistrationDeviceIdProvider;
import com.facebook.advancedcryptotransport.AdvancedCryptoTransportPrerequisites;
import com.facebook.advancedcryptotransport.PlatformStorageProvider;
import com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.model.DevicePlatform;
import com.facebook.advancedcryptotransport.model.IdentityInfo;
import com.facebook.advancedcryptotransport.model.MailboxType;
import com.facebook.advancedcryptotransport.model.PeerDevice;
import com.facebook.advancedcryptotransport.model.SecurityAlert;
import com.facebook.advancedcryptotransport.utils.ACTSharedPrefs;
import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.annotations.AppState;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.NotificationCenter;
import com.google.android.gms.common.GoogleApiAvailability;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleParams;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass004;
import kotlin.C07611Oi;
import kotlin.C07621Op;
import kotlin.C07631Os;
import kotlin.C07971lK;
import kotlin.C0P1;
import kotlin.C0q5;
import kotlin.C0qB;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Jz;
import kotlin.C1RN;
import kotlin.C2PO;
import kotlin.C4fO;
import kotlin.InterfaceC07661Ra;
import org.jetbrains.annotations.NotNull;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AdvancedCryptoTransport {
    public static final String FACEBOOK_PLATFORM = "Facebook";
    public static final String INSTAGRAM_PLATFORM = "Instagram";
    public static final String MEM_CONTEXT_CLIENT_EXPIRATION_NOTIFICATION_KEY = "MEMContextClientExpirationNotification";
    public static final String MESSENGER_PLATFORM = "Messenger";
    public static final String NOTIFY_KEY = "notify";
    public static final String SILENT_PUSH_VALUE = "0";
    public static final String TAG = "AdvancedCryptoTransport";
    public static long mLastKnownSkewMs;
    public final AdvancedCryptoTransportAppInfo mAppInfo;

    @Nullable
    public NotificationCenter.NotificationCallback mClientExpirationNotificationCallback;
    public Context mContext;

    @Nullable
    public NotificationCenter.NotificationCallback mDeviceConnectionStateCallback;

    @Nullable
    public NotificationCenter.NotificationCallback mDeviceIsExpiredOrRemovedByServerCallback;

    @Nullable
    public Set<Integer> mFeatureCapabilities;

    @Nullable
    public final NotificationsForegroundServiceInterface mForegroundService;

    @AppState
    public final int mInitialAppState;

    @Nullable
    public final NotificationLogger mLogger;

    @Nullable
    public NotificationCenter.NotificationCallback mLoginFailureDeviceTooOldCallback;
    public final MailboxAdvancedCryptoTransport mMailboxAdvancedCryptoTransport;

    @Nullable
    public final NotificationCenter mNotificationCenter;

    @Nullable
    public final C0q5 mObjectMapper;
    public final AdvancedCryptoTransportConfig mPlatformLayerExperimentConfig;

    @Nullable
    public NotificationCenter.NotificationCallback mRegistrationCompletionCallback;

    @Nullable
    public final AdvancedCryptoTransportStateCallbacks mStateCallbacks;
    public volatile boolean mCurrentlyLogginginOrHasLoggedIn = false;
    public long mLastArmadilloNotificationReceivedTimestamp = -1;
    public final RealtimeSinceBootClock mClock = RealtimeSinceBootClock.A00;

    @Nullable
    public static String A00(@Nullable C0qB c0qB) {
        Integer A04;
        if (c0qB == null || (A04 = c0qB.A04()) == AnonymousClass004.A05) {
            return null;
        }
        if (A04 == AnonymousClass004.A09) {
            return c0qB.A03();
        }
        if (A04 == AnonymousClass004.A06) {
            return c0qB.A02().toString();
        }
        return null;
    }

    private boolean getEnableParticipatingGroupsFetch(AdvancedCryptoTransportConfig advancedCryptoTransportConfig) {
        String str = this.mPlatformLayerExperimentConfig.userFbid;
        if (str == null || str.isEmpty() || advancedCryptoTransportConfig.enableE2EEMetadataSync) {
            return false;
        }
        if (advancedCryptoTransportConfig.shouldDisplayGroups) {
            return !ACTSharedPrefs.getHasFetchedParticipatingGroups(str);
        }
        ACTSharedPrefs.setHasFetchedParticipatingGroups(str, false);
        return false;
    }

    public static Long getLastSeenTimeStampMillis(HashMap hashMap) {
        Long nullableLongFromHashMap = getNullableLongFromHashMap(hashMap, "last_seen_timestamp_seconds");
        return Long.valueOf(nullableLongFromHashMap == null ? getRegistrationTimestampMillis(hashMap).longValue() : TimeUnit.SECONDS.toMillis(nullableLongFromHashMap.longValue()));
    }

    public static DevicePlatform parsePlatform(@Nullable String str) {
        if (str != null) {
            if (str.equals(MESSENGER_PLATFORM)) {
                return DevicePlatform.MESSENGER;
            }
            if (str.equals(INSTAGRAM_PLATFORM)) {
                return DevicePlatform.INSTAGRAM;
            }
            if (str.equals(FACEBOOK_PLATFORM)) {
                return DevicePlatform.FACEBOOK;
            }
            C0P1.A0B(TAG, "unknown platform: %s", str);
        }
        return DevicePlatform.UNKNOWN;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void registerRegistrationCallback(final SettableFuture<AdvancedCryptoTransportLoginResult> settableFuture) {
        NotificationCenter.NotificationCallback notificationCallback = new NotificationCenter.NotificationCallback() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.5
            @Override // com.facebook.msys.mci.NotificationCenter.NotificationCallback
            public void onNewNotification(String str, @Nullable InterfaceC07661Ra interfaceC07661Ra, @Nullable Map<Object, Object> map) {
                SettableFuture settableFuture2;
                AdvancedCryptoTransportLoginResult advancedCryptoTransportLoginResult;
                Boolean bool;
                if (map == null || (bool = (Boolean) map.get("ACTRegistrationResult")) == null) {
                    settableFuture2 = settableFuture;
                    advancedCryptoTransportLoginResult = AdvancedCryptoTransportLoginResult.REGISTRATION_RESULT_NOT_AVAILABLE;
                } else {
                    boolean booleanValue = bool.booleanValue();
                    settableFuture2 = settableFuture;
                    advancedCryptoTransportLoginResult = booleanValue ? AdvancedCryptoTransportLoginResult.REGISTRATION_SUCCEED_RESULT : AdvancedCryptoTransportLoginResult.REGISTRATION_FAILED_RESULT;
                }
                settableFuture2.set(advancedCryptoTransportLoginResult);
            }
        };
        this.mRegistrationCompletionCallback = notificationCallback;
        NotificationCenter notificationCenter = this.mNotificationCenter;
        if (notificationCenter != null) {
            notificationCenter.addObserver(notificationCallback, "MCAMailboxAdvancedCryptoTransportDidRegistrationNotification", null);
        } else {
            C0P1.A01(TAG, "Failed to get msys notificationCenter");
            settableFuture.set(AdvancedCryptoTransportLoginResult.REGISTRATION_RESULT_NOT_AVAILABLE);
        }
    }

    public void backUpToEcho() {
        this.mMailboxAdvancedCryptoTransport.runActEchoSerialize(new MailboxCallback<Boolean>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.16
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Boolean bool) {
                if (bool.booleanValue()) {
                    return;
                }
                C0P1.A01(AdvancedCryptoTransport.TAG, "Error while backing up to echo.");
            }
        });
    }

    public ListenableFuture<Number> copyClientGroupNameLengthLimit() {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.copyClientGroupNameLengthLimit().A8x(new MailboxCallback<MailboxNullable<Number>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.9
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<Number> mailboxNullable) {
                settableFuture.set(mailboxNullable == null ? null : mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public ListenableFuture<Number> copyClientGroupParticipantsLimit() {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.copyClientGroupParticipantsLimit().A8x(new MailboxCallback<MailboxNullable<Number>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.10
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<Number> mailboxNullable) {
                settableFuture.set(mailboxNullable == null ? null : mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public void deleteAllEchoFiles() {
        this.mMailboxAdvancedCryptoTransport.runActEchoDelete(new MailboxCallback<Boolean>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.18
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Boolean bool) {
                if (bool.booleanValue()) {
                    return;
                }
                C0P1.A01(AdvancedCryptoTransport.TAG, "Error while deleting all echo files.");
            }
        });
    }

    public void deleteSecureMessageICDCAdditionalDevice(int i, long j, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCAdditionalDevice(i, j, mailboxCallback);
    }

    public void deleteSecureMessageICDCMetadata(int i, long j, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCMetadata(i, j, mailboxCallback);
    }

    public void dualSendTestSetup(AdvancedCryptoTransportDualSendTestState advancedCryptoTransportDualSendTestState, MailboxCallback<Boolean> mailboxCallback) {
        this.mMailboxAdvancedCryptoTransport.dualSendTestSetup(advancedCryptoTransportDualSendTestState.getValue(), mailboxCallback);
    }

    public ListenableFuture<ImmutableList<SecurityAlert>> fetchAllSecurityAlerts(long j, int i) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.loadSecureMessageFetchPeerDeviceChangeAlert(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, i, new MailboxCallback<MailboxNullable<C07631Os>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.20
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<C07631Os> mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList immutableList;
                C07631Os c07631Os;
                if (mailboxNullable == null || (c07631Os = mailboxNullable.value) == null) {
                    settableFuture2 = settableFuture;
                    immutableList = null;
                } else {
                    C07631Os c07631Os2 = c07631Os;
                    int A00 = C1Jz.A00(c07631Os2);
                    ImmutableList.Builder builder = new ImmutableList.Builder();
                    for (int i2 = 0; i2 < A00; i2 = C1Jz.A01(c07631Os2, builder, i2)) {
                    }
                    settableFuture2 = settableFuture;
                    immutableList = builder.build();
                }
                settableFuture2.set(immutableList);
            }
        });
        return settableFuture;
    }

    public ListenableFuture<Number> fetchCountForUnreadSecurityAlerts(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.runSecureMessageFetchUnreadPeerDeviceChangeAlertCount(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, new MailboxCallback<MailboxNullable<Number>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.12
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<Number> mailboxNullable) {
                if (mailboxNullable == null || mailboxNullable.value == null) {
                    settableFuture.set(null);
                }
                settableFuture.set(mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public C1RN<MailboxNullable<C07621Op>> fetchICDCMetadata(int i, long j, @Nullable MailboxCallback<MailboxNullable<C07621Op>> mailboxCallback) {
        return this.mMailboxAdvancedCryptoTransport.loadSecureMessageFetchICDCMetadata(i, j, mailboxCallback);
    }

    public ListenableFuture<Boolean> fetchPeerDevices() {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.fetchPeerDevices(new MailboxCallback<Boolean>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.14
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Boolean bool) {
                settableFuture.set(bool);
            }
        });
        return settableFuture;
    }

    public ListenableFuture<Number> fetchTotalCountForSecurityAlerts(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.runSecureMessageFetchTotalPeerDeviceChangeAlertCount(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, new MailboxCallback<MailboxNullable<Number>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.13
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<Number> mailboxNullable) {
                if (mailboxNullable == null || mailboxNullable.value == null) {
                    settableFuture.set(null);
                }
                settableFuture.set(mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public ListenableFuture<ImmutableList<SecurityAlert>> fetchUnreadSecurityAlerts(long j, int i) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.loadSecureMessageFetchUnreadPeerDeviceChangeAlert(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, i, new MailboxCallback<MailboxNullable<C07611Oi>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.19
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<C07611Oi> mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList immutableList;
                C07611Oi c07611Oi;
                if (mailboxNullable == null || (c07611Oi = mailboxNullable.value) == null) {
                    settableFuture2 = settableFuture;
                    immutableList = null;
                } else {
                    C07611Oi c07611Oi2 = c07611Oi;
                    int A00 = C1Jz.A00(c07611Oi2);
                    ImmutableList.Builder builder = new ImmutableList.Builder();
                    for (int i2 = 0; i2 < A00; i2 = C1Jz.A01(c07611Oi2, builder, i2)) {
                    }
                    settableFuture2 = settableFuture;
                    immutableList = builder.build();
                }
                settableFuture2.set(immutableList);
            }
        });
        return settableFuture;
    }

    @VisibleForTesting
    public boolean getCurrentlyLoggingInOrHasLoggedIn() {
        return this.mCurrentlyLogginginOrHasLoggedIn;
    }

    public ListenableFuture<ImmutableList<IdentityInfo>> getIdentityInfoForUser(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.getIdentityInfoForUser(j, new MailboxCallback<MailboxNullable<List>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.7
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<List> mailboxNullable) {
                List<HashMap> list = mailboxNullable.value;
                if (list == null) {
                    settableFuture.set(null);
                    return;
                }
                ImmutableList.Builder A02 = ImmutableList.A02();
                for (HashMap hashMap : list) {
                    String obj = hashMap.get("DeviceId").toString();
                    String obj2 = hashMap.get("PublicIdentityKey").toString();
                    Long l = (Long) hashMap.get("FirstSeenTimestampMs");
                    String obj3 = hashMap.containsKey("DeviceName") ? hashMap.get("DeviceName").toString() : null;
                    Boolean bool = (Boolean) hashMap.get("IsCurrentDevice");
                    IdentityInfo.Builder builder = new IdentityInfo.Builder();
                    builder.setPublicIdentityKey(obj2);
                    builder.setDeviceId(obj);
                    builder.setFirstSeenTimestampMs(l);
                    builder.mDeviceName = obj3;
                    builder.setIsCurrentDevice(bool);
                    A02.add((ImmutableList.Builder) new IdentityInfo(builder));
                }
                settableFuture.set(A02.build());
            }
        });
        return settableFuture;
    }

    public ListenableFuture<ImmutableList<IdentityInfo>> getIdentityInfoForUserV2(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.getIdentityInfoForUserV2(j, new MailboxCallback<MailboxNullable<List>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.8
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<List> mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList build;
                List<HashMap> list = mailboxNullable.value;
                if (list == null) {
                    settableFuture2 = settableFuture;
                    build = null;
                } else {
                    ImmutableList.Builder A02 = ImmutableList.A02();
                    for (HashMap hashMap : list) {
                        String obj = hashMap.get(GraphQLVRLifecycleParams.ARGUMENT_DEVICE_ID).toString();
                        String obj2 = hashMap.get("encoded_remote_identity_key").toString();
                        Long l = (Long) hashMap.get("device_first_seen_timestamp_ms");
                        String nullableStringFromHashMap = AdvancedCryptoTransport.getNullableStringFromHashMap(hashMap, "device_name");
                        Boolean bool = (Boolean) hashMap.get("is_current_device");
                        IdentityInfo.Builder builder = new IdentityInfo.Builder();
                        builder.setPublicIdentityKey(obj2);
                        builder.setDeviceId(obj);
                        builder.setFirstSeenTimestampMs(l);
                        builder.mDeviceName = nullableStringFromHashMap;
                        builder.setIsCurrentDevice(bool);
                        A02.add((ImmutableList.Builder) new IdentityInfo(builder));
                    }
                    settableFuture2 = settableFuture;
                    build = A02.build();
                }
                settableFuture2.set(build);
            }
        });
        return settableFuture;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x004f, code lost:
    
        if (r11.mLogger != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x005c, code lost:
    
        if (r11.mLogger != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x007f, code lost:
    
        if (r11.mLogger != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0177, code lost:
    
        if (r5.equals("0") == false) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x015d, code lost:
    
        if (r2 != null) goto L70;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handlePushNotification(@javax.annotation.Nullable kotlin.C0qB r12, java.lang.String r13, @javax.annotation.Nullable java.lang.Integer r14) {
        /*
            Method dump skipped, instructions count: 379
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.handlePushNotification(X.0qB, java.lang.String, java.lang.Integer):void");
    }

    public void handlePushNotificationWithConfigs(@Nullable HashMap<String, String> hashMap) {
        this.mMailboxAdvancedCryptoTransport.handlePushNotificationWithConfigs(hashMap, null);
    }

    public void insertOrReplaceSecureMessageICDCAdditionalDevice(int i, long j, int i2, byte[] bArr, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        this.mMailboxAdvancedCryptoTransport.runInsertOrReplaceSecureMessageICDCAdditionalDevice(i, j, i2, bArr, mailboxCallback);
    }

    /* renamed from: lambda$login$0$com-facebook-advancedcryptotransport-api-AdvancedCryptoTransport, reason: not valid java name */
    public /* synthetic */ void m25xbf805a7d(String str, InterfaceC07661Ra interfaceC07661Ra, Map map) {
        if (this.mStateCallbacks == null || map == null || !map.containsKey(MEM_CONTEXT_CLIENT_EXPIRATION_NOTIFICATION_KEY)) {
            return;
        }
        this.mStateCallbacks.clientExpirationNotification(Long.parseLong(String.valueOf(map.get(MEM_CONTEXT_CLIENT_EXPIRATION_NOTIFICATION_KEY))));
    }

    /* JADX WARN: Code restructure failed: missing block: B:91:0x01b3, code lost:
    
        if (r1.enableUseWAUploadServiceTestDomain != false) goto L89;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.google.common.util.concurrent.ListenableFuture<com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportLoginResult> login() {
        /*
            Method dump skipped, instructions count: 527
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.login():com.google.common.util.concurrent.ListenableFuture");
    }

    public ListenableFuture<Boolean> logout() {
        NotificationCenter notificationCenter;
        NotificationCenter notificationCenter2;
        NotificationCenter notificationCenter3;
        NotificationCenter notificationCenter4;
        NotificationCenter notificationCenter5;
        NotificationCenter.NotificationCallback notificationCallback = this.mRegistrationCompletionCallback;
        if (notificationCallback != null && (notificationCenter5 = this.mNotificationCenter) != null) {
            notificationCenter5.removeEveryObserver(notificationCallback);
        }
        NotificationCenter.NotificationCallback notificationCallback2 = this.mDeviceIsExpiredOrRemovedByServerCallback;
        if (notificationCallback2 != null && (notificationCenter4 = this.mNotificationCenter) != null) {
            notificationCenter4.removeEveryObserver(notificationCallback2);
        }
        NotificationCenter.NotificationCallback notificationCallback3 = this.mDeviceConnectionStateCallback;
        if (notificationCallback3 != null && (notificationCenter3 = this.mNotificationCenter) != null) {
            notificationCenter3.removeEveryObserver(notificationCallback3);
        }
        NotificationCenter.NotificationCallback notificationCallback4 = this.mLoginFailureDeviceTooOldCallback;
        if (notificationCallback4 != null && (notificationCenter2 = this.mNotificationCenter) != null) {
            notificationCenter2.removeEveryObserver(notificationCallback4);
        }
        NotificationCenter.NotificationCallback notificationCallback5 = this.mClientExpirationNotificationCallback;
        if (notificationCallback5 != null && (notificationCenter = this.mNotificationCenter) != null) {
            notificationCenter.removeEveryObserver(notificationCallback5);
        }
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.logout(new MailboxCallback<Void>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.6
            /* renamed from: onCompletion, reason: avoid collision after fix types in other method */
            public void onCompletion2(Void r3) {
                settableFuture.set(Boolean.TRUE);
                AdvancedCryptoTransport.this.mCurrentlyLogginginOrHasLoggedIn = false;
            }

            @Override // com.facebook.msys.mca.MailboxCallback
            public /* bridge */ /* synthetic */ void onCompletion(Void r2) {
                onCompletion2((Void) null);
            }
        });
        return settableFuture;
    }

    public void markAllUnreadSecurityAlertsAsRead(long j, long j2, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), Long.valueOf(j), j2, mailboxCallback);
    }

    public ListenableFuture<ImmutableList<PeerDevice>> readPeerDevices(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.runSecureMessageFetchPeerDeviceInfoForUser(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, new MailboxCallback<MailboxNullable<List>>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.11
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<List> mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList build;
                List list = mailboxNullable.value;
                if (list == null) {
                    settableFuture2 = settableFuture;
                    build = null;
                } else {
                    ImmutableList.Builder builder = new ImmutableList.Builder();
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        builder.add((ImmutableList.Builder) AdvancedCryptoTransport.parsePeerDevice((HashMap) it.next()));
                    }
                    settableFuture2 = settableFuture;
                    build = builder.build();
                }
                settableFuture2.set(build);
            }
        });
        return settableFuture;
    }

    public ListenableFuture<Boolean> removePeerDevice(@Nullable String str, String str2) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.removePeerDevice(str, str2, new MailboxCallback<Boolean>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.15
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Boolean bool) {
                settableFuture.set(bool);
            }
        });
        return settableFuture;
    }

    public void restoreFromEcho() {
        this.mMailboxAdvancedCryptoTransport.runActEchoManualDeserialize(new MailboxCallback<Boolean>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.17
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Boolean bool) {
                if (bool.booleanValue()) {
                    return;
                }
                C0P1.A01(AdvancedCryptoTransport.TAG, "Error while restoring from echo.");
            }
        });
    }

    @VisibleForTesting
    public void setCurrentlyLoggingInOrHasLoggedIn(boolean z) {
        this.mCurrentlyLogginginOrHasLoggedIn = z;
    }

    public void setFeatureCapabilities(Set<Integer> set) {
        this.mFeatureCapabilities = set;
    }

    public void updateSecureMessageICDCMetadataFailureData(int i, long j, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageUpdateICDCMetadataFailureData(i, j, null, null, 0, null, mailboxCallback);
    }

    public void upsertSecureMessageICDCMetadata(int i, long j, int i2, byte[] bArr, boolean z, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageUpsertICDCMetadata(i, j, i2, bArr, z, mailboxCallback);
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [X.1lM] */
    /* JADX WARN: Type inference failed for: r0v6, types: [X.1lO] */
    /* JADX WARN: Type inference failed for: r1v1, types: [X.1lL] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.1lN] */
    public AdvancedCryptoTransport(AdvancedCryptoTransportConfig advancedCryptoTransportConfig, AdvancedCryptoTransportAppInfo advancedCryptoTransportAppInfo, @AppState int i, MailboxAdvancedCryptoTransport mailboxAdvancedCryptoTransport, Context context, @Nullable NotificationCenter notificationCenter, @Nullable AdvancedCryptoTransportStateCallbacks advancedCryptoTransportStateCallbacks, @Nullable NotificationsForegroundServiceInterface notificationsForegroundServiceInterface, @Nullable C0q5 c0q5, @Nullable NotificationLogger notificationLogger) {
        this.mAppInfo = advancedCryptoTransportAppInfo;
        this.mInitialAppState = i;
        this.mPlatformLayerExperimentConfig = advancedCryptoTransportConfig;
        this.mMailboxAdvancedCryptoTransport = mailboxAdvancedCryptoTransport;
        this.mNotificationCenter = notificationCenter;
        this.mStateCallbacks = advancedCryptoTransportStateCallbacks;
        ACTSharedPrefs.initialize(context);
        this.mForegroundService = notificationsForegroundServiceInterface;
        this.mObjectMapper = c0q5;
        ACTRegistrationDeviceIdProvider.initialize(context);
        PlatformStorageProvider.initialize(context);
        C2PO.A0K(context, 0);
        if (C07971lK.A00 == null && GoogleApiAvailability.A00.A01(context, 203400000) == 0) {
            final C4fO c4fO = new C4fO(context);
            final ?? r1 = new Object() { // from class: X.1lL
            };
            final ?? r0 = new Object(r1) { // from class: X.1lM

                @NotNull
                public final C07981lL A00;

                {
                    this.A00 = r1;
                }
            };
            final ?? r12 = new Object(r0, c4fO) { // from class: X.1lN

                @NotNull
                public final C1lM A00;

                @NotNull
                public final InterfaceC17724fs A01;

                {
                    this.A01 = c4fO;
                    this.A00 = r0;
                }
            };
            C07971lK.A00 = new Object(r12) { // from class: X.1lO

                @org.jetbrains.annotations.Nullable
                public final C1lN A00;

                {
                    this.A00 = r12;
                }
            };
        }
        this.mContext = context;
        this.mLogger = notificationLogger;
    }

    @Nullable
    public static Double getNullableDoubleFromHashMap(HashMap hashMap, String str) {
        if (hashMap.get(str) != null) {
            return new Double(((Double) hashMap.get(str)).doubleValue());
        }
        return null;
    }

    @Nullable
    public static Long getNullableLongFromHashMap(HashMap hashMap, String str) {
        if (hashMap.get(str) != null) {
            return (Long) hashMap.get(str);
        }
        return null;
    }

    @Nullable
    public static String getNullableStringFromHashMap(HashMap hashMap, String str) {
        if (hashMap.get(str) != null) {
            return hashMap.get(str).toString();
        }
        return null;
    }

    public static Long getRegistrationTimestampMillis(HashMap hashMap) {
        Long nullableLongFromHashMap = getNullableLongFromHashMap(hashMap, "registration_timestamp_seconds");
        return Long.valueOf(nullableLongFromHashMap == null ? 0L : TimeUnit.SECONDS.toMillis(nullableLongFromHashMap.longValue()));
    }

    @VisibleForTesting
    private long getServerAdjustedTimeMs() {
        long currentTimeMillis = System.currentTimeMillis() - mLastKnownSkewMs;
        this.mMailboxAdvancedCryptoTransport.getLastKnownSkewMs().A8x(new MailboxCallback<Number>() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.21
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Number number) {
                AdvancedCryptoTransport.mLastKnownSkewMs = C1Ge.A06(number);
            }
        });
        return currentTimeMillis;
    }

    public static PeerDevice parsePeerDevice(HashMap hashMap) {
        String nullableStringFromHashMap = getNullableStringFromHashMap(hashMap, "wa_device_id");
        String obj = hashMap.get("encoded_remote_identity_key").toString();
        String nullableStringFromHashMap2 = getNullableStringFromHashMap(hashMap, "platform");
        String nullableStringFromHashMap3 = getNullableStringFromHashMap(hashMap, "manufacturer");
        String nullableStringFromHashMap4 = getNullableStringFromHashMap(hashMap, "model");
        Long nullableLongFromHashMap = getNullableLongFromHashMap(hashMap, "first_seen_timestamp_ms");
        getNullableLongFromHashMap(hashMap, "last_seen_timestamp_seconds");
        getNullableLongFromHashMap(hashMap, "registration_timestamp_seconds");
        Double nullableDoubleFromHashMap = getNullableDoubleFromHashMap(hashMap, "latitude");
        Double nullableDoubleFromHashMap2 = getNullableDoubleFromHashMap(hashMap, "longitude");
        String nullableStringFromHashMap5 = getNullableStringFromHashMap(hashMap, "location");
        String nullableStringFromHashMap6 = getNullableStringFromHashMap(hashMap, "ip");
        Boolean bool = (Boolean) hashMap.get("is_current_device");
        PeerDevice.Builder builder = new PeerDevice.Builder();
        builder.mDeviceId = nullableStringFromHashMap;
        builder.setInstanceId(obj);
        builder.setPlatform(parsePlatform(nullableStringFromHashMap2));
        builder.mManufacturer = nullableStringFromHashMap3;
        builder.mModel = nullableStringFromHashMap4;
        builder.setFirstSeenTimestampMillis(Long.valueOf(nullableLongFromHashMap == null ? 0L : nullableLongFromHashMap.longValue()));
        builder.setLastSeenTimestampMillis(getLastSeenTimeStampMillis(hashMap));
        builder.setRegistrationTimestampMillis(getRegistrationTimestampMillis(hashMap));
        builder.mLatitude = nullableDoubleFromHashMap;
        builder.mLongitude = nullableDoubleFromHashMap2;
        builder.mLocation = nullableStringFromHashMap5;
        builder.mIp = nullableStringFromHashMap6;
        builder.mIsSelf = bool.booleanValue();
        return new PeerDevice(builder);
    }

    public ImmutableMap<String, String> getConnectionDiagnostics() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        try {
            Map map = this.mMailboxAdvancedCryptoTransport.getConnectionDiagnostics().get().value;
            if (map != null) {
                A0O.A01(map);
            }
        } catch (InterruptedException | ExecutionException e) {
            C0P1.A04(TAG, "Error fetching connection diagnostics", e);
        }
        return A0O.build();
    }
}
