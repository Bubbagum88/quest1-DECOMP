package com.oculus.auth.control.net;

import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import com.oculus.auth.net.ErrorsKt;
import com.oculus.auth.net.VerifyKt;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.AbstractC006006j;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C006906u;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0CJ;
import kotlin.C0E3;
import kotlin.C0KB;
import kotlin.C1Ho;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import retrofit.RestAdapter;
import retrofit.http.Field;
import retrofit.http.FormUrlEncoded;
import retrofit.http.Header;
import retrofit.http.POST;
import retrofit.http.Query;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001:\u0001\u0018B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0014\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000e2\u0006\u0010\u0010\u001a\u00020\u0011J2\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\u00112\u0006\u0010\u0015\u001a\u00020\u00112\b\u0010\u0016\u001a\u0004\u0018\u00010\u00112\b\u0010\u0017\u001a\u0004\u0018\u00010\u0011R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lcom/oculus/auth/control/net/FxMethods;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "adapter", "Lretrofit/RestAdapter;", "getAdapter", "()Lretrofit/RestAdapter;", "adapter$delegate", "Lcom/facebook/kinject/Lazy;", "methods", "Lcom/oculus/auth/control/net/FxMethods$Methods;", "listLinkedAccounts", "", "Lcom/oculus/auth/control/net/FxLinkedAccount;", "metaRootToken", "", "obtainLinkedAccountCredentials", "Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "obfuscatedAccountId", "appPackageName", "appId", "sessionToken", "Methods", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class FxMethods {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public final C1aK adapter$delegate;

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final Methods methods;

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\ba\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\u00020\u00032\b\b\u0001\u0010\u0004\u001a\u00020\u00052\b\b\u0001\u0010\u0006\u001a\u00020\u0005H'J&\u0010\u0007\u001a\u00020\b2\b\b\u0001\u0010\u0004\u001a\u00020\u00052\b\b\u0001\u0010\u0006\u001a\u00020\u00052\b\b\u0001\u0010\t\u001a\u00020\u0005H'¨\u0006\n"}, d2 = {"Lcom/oculus/auth/control/net/FxMethods$Methods;", "", "listLinkedAccounts", "Lcom/oculus/auth/control/net/FxLinkedAccountsResponse;", "authorization", "", "queryId", "obtainLinkedAccountCredentials", "Lcom/oculus/auth/control/net/FxLinkedAccountCredentialsResponse;", "vars", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @VisibleForTesting
    public interface Methods {
        @POST("/graphql")
        @NotNull
        FxLinkedAccountsResponse listLinkedAccounts(@Header("Authorization") @NotNull String authorization, @NotNull @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String queryId);

        @POST("/graphql")
        @FormUrlEncoded
        @NotNull
        FxLinkedAccountCredentialsResponse obtainLinkedAccountCredentials(@Header("Authorization") @NotNull String authorization, @NotNull @Query(GraphQLQueryConstants.GRAPHQL_QUERY_ID_KEY) String queryId, @Field("variables") @NotNull String vars);
    }

    @Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001H\n¢\u0006\u0002\b\u0003"}, d2 = {"<anonymous>", "", "Lcom/oculus/auth/control/net/FxLinkedAccount;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    /* renamed from: com.oculus.auth.control.net.FxMethods$listLinkedAccounts$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AbstractC006006j implements C0CJ<List<? extends FxLinkedAccount>> {
        public final /* synthetic */ String $metaRootToken;
        public final /* synthetic */ FxMethods this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(String str, FxMethods fxMethods) {
            super(0);
            this.$metaRootToken = str;
            this.this$0 = fxMethods;
        }

        @Override // kotlin.C0CJ
        @NotNull
        public final List<? extends FxLinkedAccount> invoke() throws HttpError {
            int i;
            String strA0l = C08530qc.A0l(this.$metaRootToken);
            Methods methods = this.this$0.methods;
            C03900dT.A03(strA0l);
            Iterable iterable = methods.listLinkedAccounts(strA0l, FxMethodsKt.QUERY_ID_LINKED_ACCOUNTS).accounts;
            if (iterable == null) {
                iterable = C0E3.A00;
            }
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            Iterator it = iterable.iterator();
            while (true) {
                i = 0;
                if (!it.hasNext()) {
                    break;
                }
                Object next = it.next();
                if (((FxLinkedAccount) next).type != null) {
                    arrayListA0j.add(next);
                }
            }
            for (Object obj : arrayListA0j) {
                int i2 = i + 1;
                if (i < 0) {
                    throw new ArithmeticException("Index overflow has happened.");
                }
                FxLinkedAccount fxLinkedAccount = (FxLinkedAccount) obj;
                VerifyKt.verifyResponseStringNotEmpty(fxLinkedAccount.obId, C003303x.A06("accounts[", "].obId", i));
                VerifyKt.verifyResponseStringNotEmpty(fxLinkedAccount.name, C003303x.A06("accounts[", "].name", i));
                i = i2;
            }
            return arrayListA0j;
        }
    }

    @Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    /* renamed from: com.oculus.auth.control.net.FxMethods$obtainLinkedAccountCredentials$1, reason: invalid class name and case insensitive filesystem */
    public static final class C12421 extends AbstractC006006j implements C0CJ<FxLinkedAccountCredentials> {
        public final /* synthetic */ String $appId;
        public final /* synthetic */ String $appPackageName;
        public final /* synthetic */ String $metaRootToken;
        public final /* synthetic */ String $obfuscatedAccountId;
        public final /* synthetic */ String $sessionToken;
        public final /* synthetic */ FxMethods this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public C12421(String str, String str2, String str3, String str4, String str5, FxMethods fxMethods) {
            super(0);
            this.$metaRootToken = str;
            this.$obfuscatedAccountId = str2;
            this.$appPackageName = str3;
            this.$appId = str4;
            this.$sessionToken = str5;
            this.this$0 = fxMethods;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // kotlin.C0CJ
        @NotNull
        public final FxLinkedAccountCredentials invoke() throws HttpError, C0KB {
            String strA0l = C08530qc.A0l(this.$metaRootToken);
            Pair[] pairArr = new Pair[4];
            pairArr[0] = new Pair("obfuscatedAccountId", this.$obfuscatedAccountId);
            pairArr[1] = new Pair("appPackageName", this.$appPackageName);
            pairArr[2] = new Pair("appId", this.$appId);
            String str = this.$sessionToken;
            pairArr[3] = new Pair("sessionToken", str != null ? ImmutableMap.A01("sensitive_string_value", str) : null);
            String strA08 = GraphQLParamsHelper.GSON_CONVERTER.A08(C006906u.A01(pairArr));
            Methods methods = this.this$0.methods;
            C03900dT.A03(strA0l);
            C03900dT.A03(strA08);
            FxLinkedAccountCredentials fxLinkedAccountCredentials = methods.obtainLinkedAccountCredentials(strA0l, FxMethodsKt.QUERY_ID_LINKED_ACCOUNT_CREDENTIALS, strA08).credentials;
            VerifyKt.verifyResponseNodeNotNull(fxLinkedAccountCredentials, "credentials");
            VerifyKt.verifyResponseStringNotEmpty(fxLinkedAccountCredentials.id, "id");
            VerifyKt.verifyResponseStringNotEmpty(fxLinkedAccountCredentials.token, "token");
            return fxLinkedAccountCredentials;
        }
    }

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[1];
        C08540qd.A1H(FxMethods.class, "adapter", "getAdapter()Lretrofit/RestAdapter;", interfaceC005706bArr);
        $$delegatedProperties = interfaceC005706bArr;
    }

    @Inject
    public FxMethods(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
        this.adapter$delegate = new C1aK(C08520qb.A0O(c1Ho.A00, AnonymousClass123.A4f));
        Object objCreate = getAdapter().create(Methods.class);
        C03900dT.A03(objCreate);
        this.methods = (Methods) objCreate;
    }

    @NotNull
    public final List<FxLinkedAccount> listLinkedAccounts(@NotNull String metaRootToken) throws HttpError, NetworkError {
        C03900dT.A01(0, metaRootToken);
        return (List) ErrorsKt.rethrowingRetrofitErrorAsMarshallableError(new AnonymousClass1(metaRootToken, this));
    }

    @NotNull
    public final FxLinkedAccountCredentials obtainLinkedAccountCredentials(@NotNull String metaRootToken, @NotNull String obfuscatedAccountId, @NotNull String appPackageName, @Nullable String appId, @Nullable String sessionToken) throws HttpError, NetworkError {
        C03900dT.A01(0, metaRootToken);
        C08520qb.A1F(obfuscatedAccountId, appPackageName);
        return (FxLinkedAccountCredentials) ErrorsKt.rethrowingRetrofitErrorAsMarshallableError(new C12421(metaRootToken, obfuscatedAccountId, appPackageName, appId, sessionToken, this));
    }

    private final RestAdapter getAdapter() {
        return (RestAdapter) C1aK.A01(this.adapter$delegate);
    }
}
