package com.oculus.auth.control;

import android.accounts.Account;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Application;
import android.content.Context;
import com.facebook.inject.BindAs;
import com.facebook.inject.ScopedOn;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.meta.MetaAccountControl;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import com.oculus.auth.control.base.AccountDriver;
import com.oculus.auth.control.base.AccountType;
import com.oculus.auth.control.base.LinkedAccountCredentialsProvider;
import com.oculus.auth.control.net.FxLinkedAccount;
import com.oculus.auth.control.net.FxLinkedAccountCredentials;
import com.oculus.auth.control.net.FxLinkedAccountType;
import com.oculus.auth.control.net.FxMethods;
import com.oculus.logbuffer.LogBuffer;
import java.io.PrintWriter;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.security.MessageDigest;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass006;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C006906u;
import kotlin.C00Q;
import kotlin.C03020aY;
import kotlin.C03070an;
import kotlin.C03900dT;
import kotlin.C03L;
import kotlin.C05D;
import kotlin.C07A;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0E2;
import kotlin.C0E3;
import kotlin.C0LA;
import kotlin.C0LB;
import kotlin.C0Qr;
import kotlin.C1Ho;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.InterfaceC008508c;
import kotlin.Lazy;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0096\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0007\u0018\u00002\u00020\u0001:\u0002HIB\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010%\u001a\u00020&2\u0006\u0010'\u001a\u00020(J\b\u0010)\u001a\u00020*H\u0002J&\u0010+\u001a\u000e\u0012\u0004\u0012\u00020-\u0012\u0004\u0012\u00020.0,2\u0006\u0010/\u001a\u0002002\b\u00101\u001a\u0004\u0018\u000100H\u0016J\u0016\u00102\u001a\b\u0012\u0004\u0012\u000204032\u0006\u00105\u001a\u000206H\u0002J4\u00107\u001a\u0014\u0012\u0004\u0012\u000208\u0012\n\u0012\b\u0012\u0004\u0012\u000209030,2\u0006\u0010:\u001a\u0002002\u0006\u0010/\u001a\u0002002\b\u00101\u001a\u0004\u0018\u000100H\u0002J\u0010\u0010;\u001a\u0002082\u0006\u0010<\u001a\u00020=H\u0002J\u0006\u0010>\u001a\u00020&J\u0012\u0010?\u001a\u0004\u0018\u0001082\u0006\u0010<\u001a\u00020=H\u0002J\u0018\u0010@\u001a\u0002002\u0006\u0010A\u001a\u0002002\u0006\u0010B\u001a\u000200H\u0002J(\u0010C\u001a\u000e\u0012\u0004\u0012\u00020-\u0012\u0004\u0012\u00020.0,2\b\u0010/\u001a\u0004\u0018\u0001002\b\u00101\u001a\u0004\u0018\u000100H\u0007J:\u0010D\u001a\u0018\u0012\u0014\u0012\u0012\u0012\u0006\u0012\u0004\u0018\u000104\u0012\u0006\u0012\u0004\u0018\u0001090E032\f\u0010F\u001a\b\u0012\u0004\u0012\u000204032\f\u0010G\u001a\b\u0012\u0004\u0012\u00020903H\u0002R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\bR\u001b\u0010\u000b\u001a\u00020\f8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u000f\u0010\n\u001a\u0004\b\r\u0010\u000eR\u001b\u0010\u0010\u001a\u00020\u00118BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0014\u0010\n\u001a\u0004\b\u0012\u0010\u0013R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u0015\u001a\u00020\u00168BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0019\u0010\n\u001a\u0004\b\u0017\u0010\u0018R\u001b\u0010\u001a\u001a\u00020\u001b8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u001e\u0010\n\u001a\u0004\b\u001c\u0010\u001dR\u001b\u0010\u001f\u001a\u00020 8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b#\u0010$\u001a\u0004\b!\u0010\"¨\u0006J"}, d2 = {"Lcom/oculus/auth/control/AccountSupervisor;", "Lcom/oculus/auth/control/base/LinkedAccountCredentialsProvider;", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "appContext", "Landroid/content/Context;", "getAppContext", "()Landroid/content/Context;", "appContext$delegate", "Lcom/facebook/kinject/Lazy;", "driverRegistry", "Lcom/oculus/auth/control/AccountDriverRegistry;", "getDriverRegistry", "()Lcom/oculus/auth/control/AccountDriverRegistry;", "driverRegistry$delegate", "fxMethods", "Lcom/oculus/auth/control/net/FxMethods;", "getFxMethods", "()Lcom/oculus/auth/control/net/FxMethods;", "fxMethods$delegate", "metaAccountControl", "Lcom/oculus/auth/authenticator/meta/MetaAccountControl;", "getMetaAccountControl", "()Lcom/oculus/auth/authenticator/meta/MetaAccountControl;", "metaAccountControl$delegate", "scheduler", "Lcom/oculus/auth/control/RebootScheduler;", "getScheduler", "()Lcom/oculus/auth/control/RebootScheduler;", "scheduler$delegate", "syncLog", "Lcom/oculus/logbuffer/LogBuffer;", "getSyncLog", "()Lcom/oculus/logbuffer/LogBuffer;", "syncLog$delegate", "Lkotlin/Lazy;", "dump", "", "writer", "Ljava/io/PrintWriter;", "numOfAmLinkedAccounts", "", "obtainCredentials", "", "Landroid/accounts/Account;", "Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "appPackageName", "", "appId", "queryAmAccounts", "", "Lcom/oculus/auth/control/AccountSupervisor$AmAccountWrapper;", "driver", "Lcom/oculus/auth/control/base/AccountDriver;", "queryFxAccounts", "Lcom/oculus/auth/control/base/AccountType;", "Lcom/oculus/auth/control/AccountSupervisor$FxAccountWrapper;", "metaRootToken", "regularType", "fxType", "Lcom/oculus/auth/control/net/FxLinkedAccountType;", "removeAllLinkedAccounts", "ssoType", "stableId", "accountName", "accountId", "syncAccounts", "zip", "Lkotlin/Pair;", "amAccounts", "fxAccounts", "AmAccountWrapper", "FxAccountWrapper", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
@BindAs(LinkedAccountCredentialsProvider.class)
@TargetApi(29)
/* loaded from: classes2.dex */
public final class AccountSupervisor implements LinkedAccountCredentialsProvider {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public final C1aK appContext$delegate;

    @NotNull
    public final C1aK driverRegistry$delegate;

    @NotNull
    public final C1aK fxMethods$delegate;

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final C1aK metaAccountControl$delegate;

    @NotNull
    public final C1aK scheduler$delegate;

    @NotNull
    public final Lazy syncLog$delegate;

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0083\b\u0018\u00002\u00020\u0001B\u0017\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000b\u0010\u000b\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001f\u0010\r\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0014"}, d2 = {"Lcom/oculus/auth/control/AccountSupervisor$AmAccountWrapper;", "", "stableId", "", "account", "Landroid/accounts/Account;", "(Ljava/lang/String;Landroid/accounts/Account;)V", "getAccount", "()Landroid/accounts/Account;", "getStableId", "()Ljava/lang/String;", "component1", "component2", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class AmAccountWrapper {

        @NotNull
        public final Account account;

        @Nullable
        public final String stableId;

        public AmAccountWrapper(@Nullable String str, @NotNull Account account) {
            C03900dT.A01(2, account);
            this.stableId = str;
            this.account = account;
        }

        @Nullable
        /* renamed from: component1, reason: from getter */
        public final String getStableId() {
            return this.stableId;
        }

        @NotNull
        /* renamed from: component2, reason: from getter */
        public final Account getAccount() {
            return this.account;
        }

        @NotNull
        public final AmAccountWrapper copy(@Nullable String stableId, @NotNull Account account) {
            C03900dT.A01(1, account);
            return new AmAccountWrapper(stableId, account);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof AmAccountWrapper) {
                    AmAccountWrapper amAccountWrapper = (AmAccountWrapper) other;
                    if (!C03900dT.A0C(this.stableId, amAccountWrapper.stableId) || !C03900dT.A0C(this.account, amAccountWrapper.account)) {
                    }
                }
                return false;
            }
            return true;
        }

        public static /* synthetic */ AmAccountWrapper copy$default(AmAccountWrapper amAccountWrapper, String str, Account account, int i, Object obj) {
            if ((i & 1) != 0) {
                str = amAccountWrapper.stableId;
            }
            if ((i & 2) != 0) {
                account = amAccountWrapper.account;
            }
            C03900dT.A01(1, account);
            return new AmAccountWrapper(str, account);
        }

        public int hashCode() {
            return (C08520qb.A06(this.stableId) * 31) + this.account.hashCode();
        }

        @NotNull
        public String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("AmAccountWrapper(stableId=");
            sbA0f.append(this.stableId);
            sbA0f.append(", account=");
            sbA0f.append(this.account);
            return C08520qb.A0l(sbA0f);
        }

        @NotNull
        public final Account getAccount() {
            return this.account;
        }

        @Nullable
        public final String getStableId() {
            return this.stableId;
        }
    }

    @Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0083\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0007HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0019"}, d2 = {"Lcom/oculus/auth/control/AccountSupervisor$FxAccountWrapper;", "", "stableId", "", "account", "Lcom/oculus/auth/control/net/FxLinkedAccount;", "credentials", "Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "(Ljava/lang/String;Lcom/oculus/auth/control/net/FxLinkedAccount;Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;)V", "getAccount", "()Lcom/oculus/auth/control/net/FxLinkedAccount;", "getCredentials", "()Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "getStableId", "()Ljava/lang/String;", "component1", "component2", "component3", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class FxAccountWrapper {

        @NotNull
        public final FxLinkedAccount account;

        @NotNull
        public final FxLinkedAccountCredentials credentials;

        @NotNull
        public final String stableId;

        public static /* synthetic */ FxAccountWrapper copy$default(FxAccountWrapper fxAccountWrapper, String str, FxLinkedAccount fxLinkedAccount, FxLinkedAccountCredentials fxLinkedAccountCredentials, int i, Object obj) {
            if ((i & 1) != 0) {
                str = fxAccountWrapper.stableId;
            }
            if ((i & 2) != 0) {
                fxLinkedAccount = fxAccountWrapper.account;
            }
            if ((i & 4) != 0) {
                fxLinkedAccountCredentials = fxAccountWrapper.credentials;
            }
            return fxAccountWrapper.copy(str, fxLinkedAccount, fxLinkedAccountCredentials);
        }

        @NotNull
        /* renamed from: component1, reason: from getter */
        public final String getStableId() {
            return this.stableId;
        }

        @NotNull
        /* renamed from: component2, reason: from getter */
        public final FxLinkedAccount getAccount() {
            return this.account;
        }

        @NotNull
        /* renamed from: component3, reason: from getter */
        public final FxLinkedAccountCredentials getCredentials() {
            return this.credentials;
        }

        @NotNull
        public final FxAccountWrapper copy(@NotNull String stableId, @NotNull FxLinkedAccount account, @NotNull FxLinkedAccountCredentials credentials) {
            C03900dT.A01(0, stableId);
            C08520qb.A1F(account, credentials);
            return new FxAccountWrapper(stableId, account, credentials);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof FxAccountWrapper) {
                    FxAccountWrapper fxAccountWrapper = (FxAccountWrapper) other;
                    if (!C03900dT.A0C(this.stableId, fxAccountWrapper.stableId) || !C03900dT.A0C(this.account, fxAccountWrapper.account) || !C03900dT.A0C(this.credentials, fxAccountWrapper.credentials)) {
                    }
                }
                return false;
            }
            return true;
        }

        public int hashCode() {
            return ((C08540qd.A06(this.stableId) + this.account.hashCode()) * 31) + this.credentials.hashCode();
        }

        @NotNull
        public String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("FxAccountWrapper(stableId=");
            sbA0f.append(this.stableId);
            sbA0f.append(", account=");
            sbA0f.append(this.account);
            sbA0f.append(", credentials=");
            sbA0f.append(this.credentials);
            return C08520qb.A0l(sbA0f);
        }

        public FxAccountWrapper(@NotNull String str, @NotNull FxLinkedAccount fxLinkedAccount, @NotNull FxLinkedAccountCredentials fxLinkedAccountCredentials) {
            C08520qb.A1F(str, fxLinkedAccount);
            C03900dT.A01(3, fxLinkedAccountCredentials);
            this.stableId = str;
            this.account = fxLinkedAccount;
            this.credentials = fxLinkedAccountCredentials;
        }

        @NotNull
        public final FxLinkedAccount getAccount() {
            return this.account;
        }

        @NotNull
        public final FxLinkedAccountCredentials getCredentials() {
            return this.credentials;
        }

        @NotNull
        public final String getStableId() {
            return this.stableId;
        }
    }

    @Inject
    public AccountSupervisor(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
        this.driverRegistry$delegate = new C1aK(C08530qc.A0G(AnonymousClass123.A1A));
        this.metaAccountControl$delegate = new C1aK(C08530qc.A0G(AnonymousClass123.A4x));
        this.fxMethods$delegate = new C1aK(C08520qb.A0O(c1Ho.A00, AnonymousClass123.A1l));
        this.appContext$delegate = new C1aK(C08520qb.A0O(this.kinjector.A00, AnonymousClass123.A3Z));
        final int i = AnonymousClass123.A6W;
        final Context appContext = getAppContext();
        C03900dT.A01(1, appContext);
        this.scheduler$delegate = new C1aK(new InterfaceC008508c<T>(appContext, i) { // from class: X.063

            @javax.annotation.Nullable
            public Context A00;
            public final int A01;
            public volatile T A02;

            @Override // kotlin.InterfaceC04230eN, javax.inject.Provider
            public final T get() {
                if (this.A02 == null) {
                    synchronized (this) {
                        if (this.A02 == null) {
                            this.A02 = (T) C04330eZ.A00(this.A00, this.A01);
                        }
                    }
                }
                return this.A02;
            }

            {
                this.A01 = i;
                this.A00 = appContext;
            }
        });
        this.syncLog$delegate = C03070an.A00(new AccountSupervisor$syncLog$2(this));
    }

    public final void dump(@NotNull PrintWriter writer) {
        C03900dT.A01(0, writer);
        writer.println("Most recent account sync attempts:");
        LogBuffer syncLog = getSyncLog();
        synchronized (syncLog.buffer) {
            Iterator<String> it = syncLog.buffer.iterator();
            while (it.hasNext()) {
                writer.print(AnonymousClass000.A0Z(it));
            }
        }
    }

    @Override // com.oculus.auth.control.base.LinkedAccountCredentialsProvider
    @NotNull
    public Map<Account, FxLinkedAccountCredentials> obtainCredentials(@NotNull String appPackageName, @Nullable String appId) {
        C03900dT.A01(0, appPackageName);
        return syncAccounts(appPackageName, appId);
    }

    public final void removeAllLinkedAccounts() {
        synchronized (this) {
            for (AccountType accountType : AccountType.values()) {
                AccountDriver accountDriverLookup = getDriverRegistry().lookup(accountType);
                Iterator<T> it = accountDriverLookup.getAccounts().iterator();
                while (it.hasNext()) {
                    accountDriverLookup.removeAccount((Account) it.next());
                }
            }
        }
    }

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[5];
        C08540qd.A1H(AccountSupervisor.class, "driverRegistry", "getDriverRegistry()Lcom/oculus/auth/control/AccountDriverRegistry;", interfaceC005706bArr);
        interfaceC005706bArr[1] = new C00Q(AccountSupervisor.class, "metaAccountControl", "getMetaAccountControl()Lcom/oculus/auth/authenticator/meta/MetaAccountControl;");
        interfaceC005706bArr[2] = new C00Q(AccountSupervisor.class, "fxMethods", "getFxMethods()Lcom/oculus/auth/control/net/FxMethods;");
        interfaceC005706bArr[3] = new C00Q(AccountSupervisor.class, "appContext", "getAppContext()Landroid/content/Context;");
        interfaceC005706bArr[4] = new C00Q(AccountSupervisor.class, "scheduler", "getScheduler()Lcom/oculus/auth/control/RebootScheduler;");
        $$delegatedProperties = interfaceC005706bArr;
    }

    private final Context getAppContext() {
        return (Context) C1aK.A01(this.appContext$delegate);
    }

    private final AccountDriverRegistry getDriverRegistry() {
        return (AccountDriverRegistry) C1aK.A01(this.driverRegistry$delegate);
    }

    private final FxMethods getFxMethods() {
        return (FxMethods) C1aK.A01(this.fxMethods$delegate);
    }

    private final MetaAccountControl getMetaAccountControl() {
        return (MetaAccountControl) C1aK.A01(this.metaAccountControl$delegate);
    }

    private final RebootScheduler getScheduler() {
        return (RebootScheduler) C1aK.A01(this.scheduler$delegate);
    }

    private final LogBuffer getSyncLog() {
        Object value = this.syncLog$delegate.getValue();
        C03900dT.A03(value);
        return (LogBuffer) value;
    }

    private final Map<AccountType, List<FxAccountWrapper>> queryFxAccounts(String metaRootToken, String appPackageName, String appId) throws HttpError, NetworkError {
        Account account;
        List<FxLinkedAccount> listListLinkedAccounts = getFxMethods().listLinkedAccounts(metaRootToken);
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
        for (Object obj : listListLinkedAccounts) {
            FxLinkedAccountType fxLinkedAccountType = ((FxLinkedAccount) obj).type;
            Object objA0j = linkedHashMapA0r.get(fxLinkedAccountType);
            if (objA0j == null) {
                objA0j = AnonymousClass000.A0j();
                linkedHashMapA0r.put(fxLinkedAccountType, objA0j);
            }
            ((List) objA0j).add(obj);
        }
        Iterator itA0n = AnonymousClass000.A0n(linkedHashMapA0r);
        while (true) {
            String accountMetadata = null;
            if (!itA0n.hasNext()) {
                break;
            }
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            FxLinkedAccountType fxLinkedAccountType2 = (FxLinkedAccountType) entryA0p.getKey();
            List list = (List) entryA0p.getValue();
            if (list.size() != 1) {
                C0Qr.A0F(AccountSupervisorKt.TAG, AnonymousClass000.A0T("Received more than 1 FX account of type ", fxLinkedAccountType2));
            }
            FxLinkedAccount fxLinkedAccount = (FxLinkedAccount) list.get(0);
            AccountDriver accountDriverLookup = getDriverRegistry().lookup(regularType(fxLinkedAccountType2));
            List<Account> accounts = accountDriverLookup.getAccounts();
            if (accounts.size() > 1) {
                C0Qr.A0F(AccountSupervisorKt.TAG, AnonymousClass000.A0T("Found more than 1 AM account corresponding to type ", fxLinkedAccountType2));
            }
            if ((!accounts.isEmpty()) && (account = accounts.get(0)) != null) {
                accountMetadata = accountDriverLookup.getAccountMetadata(account, AccountSupervisorKt.METADATA_KEY_PREVIOUS_TOKEN);
            }
            FxLinkedAccountCredentials fxLinkedAccountCredentialsObtainLinkedAccountCredentials = getFxMethods().obtainLinkedAccountCredentials(metaRootToken, fxLinkedAccount.obId, appPackageName, appId, accountMetadata);
            arrayListA0j.add(new FxAccountWrapper(stableId(fxLinkedAccount.name, fxLinkedAccountCredentialsObtainLinkedAccountCredentials.id), fxLinkedAccount, fxLinkedAccountCredentialsObtainLinkedAccountCredentials));
        }
        LinkedHashMap linkedHashMapA0r2 = C08540qd.A0r();
        for (Object obj2 : arrayListA0j) {
            AccountType accountTypeRegularType = regularType(((FxAccountWrapper) obj2).account.type);
            Object objA0j2 = linkedHashMapA0r2.get(accountTypeRegularType);
            if (objA0j2 == null) {
                objA0j2 = AnonymousClass000.A0j();
                linkedHashMapA0r2.put(accountTypeRegularType, objA0j2);
            }
            ((List) objA0j2).add(obj2);
        }
        ArrayList<FxAccountWrapper> arrayListA0j2 = AnonymousClass000.A0j();
        for (Object obj3 : arrayListA0j) {
            if (((FxAccountWrapper) obj3).account.sso) {
                arrayListA0j2.add(obj3);
            }
        }
        ArrayList<Pair> arrayListA0j3 = AnonymousClass000.A0j();
        for (FxAccountWrapper fxAccountWrapper : arrayListA0j2) {
            AccountType accountTypeSsoType = ssoType(fxAccountWrapper.account.type);
            if (accountTypeSsoType != null) {
                C08540qd.A1K(accountTypeSsoType, fxAccountWrapper, arrayListA0j3);
            }
        }
        LinkedHashMap linkedHashMapA0r3 = C08540qd.A0r();
        for (Pair pair : arrayListA0j3) {
            Object obj4 = pair.first;
            Object objA0j3 = linkedHashMapA0r3.get(obj4);
            if (objA0j3 == null) {
                objA0j3 = AnonymousClass000.A0j();
                linkedHashMapA0r3.put(obj4, objA0j3);
            }
            ((List) objA0j3).add(pair.second);
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(linkedHashMapA0r2);
        linkedHashMap.putAll(linkedHashMapA0r3);
        return linkedHashMap;
    }

    private final String stableId(String accountName, String accountId) {
        C0LB c0lb = C03020aY.A00;
        String strA02 = C003303x.A02("com.oculus.auth.control", accountId);
        Charset charset = StandardCharsets.UTF_8;
        C07A c07aA00 = c0lb.A00();
        byte[] bytes = strA02.toString().getBytes(charset);
        C05D c05d = (C05D) c07aA00;
        if (bytes == null) {
            throw null;
        }
        int length = bytes.length;
        C03L c03l = (C03L) c05d;
        C03L.A00(c03l);
        c03l.A02.update(bytes, 0, length);
        C03L c03l2 = (C03L) c07aA00;
        C03L.A00(c03l2);
        c03l2.A00 = true;
        int i = c03l2.A01;
        MessageDigest messageDigest = c03l2.A02;
        int digestLength = messageDigest.getDigestLength();
        byte[] bArrDigest = messageDigest.digest();
        if (i != digestLength) {
            bArrDigest = Arrays.copyOf(bArrDigest, i);
        }
        String string = new C0LA(bArrDigest).toString();
        C03900dT.A03(string);
        return C003303x.A04(accountName, string, '|');
    }

    /* JADX WARN: Multi-variable type inference failed */
    @SuppressLint({"CatchGeneralException", "EmptyCatchBlock"})
    @NotNull
    public final Map<Account, FxLinkedAccountCredentials> syncAccounts(@Nullable String appPackageName, @Nullable String appId) throws HttpError, NetworkError {
        String rootToken = getMetaAccountControl().getRootToken();
        if (rootToken == null) {
            C0E2 c0e2 = C0E2.A00;
            C03900dT.A08(c0e2, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            return c0e2;
        }
        String packageName = appPackageName == null ? getAppContext().getPackageName() : appPackageName;
        LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        ArrayList arrayListA0j2 = AnonymousClass000.A0j();
        ArrayList arrayListA0j3 = AnonymousClass000.A0j();
        synchronized (this) {
            try {
                C03900dT.A05(packageName);
                Map<AccountType, List<FxAccountWrapper>> mapQueryFxAccounts = queryFxAccounts(rootToken, packageName, appId);
                for (AccountType accountType : AccountType.values()) {
                    AccountDriver accountDriverLookup = getDriverRegistry().lookup(accountType);
                    List<AmAccountWrapper> listQueryAmAccounts = queryAmAccounts(accountDriverLookup);
                    List<FxAccountWrapper> listA0u = C08540qd.A0u(accountType, mapQueryFxAccounts);
                    if (listA0u == null) {
                        listA0u = C0E3.A00;
                    }
                    Iterator<T> it = zip(listQueryAmAccounts, listA0u).iterator();
                    while (it.hasNext()) {
                        Pair pair = (Pair) it.next();
                        AmAccountWrapper amAccountWrapper = (AmAccountWrapper) pair.first;
                        FxAccountWrapper fxAccountWrapper = (FxAccountWrapper) pair.second;
                        if (fxAccountWrapper == null) {
                            if (amAccountWrapper == null) {
                                throw AnonymousClass000.A0J("Required value was null.".toString());
                            }
                            accountDriverLookup.removeAccount(amAccountWrapper.account);
                            arrayListA0j.add(amAccountWrapper.account);
                            if (accountType == AccountType.FACEBOOK) {
                                getScheduler().scheduleUnlinkReboot();
                            }
                        } else if (amAccountWrapper == null) {
                            Account accountAddAccount = accountDriverLookup.addAccount(C006906u.A01(new Pair(AccountSupervisorKt.METADATA_KEY_STABLE_ID, fxAccountWrapper.stableId), new Pair(AccountSupervisorKt.METADATA_KEY_PREVIOUS_TOKEN, fxAccountWrapper.credentials.token)));
                            linkedHashMapA0r.put(accountAddAccount, fxAccountWrapper.credentials);
                            arrayListA0j2.add(accountAddAccount);
                        } else {
                            if (!accountType.getSso()) {
                                accountDriverLookup.setAccountMetadata(amAccountWrapper.account, AccountSupervisorKt.METADATA_KEY_PREVIOUS_TOKEN, fxAccountWrapper.credentials.token);
                            }
                            linkedHashMapA0r.put(amAccountWrapper.account, fxAccountWrapper.credentials);
                            arrayListA0j3.add(amAccountWrapper.account);
                        }
                    }
                }
                if (numOfAmLinkedAccounts() == 0) {
                    getScheduler().cancelAccountSyncFailureReboot();
                } else {
                    getScheduler().rescheduleAccountSyncFailureReboot();
                }
                getSyncLog().A00(null, AnonymousClass000.A0U(appPackageName, C08520qb.A0o(arrayListA0j, arrayListA0j2, arrayListA0j3)));
            } catch (Exception e) {
                if (numOfAmLinkedAccounts() == 0) {
                    getScheduler().cancelAccountSyncFailureReboot();
                }
                getSyncLog().A00(e, AnonymousClass000.A0U(appPackageName, C08520qb.A0o(arrayListA0j, arrayListA0j2, arrayListA0j3)));
                throw e;
            } catch (Throwable th) {
                if (numOfAmLinkedAccounts() == 0) {
                    getScheduler().cancelAccountSyncFailureReboot();
                } else {
                    getScheduler().rescheduleAccountSyncFailureReboot();
                }
                getSyncLog().A00(null, AnonymousClass000.A0U(appPackageName, C08520qb.A0o(arrayListA0j, arrayListA0j2, arrayListA0j3)));
                throw th;
            }
        }
        return linkedHashMapA0r;
    }

    private final int numOfAmLinkedAccounts() {
        return getDriverRegistry().lookup(AccountType.FACEBOOK).getAccounts().size();
    }

    private final List<AmAccountWrapper> queryAmAccounts(AccountDriver driver) {
        List<Account> accounts = driver.getAccounts();
        ArrayList arrayListA0q = C08520qb.A0q(accounts);
        for (Account account : accounts) {
            arrayListA0q.add(new AmAccountWrapper(driver.getAccountMetadata(account, AccountSupervisorKt.METADATA_KEY_STABLE_ID), account));
        }
        return arrayListA0q;
    }

    private final AccountType regularType(FxLinkedAccountType fxType) {
        for (AccountType accountType : AccountType.values()) {
            if (accountType.getFxAccountType() == fxType && !accountType.getSso()) {
                return accountType;
            }
        }
        throw AnonymousClass000.A0J("Required value was null.".toString());
    }

    private final AccountType ssoType(FxLinkedAccountType fxType) {
        for (AccountType accountType : AccountType.values()) {
            if (accountType.getFxAccountType() == fxType && accountType.getSso()) {
                return accountType;
            }
        }
        return null;
    }

    private final List<Pair<AmAccountWrapper, FxAccountWrapper>> zip(List<AmAccountWrapper> amAccounts, List<FxAccountWrapper> fxAccounts) {
        ArrayList arrayListA0q = C08520qb.A0q(amAccounts);
        Iterator<T> it = amAccounts.iterator();
        while (true) {
            Object obj = null;
            if (!it.hasNext()) {
                break;
            }
            AmAccountWrapper amAccountWrapper = (AmAccountWrapper) it.next();
            Iterator<T> it2 = fxAccounts.iterator();
            while (true) {
                if (it2.hasNext()) {
                    Object next = it2.next();
                    if (C03900dT.A0C(((FxAccountWrapper) next).stableId, amAccountWrapper.stableId)) {
                        obj = next;
                        break;
                    }
                }
            }
            C08540qd.A1K(amAccountWrapper, obj, arrayListA0q);
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (Object obj2 : fxAccounts) {
            FxAccountWrapper fxAccountWrapper = (FxAccountWrapper) obj2;
            if (!(amAccounts instanceof Collection) || !amAccounts.isEmpty()) {
                Iterator<T> it3 = amAccounts.iterator();
                while (it3.hasNext()) {
                    if (C03900dT.A0C(((AmAccountWrapper) it3.next()).stableId, fxAccountWrapper.stableId)) {
                        break;
                    }
                }
            }
            arrayListA0j.add(obj2);
        }
        ArrayList arrayListA0q2 = C08520qb.A0q(arrayListA0j);
        Iterator it4 = arrayListA0j.iterator();
        while (it4.hasNext()) {
            C08540qd.A1K(null, it4.next(), arrayListA0q2);
        }
        return AnonymousClass006.A03(arrayListA0q2, arrayListA0q);
    }
}
