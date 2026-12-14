package com.facebook.advancedcryptotransport.api;

import X.C02000zV;
import X.C03741gX;
import X.C0Ki;
import X.C0QH;
import X.C0Qx;
import X.C0eD;
import X.C0g7;
import X.C1EI;
import X.C1V1;
import X.InterfaceC00260Qh;
import android.content.Context;
import com.facebook.advancedcryptotransport.ACTRegistrationDeviceIdProvider;
import com.facebook.advancedcryptotransport.AdvancedCryptoTransportPrerequisites;
import com.facebook.advancedcryptotransport.PlatformStorageProvider;
import com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.model.DevicePlatform;
import com.facebook.advancedcryptotransport.model.IdentityInfo;
import com.facebook.advancedcryptotransport.model.MailboxType;
import com.facebook.advancedcryptotransport.model.PeerDevice;
import com.facebook.advancedcryptotransport.utils.ACTSharedPrefs;
import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.NotificationCenter;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import java.util.AbstractMap;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.Intrinsics;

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
    public NotificationCenter.NotificationCallback mClientExpirationNotificationCallback;
    public Context mContext;
    public NotificationCenter.NotificationCallback mDeviceConnectionStateCallback;
    public NotificationCenter.NotificationCallback mDeviceIsExpiredOrRemovedByServerCallback;
    public Set mFeatureCapabilities;
    public final NotificationsForegroundServiceInterface mForegroundService;
    public final int mInitialAppState;
    public final NotificationLogger mLogger;
    public NotificationCenter.NotificationCallback mLoginFailureDeviceTooOldCallback;
    public final MailboxAdvancedCryptoTransport mMailboxAdvancedCryptoTransport;
    public final NotificationCenter mNotificationCenter;
    public final C0eD mObjectMapper;
    public final AdvancedCryptoTransportConfig mPlatformLayerExperimentConfig;
    public NotificationCenter.NotificationCallback mRegistrationCompletionCallback;
    public final AdvancedCryptoTransportStateCallbacks mStateCallbacks;
    public volatile boolean mCurrentlyLogginginOrHasLoggedIn = false;
    public long mLastArmadilloNotificationReceivedTimestamp = -1;
    public final RealtimeSinceBootClock mClock = RealtimeSinceBootClock.A00;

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

    public static Long getRegistrationTimestampMillis(HashMap hashMap) {
        Long nullableLongFromHashMap = getNullableLongFromHashMap(hashMap, "registration_timestamp_seconds");
        return Long.valueOf(nullableLongFromHashMap == null ? 0L : TimeUnit.SECONDS.toMillis(nullableLongFromHashMap.longValue()));
    }

    public static PeerDevice parsePeerDevice(HashMap hashMap) {
        String nullableStringFromHashMap = getNullableStringFromHashMap(hashMap, "wa_device_id");
        Object obj = hashMap.get("encoded_remote_identity_key");
        if (obj != null) {
            String obj2 = obj.toString();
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
            Object obj3 = hashMap.get("is_current_device");
            if (obj3 != null) {
                Boolean bool = (Boolean) obj3;
                PeerDevice.Builder builder = new PeerDevice.Builder();
                builder.mDeviceId = nullableStringFromHashMap;
                builder.setInstanceId(obj2);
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
        }
        throw null;
    }

    public static DevicePlatform parsePlatform(String str) {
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
            C0Ki.A0C(TAG, "unknown platform: %s", str);
        }
        return DevicePlatform.UNKNOWN;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void registerRegistrationCallback(final SettableFuture settableFuture) {
        NotificationCenter.NotificationCallback notificationCallback = new NotificationCenter.NotificationCallback() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.5
            @Override // com.facebook.msys.mci.NotificationCenter.NotificationCallback
            public void onNewNotification(String str, InterfaceC00260Qh interfaceC00260Qh, Map map) {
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
            C0Ki.A01(TAG, "Failed to get msys notificationCenter");
            settableFuture.set(AdvancedCryptoTransportLoginResult.REGISTRATION_RESULT_NOT_AVAILABLE);
        }
    }

    public void backUpToEcho() {
        this.mMailboxAdvancedCryptoTransport.runActEchoSerialize(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.16
            @Override // X.C0QH
            public void onCompletion(Boolean bool) {
                if (bool.booleanValue()) {
                    return;
                }
                C0Ki.A01(AdvancedCryptoTransport.TAG, "Error while backing up to echo.");
            }
        });
    }

    public ListenableFuture copyClientGroupNameLengthLimit() {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.copyClientGroupNameLengthLimit().A6A(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.9
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                settableFuture.set(mailboxNullable == null ? null : mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public ListenableFuture copyClientGroupParticipantsLimit() {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.copyClientGroupParticipantsLimit().A6A(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.10
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                settableFuture.set(mailboxNullable == null ? null : mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public void deleteAllEchoFiles() {
        this.mMailboxAdvancedCryptoTransport.runActEchoDelete(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.18
            @Override // X.C0QH
            public void onCompletion(Boolean bool) {
                if (bool.booleanValue()) {
                    return;
                }
                C0Ki.A01(AdvancedCryptoTransport.TAG, "Error while deleting all echo files.");
            }
        });
    }

    public void deleteSecureMessageICDCAdditionalDevice(int i, long j, C0QH c0qh) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCAdditionalDevice(i, j, c0qh);
    }

    public void deleteSecureMessageICDCMetadata(int i, long j, C0QH c0qh) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCMetadata(i, j, c0qh);
    }

    public void dualSendTestSetup(AdvancedCryptoTransportDualSendTestState advancedCryptoTransportDualSendTestState, C0QH c0qh) {
        this.mMailboxAdvancedCryptoTransport.dualSendTestSetup(advancedCryptoTransportDualSendTestState.getValue(), c0qh);
    }

    public ListenableFuture fetchAllSecurityAlerts(long j, int i) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.loadSecureMessageFetchPeerDeviceChangeAlert(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, i, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.20
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList immutableList;
                Object obj;
                if (mailboxNullable == null || (obj = mailboxNullable.value) == null) {
                    settableFuture2 = settableFuture;
                    immutableList = null;
                } else {
                    C0Qx c0Qx = (C0Qx) obj;
                    int count = c0Qx.mResultSet.getCount();
                    ImmutableList.Builder builder = new ImmutableList.Builder();
                    for (int i2 = 0; i2 < count; i2 = C02000zV.A0C(c0Qx, builder, i2)) {
                    }
                    settableFuture2 = settableFuture;
                    immutableList = builder.build();
                }
                settableFuture2.set(immutableList);
            }
        });
        return settableFuture;
    }

    public ListenableFuture fetchCountForUnreadSecurityAlerts(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.runSecureMessageFetchUnreadPeerDeviceChangeAlertCount(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.12
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                if (mailboxNullable == null || mailboxNullable.value == null) {
                    settableFuture.set(null);
                }
                settableFuture.set(mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public C0g7 fetchICDCMetadata(int i, long j, C0QH c0qh) {
        return this.mMailboxAdvancedCryptoTransport.loadSecureMessageFetchICDCMetadata(i, j, c0qh);
    }

    public ListenableFuture fetchPeerDevices() {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.fetchPeerDevices(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.14
            @Override // X.C0QH
            public void onCompletion(Boolean bool) {
                settableFuture.set(bool);
            }
        });
        return settableFuture;
    }

    public ListenableFuture fetchTotalCountForSecurityAlerts(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.runSecureMessageFetchTotalPeerDeviceChangeAlertCount(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.13
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                if (mailboxNullable == null || mailboxNullable.value == null) {
                    settableFuture.set(null);
                }
                settableFuture.set(mailboxNullable.value);
            }
        });
        return settableFuture;
    }

    public ListenableFuture fetchUnreadSecurityAlerts(long j, int i) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.loadSecureMessageFetchUnreadPeerDeviceChangeAlert(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, i, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.19
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList immutableList;
                Object obj;
                if (mailboxNullable == null || (obj = mailboxNullable.value) == null) {
                    settableFuture2 = settableFuture;
                    immutableList = null;
                } else {
                    C0Qx c0Qx = (C0Qx) obj;
                    int count = c0Qx.mResultSet.getCount();
                    ImmutableList.Builder builder = new ImmutableList.Builder();
                    for (int i2 = 0; i2 < count; i2 = C02000zV.A0C(c0Qx, builder, i2)) {
                    }
                    settableFuture2 = settableFuture;
                    immutableList = builder.build();
                }
                settableFuture2.set(immutableList);
            }
        });
        return settableFuture;
    }

    public ImmutableMap getConnectionDiagnostics() {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        try {
            Map map = (Map) ((MailboxNullable) this.mMailboxAdvancedCryptoTransport.getConnectionDiagnostics().get()).value;
            if (map != null) {
                builder.A01(map.entrySet());
            }
        } catch (InterruptedException | ExecutionException e) {
            C0Ki.A04(TAG, "Error fetching connection diagnostics", e);
        }
        return builder.build();
    }

    public boolean getCurrentlyLoggingInOrHasLoggedIn() {
        return this.mCurrentlyLogginginOrHasLoggedIn;
    }

    public ListenableFuture getIdentityInfoForUser(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.getIdentityInfoForUser(j, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.7
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                String str;
                Object obj = mailboxNullable.value;
                if (obj == null) {
                    settableFuture.set(null);
                    return;
                }
                ImmutableList.Builder A02 = ImmutableList.A02();
                for (AbstractMap abstractMap : (List) obj) {
                    Object obj2 = abstractMap.get("DeviceId");
                    if (obj2 == null) {
                        throw null;
                    }
                    String obj3 = obj2.toString();
                    Object obj4 = abstractMap.get("PublicIdentityKey");
                    if (obj4 == null) {
                        throw null;
                    }
                    String obj5 = obj4.toString();
                    Object obj6 = abstractMap.get("FirstSeenTimestampMs");
                    if (obj6 == null) {
                        throw null;
                    }
                    Long l = (Long) obj6;
                    if (abstractMap.containsKey("DeviceName")) {
                        Object obj7 = abstractMap.get("DeviceName");
                        if (obj7 == null) {
                            throw null;
                        }
                        str = obj7.toString();
                    } else {
                        str = null;
                    }
                    Object obj8 = abstractMap.get("IsCurrentDevice");
                    if (obj8 == null) {
                        throw null;
                    }
                    IdentityInfo.Builder builder = new IdentityInfo.Builder();
                    builder.setPublicIdentityKey(obj5);
                    builder.setDeviceId(obj3);
                    builder.setFirstSeenTimestampMs(l);
                    builder.mDeviceName = str;
                    builder.setIsCurrentDevice((Boolean) obj8);
                    A02.add((Object) new IdentityInfo(builder));
                }
                settableFuture.set(A02.build());
            }
        });
        return settableFuture;
    }

    public ListenableFuture getIdentityInfoForUserV2(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.getIdentityInfoForUserV2(j, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.8
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList build;
                Object obj = mailboxNullable.value;
                if (obj == null) {
                    settableFuture2 = settableFuture;
                    build = null;
                } else {
                    ImmutableList.Builder A02 = ImmutableList.A02();
                    for (HashMap hashMap : (List) obj) {
                        Object obj2 = hashMap.get("device_id");
                        if (obj2 != null) {
                            String obj3 = obj2.toString();
                            Object obj4 = hashMap.get("encoded_remote_identity_key");
                            if (obj4 != null) {
                                String obj5 = obj4.toString();
                                Object obj6 = hashMap.get("device_first_seen_timestamp_ms");
                                if (obj6 != null) {
                                    Long l = (Long) obj6;
                                    String nullableStringFromHashMap = AdvancedCryptoTransport.getNullableStringFromHashMap(hashMap, "device_name");
                                    Object obj7 = hashMap.get("is_current_device");
                                    if (obj7 != null) {
                                        IdentityInfo.Builder builder = new IdentityInfo.Builder();
                                        builder.setPublicIdentityKey(obj5);
                                        builder.setDeviceId(obj3);
                                        builder.setFirstSeenTimestampMs(l);
                                        builder.mDeviceName = nullableStringFromHashMap;
                                        builder.setIsCurrentDevice((Boolean) obj7);
                                        A02.add((Object) new IdentityInfo(builder));
                                    }
                                }
                            }
                        }
                        throw null;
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
    /* JADX WARN: Code restructure failed: missing block: B:20:0x005b, code lost:
    
        if (r11.mLogger != null) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0164, code lost:
    
        if (r5.equals("0") == false) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0147, code lost:
    
        if (r11.mLogger == null) goto L73;
     */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00ac  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x010b  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0113  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void handlePushNotification(X.C0eG r12, java.lang.String r13, java.lang.Integer r14) {
        /*
            Method dump skipped, instructions count: 360
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.handlePushNotification(X.0eG, java.lang.String, java.lang.Integer):void");
    }

    public void handlePushNotificationWithConfigs(HashMap hashMap) {
        this.mMailboxAdvancedCryptoTransport.handlePushNotificationWithConfigs(hashMap, null);
    }

    public void insertOrReplaceSecureMessageICDCAdditionalDevice(int i, long j, int i2, byte[] bArr, C0QH c0qh) {
        this.mMailboxAdvancedCryptoTransport.runInsertOrReplaceSecureMessageICDCAdditionalDevice(i, j, i2, bArr, c0qh);
    }

    public /* synthetic */ void lambda$login$0$AdvancedCryptoTransport(String str, InterfaceC00260Qh interfaceC00260Qh, Map map) {
        if (this.mStateCallbacks == null || map == null || !map.containsKey(MEM_CONTEXT_CLIENT_EXPIRATION_NOTIFICATION_KEY)) {
            return;
        }
        this.mStateCallbacks.clientExpirationNotification(Long.parseLong(String.valueOf(map.get(MEM_CONTEXT_CLIENT_EXPIRATION_NOTIFICATION_KEY))));
    }

    /* JADX WARN: Code restructure failed: missing block: B:91:0x01b5, code lost:
    
        if (r1.enableUseWAUploadServiceTestDomain != false) goto L89;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.google.common.util.concurrent.ListenableFuture login() {
        /*
            Method dump skipped, instructions count: 533
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.login():com.google.common.util.concurrent.ListenableFuture");
    }

    public ListenableFuture logout() {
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
        this.mMailboxAdvancedCryptoTransport.logout(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.6
            public void onCompletion(Void r3) {
                settableFuture.set(Boolean.TRUE);
                AdvancedCryptoTransport.this.mCurrentlyLogginginOrHasLoggedIn = false;
            }

            @Override // X.C0QH
            public /* bridge */ /* synthetic */ void onCompletion(Object obj) {
                onCompletion((Void) null);
            }
        });
        return settableFuture;
    }

    public void markAllUnreadSecurityAlertsAsRead(long j, long j2, C0QH c0qh) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), Long.valueOf(j), j2, c0qh);
    }

    public ListenableFuture readPeerDevices(long j) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.runSecureMessageFetchPeerDeviceInfoForUser(MailboxType.MAILBOX_TYPE_MESSENGER.getId(), j, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.11
            @Override // X.C0QH
            public void onCompletion(MailboxNullable mailboxNullable) {
                SettableFuture settableFuture2;
                ImmutableList build;
                Object obj = mailboxNullable.value;
                if (obj == null) {
                    settableFuture2 = settableFuture;
                    build = null;
                } else {
                    ImmutableList.Builder builder = new ImmutableList.Builder();
                    Iterator it = ((List) obj).iterator();
                    while (it.hasNext()) {
                        builder.add((Object) AdvancedCryptoTransport.parsePeerDevice((HashMap) it.next()));
                    }
                    settableFuture2 = settableFuture;
                    build = builder.build();
                }
                settableFuture2.set(build);
            }
        });
        return settableFuture;
    }

    public ListenableFuture removePeerDevice(String str, String str2) {
        final SettableFuture settableFuture = new SettableFuture();
        this.mMailboxAdvancedCryptoTransport.removePeerDevice(str, str2, new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.15
            @Override // X.C0QH
            public void onCompletion(Boolean bool) {
                settableFuture.set(bool);
            }
        });
        return settableFuture;
    }

    public void restoreFromEcho() {
        this.mMailboxAdvancedCryptoTransport.runActEchoManualDeserialize(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.17
            @Override // X.C0QH
            public void onCompletion(Boolean bool) {
                if (bool.booleanValue()) {
                    return;
                }
                C0Ki.A01(AdvancedCryptoTransport.TAG, "Error while restoring from echo.");
            }
        });
    }

    public void updateSecureMessageICDCMetadataFailureData(int i, long j, C0QH c0qh) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageUpdateICDCMetadataFailureData(i, j, null, null, 0, null, c0qh);
    }

    public void upsertSecureMessageICDCMetadata(int i, long j, int i2, byte[] bArr, boolean z, C0QH c0qh) {
        this.mMailboxAdvancedCryptoTransport.runSecureMessageUpsertICDCMetadata(i, j, i2, bArr, z, c0qh);
    }

    public static Double getNullableDoubleFromHashMap(HashMap hashMap, String str) {
        if (hashMap.get(str) != null) {
            return new Double(((Number) hashMap.get(str)).doubleValue());
        }
        return null;
    }

    public static Long getNullableLongFromHashMap(HashMap hashMap, String str) {
        if (hashMap.get(str) != null) {
            return (Long) hashMap.get(str);
        }
        return null;
    }

    public static String getNullableStringFromHashMap(HashMap hashMap, String str) {
        if (hashMap.get(str) != null) {
            return hashMap.get(str).toString();
        }
        return null;
    }

    private long getServerAdjustedTimeMs() {
        long currentTimeMillis = System.currentTimeMillis() - mLastKnownSkewMs;
        this.mMailboxAdvancedCryptoTransport.getLastKnownSkewMs().A6A(new C0QH() { // from class: com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport.21
            @Override // X.C0QH
            public void onCompletion(Number number) {
                AdvancedCryptoTransport.mLastKnownSkewMs = number.longValue();
            }
        });
        return currentTimeMillis;
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }

    public void setCurrentlyLoggingInOrHasLoggedIn(boolean z) {
        this.mCurrentlyLogginginOrHasLoggedIn = z;
    }

    public void setFeatureCapabilities(Set set) {
        this.mFeatureCapabilities = set;
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [X.1EF] */
    /* JADX WARN: Type inference failed for: r0v6, types: [X.1EG] */
    /* JADX WARN: Type inference failed for: r1v1, types: [X.1EL] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.1ED] */
    public AdvancedCryptoTransport(AdvancedCryptoTransportConfig advancedCryptoTransportConfig, AdvancedCryptoTransportAppInfo advancedCryptoTransportAppInfo, int i, MailboxAdvancedCryptoTransport mailboxAdvancedCryptoTransport, Context context, NotificationCenter notificationCenter, AdvancedCryptoTransportStateCallbacks advancedCryptoTransportStateCallbacks, NotificationsForegroundServiceInterface notificationsForegroundServiceInterface, C0eD c0eD, NotificationLogger notificationLogger) {
        this.mAppInfo = advancedCryptoTransportAppInfo;
        this.mInitialAppState = i;
        this.mPlatformLayerExperimentConfig = advancedCryptoTransportConfig;
        this.mMailboxAdvancedCryptoTransport = mailboxAdvancedCryptoTransport;
        this.mNotificationCenter = notificationCenter;
        this.mStateCallbacks = advancedCryptoTransportStateCallbacks;
        ACTSharedPrefs.initialize(context);
        this.mForegroundService = notificationsForegroundServiceInterface;
        this.mObjectMapper = c0eD;
        ACTRegistrationDeviceIdProvider.initialize(context);
        PlatformStorageProvider.initialize(context);
        Intrinsics.A03(context, 0);
        if (C1EI.A00 == null && C1V1.A00.A01(context, 203400000) == 0) {
            final C03741gX c03741gX = new C03741gX(context);
            final ?? r1 = new Object() { // from class: X.1EL
            };
            final ?? r0 = new Object(r1) { // from class: X.1EF
                public final C1EL A00;

                {
                    this.A00 = r1;
                }
            };
            final ?? r12 = new Object(r0, c03741gX) { // from class: X.1ED
                public final C1EF A00;
                public final C1FX A01;

                {
                    this.A01 = c03741gX;
                    this.A00 = r0;
                }
            };
            C1EI.A00 = new Object(r12) { // from class: X.1EG
                public final C1ED A00;

                {
                    this.A00 = r12;
                }
            };
        }
        this.mContext = context;
        this.mLogger = notificationLogger;
    }
}
