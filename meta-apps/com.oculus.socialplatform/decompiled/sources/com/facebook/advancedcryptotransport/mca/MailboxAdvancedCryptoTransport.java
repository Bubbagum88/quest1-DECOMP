package com.facebook.advancedcryptotransport.mca;

import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.mci.TraceInfo;
import com.facebook.msys.util.NotificationScope;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.C07611Oi;
import kotlin.C07621Op;
import kotlin.C07631Os;
import kotlin.C07641Ot;
import kotlin.C1Jz;
import kotlin.C1Q4;
import kotlin.C1Q5;
import kotlin.C1QE;
import kotlin.C1QH;
import kotlin.C1RA;
import kotlin.C1RK;
import kotlin.C1RN;

/* loaded from: classes2.dex */
public class MailboxAdvancedCryptoTransport extends C1Q4 {
    public static C1Q5 sHeaderFields = new C1Q5() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.1
        @Override // kotlin.C1Q5
        public Map<String, Object> getHeaderFieldsJni() {
            return MailboxAdvancedCryptoTransportJNI.getHeaderFields(0);
        }
    };

    /* loaded from: classes.dex */
    public @interface crypto_mailbox_type {
        public static final int E2EE_MESSENGER = 3;
        public static final int LEGACY_E2EE_MESSENGER = 1;
        public static final int UNKNOWN = 0;
        public static final int WHATSAPP = 2;
    }

    /* loaded from: classes.dex */
    public @interface device_change_type {
        public static final int ADDED = 2;
        public static final int REMOVED = 3;
        public static final int REPLACED = 1;
        public static final int UNKNOWN = 0;
    }

    /* loaded from: classes.dex */
    public @interface tam_folder_type {
        public static final int ARCHIVED = 4;
        public static final int HIDDEN = 5;
        public static final int INBOX = 0;
        public static final int OTHER = 2;
        public static final int PENDING = 1;
        public static final int RESTRICTED = 15;
        public static final int SPAM = 3;
    }

    public C1RN<MailboxNullable<C07621Op>> loadSecureMessageFetchICDCMetadata(final int i, final long j, @Nullable MailboxCallback<MailboxNullable<C07621Op>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchICDCMetadata");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.16
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidLoadSecureMessageFetchICDCMetadataNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.16.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "SecureMessageFetchICDCMetadataResultSetUserInfoKey", map);
                        C1RA.A01(A00, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1Op
                        });
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIJOO(14, i, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchICDCMetadata");
        return A00;
    }

    public C1RN<MailboxNullable<C07631Os>> loadSecureMessageFetchPeerDeviceChangeAlert(final int i, final long j, final int i2, @Nullable MailboxCallback<MailboxNullable<C07631Os>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchPeerDeviceChangeAlert");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.12
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidLoadSecureMessageFetchPeerDeviceChangeAlertNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.12.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "SecureMessageFetchPeerDeviceChangeAlertResultSetUserInfoKey", map);
                        C1RA.A01(A00, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1Os
                        });
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIIJOO(10, i, i2, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchPeerDeviceChangeAlert");
        return A00;
    }

    public C1RN<MailboxNullable<C07611Oi>> loadSecureMessageFetchUnreadPeerDeviceChangeAlert(final int i, final long j, final int i2, @Nullable MailboxCallback<MailboxNullable<C07611Oi>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchUnreadPeerDeviceChangeAlert");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.20
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidLoadSecureMessageFetchUnreadPeerDeviceChangeAlertNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.20.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "SecureMessageFetchUnreadPeerDeviceChangeAlertResultSetUserInfoKey", map);
                        C1RA.A01(A00, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1Oi
                        });
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIIJOO(18, i, i2, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchUnreadPeerDeviceChangeAlert");
        return A00;
    }

    public C1RN<Boolean> runActInsertTransportThread(final long j, final int i, final int i2, final Object obj, @Nullable final Number number, @Nullable final Number number2, @Nullable final Number number3, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActInsertTransportThread");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.11
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActInsertTransportThreadNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.11.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "ActInsertTransportThreadSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIIJOOOOOO(9, i, i2, j, mailbox, obj, number, number2, number3, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActInsertTransportThread");
        return A00;
    }

    public C1RN<MailboxNullable<Boolean>> runActIsAllContactsDualSendEligible(final long j, final List list, @Nullable MailboxCallback<MailboxNullable<Boolean>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActIsAllContactsDualSendEligible");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.3
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActIsAllContactsDualSendEligibleNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.3.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "ActIsAllContactsDualSendEligibleIsDualSendEligibleUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOOO(1, j, mailbox, list, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActIsAllContactsDualSendEligible");
        return A00;
    }

    public C1RN<MailboxNullable<Boolean>> runActIsAllContactsWaAddressable(final long j, final List list, @Nullable MailboxCallback<MailboxNullable<Boolean>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActIsAllContactsWaAddressable");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.2
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActIsAllContactsWaAddressableNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.2.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "ActIsAllContactsWaAddressableIsWaAddressableUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOOO(0, j, mailbox, list, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActIsAllContactsWaAddressable");
        return A00;
    }

    public C1RN<Boolean> runInsertOrReplaceSecureMessageICDCAdditionalDevice(final int i, final long j, final int i2, final byte[] bArr, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runInsertOrReplaceSecureMessageICDCAdditionalDevice");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.14
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunInsertOrReplaceSecureMessageICDCAdditionalDeviceNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.14.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "InsertOrReplaceSecureMessageICDCAdditionalDeviceSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIIJOOO(12, i, i2, j, mailbox, bArr, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runInsertOrReplaceSecureMessageICDCAdditionalDevice");
        return A00;
    }

    public C1RN<Boolean> runSecureMessageDeleteICDCAdditionalDevice(final int i, final long j, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCAdditionalDevice");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.15
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageDeleteICDCAdditionalDeviceNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.15.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "SecureMessageDeleteICDCAdditionalDeviceSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIJOO(13, i, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCAdditionalDevice");
        return A00;
    }

    public C1RN<Boolean> runSecureMessageDeleteICDCMetadata(final int i, final long j, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCMetadata");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.19
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageDeleteICDCMetadataNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.19.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "SecureMessageDeleteICDCMetadataSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIJOO(17, i, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCMetadata");
        return A00;
    }

    public C1RN<MailboxNullable<List>> runSecureMessageFetchPeerDeviceInfoForUser(final int i, final long j, @Nullable MailboxCallback<MailboxNullable<List>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageFetchPeerDeviceInfoForUser");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.13
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageFetchPeerDeviceInfoForUserNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.13.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "SecureMessageFetchPeerDeviceInfoForUserDeviceInfosUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIJOO(11, i, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageFetchPeerDeviceInfoForUser");
        return A00;
    }

    public C1RN<MailboxNullable<Number>> runSecureMessageFetchTotalPeerDeviceChangeAlertCount(final int i, final long j, @Nullable MailboxCallback<MailboxNullable<Number>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageFetchTotalPeerDeviceChangeAlertCount");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.22
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageFetchTotalPeerDeviceChangeAlertCountNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.22.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "SecureMessageFetchTotalPeerDeviceChangeAlertCountAdminMessageCountUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIJOO(20, i, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageFetchTotalPeerDeviceChangeAlertCount");
        return A00;
    }

    public C1RN<MailboxNullable<Number>> runSecureMessageFetchUnreadPeerDeviceChangeAlertCount(final int i, final long j, @Nullable MailboxCallback<MailboxNullable<Number>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageFetchUnreadPeerDeviceChangeAlertCount");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.21
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageFetchUnreadPeerDeviceChangeAlertCountNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.21.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "SecureMessageFetchUnreadPeerDeviceChangeAlertCountAdminMessageCountUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIJOO(19, i, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageFetchUnreadPeerDeviceChangeAlertCount");
        return A00;
    }

    public C1RN<Boolean> runSecureMessageUpdateICDCMetadataFailureData(final int i, final long j, @Nullable final Number number, @Nullable final Number number2, final int i2, @Nullable final Number number3, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageUpdateICDCMetadataFailureData");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.18
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageUpdateICDCMetadataFailureDataNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.18.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "SecureMessageUpdateICDCMetadataFailureDataSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIIJOOOOO(16, i, i2, j, mailbox, number, number2, number3, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageUpdateICDCMetadataFailureData");
        return A00;
    }

    public C1RN<Boolean> runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp(final int i, @Nullable final Number number, final long j, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.23
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestampNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.23.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "SecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestampSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIJOOO(21, i, j, mailbox, number, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp");
        return A00;
    }

    public C1RN<Boolean> runSecureMessageUpsertICDCMetadata(final int i, final long j, final int i2, final byte[] bArr, final boolean z, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runSecureMessageUpsertICDCMetadata");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.17
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunSecureMessageUpsertICDCMetadataNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.17.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "SecureMessageUpsertICDCMetadataSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIIJOOOZ(15, i, i2, j, mailbox, bArr, A002, z);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runSecureMessageUpsertICDCMetadata");
        return A00;
    }

    public static String getFieldDidRegistrationNotification() {
        return C1Q5.A01(sHeaderFields, "DidRegistrationNotification");
    }

    public static String getFieldRegistrationResultUserInfoKey() {
        return C1Q5.A01(sHeaderFields, "RegistrationResultUserInfoKey");
    }

    public MailboxAdvancedCryptoTransport(Mailbox mailbox, boolean z) {
        super(mailbox, z);
    }

    public C1RN<MailboxNullable<Number>> copyBadgeCountLimit() {
        final C1RK A00 = C1Q4.A00(this);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.34
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(32, mailbox);
                C1RK c1rk = A00;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C1RA.A01(c1rk, dispatchOO);
            }
        }, A00, this.mMailboxProvider);
        return A00;
    }

    public C1RN<MailboxNullable<Number>> copyClientGroupNameLengthLimit() {
        final C1RK A00 = C1Q4.A00(this);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.35
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(33, mailbox);
                C1RK c1rk = A00;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C1RA.A01(c1rk, dispatchOO);
            }
        }, A00, this.mMailboxProvider);
        return A00;
    }

    public C1RN<MailboxNullable<Number>> copyClientGroupParticipantsLimit() {
        final C1RK A00 = C1Q4.A00(this);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.36
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(34, mailbox);
                C1RK c1rk = A00;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C1RA.A01(c1rk, dispatchOO);
            }
        }, A00, this.mMailboxProvider);
        return A00;
    }

    public C1RN<Void> dozeModeChanged(final boolean z) {
        final C1RK A00 = C1Q4.A00(this);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.39
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                MailboxAdvancedCryptoTransportJNI.dispatchVOZ(37, mailbox, z);
                A00.A04(null);
            }
        }, A00, this.mMailboxProvider);
        return A00;
    }

    public C1RN<Boolean> dualSendTestSetup(final int i, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.dualSendTestSetup");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.37
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DualSendTestSetupNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.37.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "DualSendTestSetupUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVIOO(35, i, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.dualSendTestSetup");
        return A00;
    }

    public C1RN<Boolean> fetchPeerDevices(@Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.fetchPeerDevices");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.30
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "FetchPeerDevicesNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.30.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "FetchPeerDevicesUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(28, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.fetchPeerDevices");
        return A00;
    }

    public C1RN<MailboxNullable<Map>> getConnectionDiagnostics() {
        final C1RK A00 = C1Q4.A00(this);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.38
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(36, mailbox);
                C1RK c1rk = A00;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C1RA.A01(c1rk, dispatchOO);
            }
        }, A00, this.mMailboxProvider);
        return A00;
    }

    public C1RN<MailboxNullable<List>> getIdentityInfoForUser(final long j, @Nullable MailboxCallback<MailboxNullable<List>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.getIdentityInfoForUser");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.26
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidGetIdentityKeysForUserNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.26.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "IdentityKeysUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(24, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.getIdentityInfoForUser");
        return A00;
    }

    public C1RN<MailboxNullable<List>> getIdentityInfoForUserV2(final long j, @Nullable MailboxCallback<MailboxNullable<List>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.getIdentityInfoForUserV2");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.27
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidGetIdentityInfoForUserNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.27.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "IdentityInfoUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(25, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.getIdentityInfoForUserV2");
        return A00;
    }

    public C1RN<Number> getLastKnownSkewMs() {
        final C1RK A00 = C1Q4.A00(this);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.33
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                A00.A04(MailboxAdvancedCryptoTransportJNI.dispatchOO(31, mailbox));
            }
        }, A00, this.mMailboxProvider);
        return A00;
    }

    public C1RN<Void> handlePushNotificationWithConfigs(@Nullable final Map map, @Nullable MailboxCallback<Void> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.handlePushNotificationWithConfigs");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.28
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidHandlePushNotificationWithConfigs");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.28.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map2) {
                        A00.A04(null);
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOOO(26, mailbox, map, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.handlePushNotificationWithConfigs");
        return A00;
    }

    public C1RN<Boolean> hiddenGroupThreadExists(@Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.hiddenGroupThreadExists");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.29
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidHiddenGroupThreadExistsNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.29.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "DoesHiddenGroupExistUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(27, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.hiddenGroupThreadExists");
        return A00;
    }

    public C1RN<MailboxNullable<C07641Ot>> loadActFetchThreadMetadata(final long j, @Nullable MailboxCallback<MailboxNullable<C07641Ot>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.loadActFetchThreadMetadata");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.8
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidLoadActFetchThreadMetadataNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.8.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        final CQLResultSet cQLResultSet = (CQLResultSet) C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "ActFetchThreadMetadataResultSetUserInfoKey", map);
                        C1RA.A01(A00, cQLResultSet == null ? null : new C1Jz(cQLResultSet) { // from class: X.1Ot
                        });
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(6, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.loadActFetchThreadMetadata");
        return A00;
    }

    public C1RN<Void> logout(@Nullable MailboxCallback<Void> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.logout");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.25
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidLogoutNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.25.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(null);
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(23, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.logout");
        return A00;
    }

    public C1RN<Void> notifyClockSkewChanged(@Nullable final Map map) {
        final C1RK A00 = C1Q4.A00(this);
        C1QE.A00(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.32
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(30, mailbox, map);
                A00.A04(null);
            }
        }, A00, this.mMailboxProvider);
        return A00;
    }

    public C1RN<Boolean> removePeerDevice(@Nullable final String str, final String str2, @Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.removePeerDevice");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.31
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "RemovePeerDeviceNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.31.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "RemovePeerDeviceUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOOOO(29, mailbox, str, str2, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.removePeerDevice");
        return A00;
    }

    public C1RN<Boolean> runActEchoDelete(@Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActEchoDelete");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.5
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActEchoDeleteNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.5.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "ActEchoDeleteSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(3, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActEchoDelete");
        return A00;
    }

    public C1RN<Boolean> runActEchoManualDeserialize(@Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActEchoManualDeserialize");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.4
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActEchoManualDeserializeNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.4.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "ActEchoManualDeserializeSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(2, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActEchoManualDeserialize");
        return A00;
    }

    public C1RN<Boolean> runActEchoSerialize(@Nullable MailboxCallback<Boolean> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActEchoSerialize");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.6
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                final String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActEchoSerializeNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.6.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        A00.A04(C1Q4.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, A012, "ActEchoSerializeSuccessUserInfoKey"));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(4, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActEchoSerialize");
        return A00;
    }

    public C1RN<MailboxNullable<List>> runActFetchThreadCallAdmins(final long j, @Nullable MailboxCallback<MailboxNullable<List>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActFetchThreadCallAdmins");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.7
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActFetchThreadCallAdminsNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.7.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "ActFetchThreadCallAdminsCallAdminListUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(5, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActFetchThreadCallAdmins");
        return A00;
    }

    public C1RN<MailboxNullable<Number>> runActFetchThreadEphemeral(final long j, @Nullable MailboxCallback<MailboxNullable<Number>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActFetchThreadEphemeral");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.9
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActFetchThreadEphemeralNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.9.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "ActFetchThreadEphemeralEphemeralDurationSecondsUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(7, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActFetchThreadEphemeral");
        return A00;
    }

    public C1RN<MailboxNullable<Number>> runActFetchThreadId(final long j, @Nullable MailboxCallback<MailboxNullable<Number>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.runActFetchThreadId");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.10
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidRunActFetchThreadIdNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.10.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "ActFetchThreadIdThreadIdUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(8, j, mailbox, A002);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.runActFetchThreadId");
        return A00;
    }

    public C1RN<MailboxNullable<String>> login(final List list, final String str, final Number number, final String str2, final String str3, final String str4, final String str5, final String str6, final String str7, final String str8, final String str9, final boolean z, final boolean z2, final boolean z3, final boolean z4, final boolean z5, final boolean z6, final boolean z7, final boolean z8, final boolean z9, final boolean z10, final Number number2, final boolean z11, @Nullable final String str10, final boolean z12, @Nullable final String str11, @Nullable final String str12, @Nullable final String str13, @Nullable final String str14, @Nullable final Number number3, @Nullable final String str15, @Nullable final Set set, final Number number4, @Nullable MailboxCallback<MailboxNullable<String>> mailboxCallback) {
        final C1RK A00 = C1Q4.A00(this);
        TraceInfo A01 = C1Q4.A01(mailboxCallback, A00, "MailboxAdvancedCryptoTransport.login");
        C1QE.A01(new MailboxCallback<Mailbox>() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.24
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(Mailbox mailbox) {
                String A012 = C1Q5.A01(MailboxAdvancedCryptoTransport.sHeaderFields, "DidLoginNotification");
                NotificationScope A002 = mailbox.getNotificationCenterCallbackManager().A00(new C1QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.24.1
                    @Override // kotlin.C1QH
                    public void onResult(@Nullable Map<Object, Object> map) {
                        C1RA.A01(A00, C1Q5.A00(MailboxAdvancedCryptoTransport.sHeaderFields, "ACTLoginTypeUserInfoKey", map));
                    }
                }, A012);
                A00.A05(A002, A012);
                MailboxAdvancedCryptoTransportJNI.dispatchVOOOOOOOOOOOOOOOOOOOOOOOZZZZZZZZZZZZ(22, mailbox, A002, list, str, number, str2, str3, str4, str5, str6, str7, str8, str9, number2, str10, str11, str12, str13, str14, number3, str15, set, number4, z, z2, z3, z4, z5, z6, z7, z8, z9, z10, z11, z12);
            }
        }, A00, this.mMailboxProvider, A01, "MailboxAdvancedCryptoTransport.login");
        return A00;
    }

    public MailboxAdvancedCryptoTransport(Mailbox mailbox) {
        super(mailbox, false);
    }

    public MailboxAdvancedCryptoTransport(C1QE c1qe) {
        super(c1qe);
    }
}
