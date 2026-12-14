package com.facebook.advancedcryptotransport.mca;

import X.C02000zV;
import X.C02010zW;
import X.C0QH;
import X.C0QM;
import X.C0QT;
import X.C0QV;
import X.C0Qx;
import X.C0g7;
import androidx.core.util.Preconditions;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxFeature;
import com.facebook.msys.mca.MailboxFutureImpl;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.CQLResultSet;
import com.facebook.msys.mci.SqliteHolder;
import com.facebook.msys.mci.TraceInfo;
import com.facebook.msys.util.NotificationScope;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public class MailboxAdvancedCryptoTransport extends MailboxFeature {
    public static C0QM sHeaderFields = new C0QM() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.1
        @Override // X.C0QM
        public List getHeaderFieldsJni() {
            return MailboxAdvancedCryptoTransportJNI.getHeaderFields(0);
        }
    };
    public static final String sMailboxName = "MCAMailboxAdvancedCryptoTransport";

    public C0g7 loadSecureMessageFetchICDCMetadata(final int i, final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchICDCMetadata");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.16
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.16.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass16 anonymousClass16 = AnonymousClass16.this;
                        final CQLResultSet cQLResultSet = (CQLResultSet) ((Object[]) MailboxAdvancedCryptoTransportJNI.dispatchCqlOIJO(14, i, j, sqliteHolder))[0];
                        return new MailboxNullable(cQLResultSet == null ? null : new C0Qx(cQLResultSet) { // from class: X.1lD
                        });
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchICDCMetadata");
        return A0W;
    }

    public C0g7 loadSecureMessageFetchPeerDeviceChangeAlert(final int i, final long j, final int i2, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchPeerDeviceChangeAlert");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.12
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.12.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass12 anonymousClass12 = AnonymousClass12.this;
                        final CQLResultSet cQLResultSet = (CQLResultSet) ((Object[]) MailboxAdvancedCryptoTransportJNI.dispatchCqlOIIJO(10, i, i2, j, sqliteHolder))[0];
                        return new MailboxNullable(cQLResultSet == null ? null : new C0Qx(cQLResultSet) { // from class: X.1lE
                        });
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchPeerDeviceChangeAlert");
        return A0W;
    }

    public C0g7 loadSecureMessageFetchUnreadPeerDeviceChangeAlert(final int i, final long j, final int i2, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchUnreadPeerDeviceChangeAlert");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.20
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.20.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass20 anonymousClass20 = AnonymousClass20.this;
                        final CQLResultSet cQLResultSet = (CQLResultSet) ((Object[]) MailboxAdvancedCryptoTransportJNI.dispatchCqlOIIJO(18, i, i2, j, sqliteHolder))[0];
                        return new MailboxNullable(cQLResultSet == null ? null : new C0Qx(cQLResultSet) { // from class: X.1lH
                        });
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.loadSecureMessageFetchUnreadPeerDeviceChangeAlert");
        return A0W;
    }

    public C0g7 runActInsertTransportThread(final long j, final int i, final int i2, final Object obj, final Number number, final Number number2, final Number number3, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActInsertTransportThread");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.11
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.11.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass11 anonymousClass11 = AnonymousClass11.this;
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIIJOOOOO(9, i, i2, j, obj, number, number2, number3, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActInsertTransportThread");
        return A0W;
    }

    public C0g7 runActIsAllContactsDualSendEligible(final long j, final List list, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActIsAllContactsDualSendEligible");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.3
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.3.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass3 anonymousClass3 = AnonymousClass3.this;
                        return C02000zV.A0Y(MailboxAdvancedCryptoTransportJNI.dispatchCqlOJOO(1, j, list, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActIsAllContactsDualSendEligible");
        return A0W;
    }

    public C0g7 runActIsAllContactsWaAddressable(final long j, final List list, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActIsAllContactsWaAddressable");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.2
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.2.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                        return new MailboxNullable(((Object[]) MailboxAdvancedCryptoTransportJNI.dispatchCqlOJOO(0, j, list, sqliteHolder))[0]);
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActIsAllContactsWaAddressable");
        return A0W;
    }

    public C0g7 runInsertOrReplaceSecureMessageICDCAdditionalDevice(final int i, final long j, final int i2, final byte[] bArr, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runInsertOrReplaceSecureMessageICDCAdditionalDevice");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.14
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.14.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass14 anonymousClass14 = AnonymousClass14.this;
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIIJOO(12, i, i2, j, bArr, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runInsertOrReplaceSecureMessageICDCAdditionalDevice");
        return A0W;
    }

    public C0g7 runSecureMessageDeleteICDCAdditionalDevice(final int i, final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCAdditionalDevice");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.15
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.15.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass15 anonymousClass15 = AnonymousClass15.this;
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIJO(13, i, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCAdditionalDevice");
        return A0W;
    }

    public C0g7 runSecureMessageDeleteICDCMetadata(final int i, final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCMetadata");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.19
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.19.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass19 anonymousClass19 = AnonymousClass19.this;
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIJO(17, i, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageDeleteICDCMetadata");
        return A0W;
    }

    public C0g7 runSecureMessageFetchPeerDeviceInfoForUser(final int i, final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageFetchPeerDeviceInfoForUser");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.13
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.13.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass13 anonymousClass13 = AnonymousClass13.this;
                        return C02000zV.A0Y(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIJO(11, i, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageFetchPeerDeviceInfoForUser");
        return A0W;
    }

    public C0g7 runSecureMessageFetchTotalPeerDeviceChangeAlertCount(final int i, final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageFetchTotalPeerDeviceChangeAlertCount");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.22
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.22.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass22 anonymousClass22 = AnonymousClass22.this;
                        return C02000zV.A0Y(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIJO(20, i, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageFetchTotalPeerDeviceChangeAlertCount");
        return A0W;
    }

    public C0g7 runSecureMessageFetchUnreadPeerDeviceChangeAlertCount(final int i, final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageFetchUnreadPeerDeviceChangeAlertCount");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.21
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.21.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass21 anonymousClass21 = AnonymousClass21.this;
                        return C02000zV.A0Y(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIJO(19, i, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageFetchUnreadPeerDeviceChangeAlertCount");
        return A0W;
    }

    public C0g7 runSecureMessageUpdateICDCMetadataFailureData(final int i, final long j, final Number number, final Number number2, final int i2, final Number number3, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageUpdateICDCMetadataFailureData");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.18
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.18.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass18 anonymousClass18 = AnonymousClass18.this;
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIIJOOOO(16, i, i2, j, number, number2, number3, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageUpdateICDCMetadataFailureData");
        return A0W;
    }

    public C0g7 runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp(final int i, final Number number, final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.23
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.23.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass23 anonymousClass23 = AnonymousClass23.this;
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIJOO(21, i, j, number, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageUpdatePeerDeviceChangeAdminMessageFirstReadTimestamp");
        return A0W;
    }

    public C0g7 runSecureMessageUpsertICDCMetadata(final int i, final long j, final int i2, final byte[] bArr, final boolean z, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runSecureMessageUpsertICDCMetadata");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.17
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.17.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        AnonymousClass17 anonymousClass17 = AnonymousClass17.this;
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOIIJOOZ(15, i, i2, j, bArr, sqliteHolder, z));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runSecureMessageUpsertICDCMetadata");
        return A0W;
    }

    public static String getFieldDidRegistrationNotification() {
        return (String) sHeaderFields.get(7);
    }

    public static String getFieldRegistrationResultUserInfoKey() {
        return (String) sHeaderFields.get(15);
    }

    public C0g7 copyBadgeCountLimit() {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        C02000zV.A1B(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.34
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(10, mailbox);
                MailboxFutureImpl mailboxFutureImpl = A0W;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C02010zW.A0C(mailboxFutureImpl, dispatchOO);
            }
        }, A0W, this.mMailboxProvider);
        return A0W;
    }

    public C0g7 copyClientGroupNameLengthLimit() {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        C02000zV.A1B(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.35
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(11, mailbox);
                MailboxFutureImpl mailboxFutureImpl = A0W;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C02010zW.A0C(mailboxFutureImpl, dispatchOO);
            }
        }, A0W, this.mMailboxProvider);
        return A0W;
    }

    public C0g7 copyClientGroupParticipantsLimit() {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        C02000zV.A1B(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.36
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(12, mailbox);
                MailboxFutureImpl mailboxFutureImpl = A0W;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C02010zW.A0C(mailboxFutureImpl, dispatchOO);
            }
        }, A0W, this.mMailboxProvider);
        return A0W;
    }

    public C0g7 dozeModeChanged(final boolean z) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        C02000zV.A1B(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.39
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxAdvancedCryptoTransportJNI.dispatchVOZ(15, mailbox, z);
                A0W.setResult(null);
            }
        }, A0W, this.mMailboxProvider);
        return A0W;
    }

    public C0g7 dualSendTestSetup(final int i, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.dualSendTestSetup");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.37
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                final String str = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(9);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.37.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        Preconditions.checkNotNull(map);
                        A0W.setResult(MailboxFeature.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, str, 10));
                    }
                }, str);
                A0W.setNotification(str, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVIOO(13, i, mailbox, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.dualSendTestSetup");
        return A0W;
    }

    public C0g7 fetchPeerDevices(C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.fetchPeerDevices");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.30
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                final String str = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(11);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.30.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        Preconditions.checkNotNull(map);
                        A0W.setResult(MailboxFeature.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, str, 12));
                    }
                }, str);
                A0W.setNotification(str, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(6, mailbox, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.fetchPeerDevices");
        return A0W;
    }

    public C0g7 getConnectionDiagnostics() {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        C02000zV.A1B(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.38
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                Object dispatchOO = MailboxAdvancedCryptoTransportJNI.dispatchOO(14, mailbox);
                MailboxFutureImpl mailboxFutureImpl = A0W;
                if (dispatchOO == null) {
                    dispatchOO = null;
                }
                C02010zW.A0C(mailboxFutureImpl, dispatchOO);
            }
        }, A0W, this.mMailboxProvider);
        return A0W;
    }

    public C0g7 getIdentityInfoForUser(final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.getIdentityInfoForUser");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.26
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                String str = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(2);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.26.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        Preconditions.checkNotNull(map);
                        C02010zW.A0C(A0W, map.get(MailboxAdvancedCryptoTransport.sHeaderFields.get(14)));
                    }
                }, str);
                A0W.setNotification(str, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(2, j, mailbox, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.getIdentityInfoForUser");
        return A0W;
    }

    public C0g7 getIdentityInfoForUserV2(final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.getIdentityInfoForUserV2");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.27
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                String str = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(1);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.27.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        Preconditions.checkNotNull(map);
                        C02010zW.A0C(A0W, map.get(MailboxAdvancedCryptoTransport.sHeaderFields.get(13)));
                    }
                }, str);
                A0W.setNotification(str, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVJOO(3, j, mailbox, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.getIdentityInfoForUserV2");
        return A0W;
    }

    public C0g7 getLastKnownSkewMs() {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        C02000zV.A1B(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.33
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                A0W.setResult(MailboxAdvancedCryptoTransportJNI.dispatchOO(9, mailbox));
            }
        }, A0W, this.mMailboxProvider);
        return A0W;
    }

    public C0g7 handlePushNotificationWithConfigs(final Map map, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.handlePushNotificationWithConfigs");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.28
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                String str = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(3);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.28.1
                    @Override // X.C0QV
                    public void onResult(Map map2) {
                        A0W.setResult(null);
                    }
                }, str);
                A0W.setNotification(str, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVOOO(4, mailbox, map, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.handlePushNotificationWithConfigs");
        return A0W;
    }

    public C0g7 hiddenGroupThreadExists(C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.hiddenGroupThreadExists");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.29
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                final String str = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(4);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.29.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        Preconditions.checkNotNull(map);
                        A0W.setResult(MailboxFeature.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, str, 8));
                    }
                }, str);
                A0W.setNotification(str, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(5, mailbox, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.hiddenGroupThreadExists");
        return A0W;
    }

    public C0g7 loadActFetchThreadMetadata(final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.loadActFetchThreadMetadata");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.8
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.8.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        final CQLResultSet cQLResultSet = (CQLResultSet) ((Object[]) MailboxAdvancedCryptoTransportJNI.dispatchCqlOJO(6, j, sqliteHolder))[0];
                        return new MailboxNullable(cQLResultSet == null ? null : new C0Qx(cQLResultSet) { // from class: X.1l4
                        });
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.loadActFetchThreadMetadata");
        return A0W;
    }

    public C0g7 logout(C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.logout");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.25
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                String str = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(6);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.25.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        A0W.setResult(null);
                    }
                }, str);
                A0W.setNotification(str, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(1, mailbox, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.logout");
        return A0W;
    }

    public C0g7 notifyClockSkewChanged(final Map map) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        C02000zV.A1B(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.32
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxAdvancedCryptoTransportJNI.dispatchVOO(8, mailbox, map);
                A0W.setResult(null);
            }
        }, A0W, this.mMailboxProvider);
        return A0W;
    }

    public C0g7 removePeerDevice(final String str, final String str2, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.removePeerDevice");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.31
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                final String str3 = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(16);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.31.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        Preconditions.checkNotNull(map);
                        A0W.setResult(MailboxFeature.getNonNullNotificationValue(MailboxAdvancedCryptoTransport.sHeaderFields, map, str3, 17));
                    }
                }, str3);
                A0W.setNotification(str3, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVOOOO(7, mailbox, str, str2, A00);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.removePeerDevice");
        return A0W;
    }

    public C0g7 runActEchoDelete(C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActEchoDelete");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.5
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.5.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOO(3, sqliteHolder));
                    }

                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public /* bridge */ /* synthetic */ Object run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOO(3, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActEchoDelete");
        return A0W;
    }

    public C0g7 runActEchoManualDeserialize(C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActEchoManualDeserialize");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.4
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.4.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOO(2, sqliteHolder));
                    }

                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public /* bridge */ /* synthetic */ Object run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOO(2, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActEchoManualDeserialize");
        return A0W;
    }

    public C0g7 runActEchoSerialize(C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActEchoSerialize");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.6
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, false, 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.6.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public Boolean run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOO(4, sqliteHolder));
                    }

                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public /* bridge */ /* synthetic */ Object run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0i(MailboxAdvancedCryptoTransportJNI.dispatchCqlOO(4, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActEchoSerialize");
        return A0W;
    }

    public C0g7 runActFetchThreadCallAdmins(final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActFetchThreadCallAdmins");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.7
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.7.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0Y(MailboxAdvancedCryptoTransportJNI.dispatchCqlOJO(5, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActFetchThreadCallAdmins");
        return A0W;
    }

    public C0g7 runActFetchThreadEphemeral(final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActFetchThreadEphemeral");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.9
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.9.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0Y(MailboxAdvancedCryptoTransportJNI.dispatchCqlOJO(7, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActFetchThreadEphemeral");
        return A0W;
    }

    public C0g7 runActFetchThreadId(final long j, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.runActFetchThreadId");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.10
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                MailboxFeature.safeDispatchToDbConnectionAndResolve(mailbox, A0W, C02000zV.A0X(), 0, new MailboxFeature.DbConnectionResolutionCallback() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.10.1
                    @Override // com.facebook.msys.mca.MailboxFeature.DbConnectionResolutionCallback
                    public MailboxNullable run(Mailbox mailbox2, SqliteHolder sqliteHolder) {
                        return C02000zV.A0Y(MailboxAdvancedCryptoTransportJNI.dispatchCqlOJO(8, j, sqliteHolder));
                    }
                });
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.runActFetchThreadId");
        return A0W;
    }

    public MailboxAdvancedCryptoTransport(C0QT c0qt) {
        super(c0qt);
    }

    public C0g7 login(final List list, final String str, final Number number, final String str2, final String str3, final String str4, final String str5, final String str6, final String str7, final String str8, final String str9, final boolean z, final boolean z2, final boolean z3, final boolean z4, final boolean z5, final boolean z6, final boolean z7, final boolean z8, final boolean z9, final boolean z10, final Number number2, final boolean z11, final String str10, final boolean z12, final String str11, final String str12, final String str13, final String str14, final String str15, final Number number3, final String str16, final Set set, final Number number4, C0QH c0qh) {
        final MailboxFutureImpl A0W = C02000zV.A0W(this);
        TraceInfo A0Z = C02000zV.A0Z(c0qh, A0W, "MailboxAdvancedCryptoTransport.login");
        C02000zV.A1C(new C0QH() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.24
            @Override // X.C0QH
            public void onCompletion(Mailbox mailbox) {
                String str17 = (String) MailboxAdvancedCryptoTransport.sHeaderFields.get(5);
                NotificationScope A00 = mailbox.getNotificationCenterCallbackManager().A00(new C0QV() { // from class: com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport.24.1
                    @Override // X.C0QV
                    public void onResult(Map map) {
                        Preconditions.checkNotNull(map);
                        C02010zW.A0C(A0W, map.get(MailboxAdvancedCryptoTransport.sHeaderFields.get(0)));
                    }
                }, str17);
                A0W.setNotification(str17, A00);
                MailboxAdvancedCryptoTransportJNI.dispatchVOOOOOOOOOOOOOOOOOOOOOOOOZZZZZZZZZZZZ(0, mailbox, A00, list, str, number, str2, str3, str4, str5, str6, str7, str8, str9, number2, str10, str11, str12, str13, str14, str15, number3, str16, set, number4, z, z2, z3, z4, z5, z6, z7, z8, z9, z10, z11, z12);
            }
        }, A0W, this.mMailboxProvider, A0Z, "MailboxAdvancedCryptoTransport.login");
        return A0W;
    }

    public MailboxAdvancedCryptoTransport(Mailbox mailbox) {
        super(mailbox);
    }

    public MailboxAdvancedCryptoTransport(Mailbox mailbox, boolean z) {
        super(mailbox, z);
    }
}
