package com.oculus.common.socialtablet.user;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.AbstractC04140jt;
import kotlin.C10242av;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.InterfaceC067613o;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountTypeChecker {
    public static final String TAG = LoggingUtil.tag(AccountTypeChecker.class);
    public final Context mContext;

    public static /* synthetic */ void lambda$isUnifiedAccount$5(Boolean bool) throws Exception {
    }

    public static /* synthetic */ void lambda$queryAccountType$3(AccountType accountType) throws Exception {
    }

    @VisibleForTesting
    public AbstractC04140jt<Boolean> queryFBLinkStatus() {
        return new FBLinkingFetcher(this.mContext).mLinkStatusQuery;
    }

    public AccountTypeChecker(Context context) {
        this.mContext = context;
    }

    private AbstractC04140jt<Boolean> isUnifiedAccount() {
        return queryFBLinkStatus().A0A(C10242av.A00()).A0B(new C13Q() { // from class: com.oculus.common.socialtablet.user.AccountTypeChecker$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(AccountTypeChecker.TAG, "Failed to determine link status", (Throwable) obj);
            }
        }).A0C(new C13Q() { // from class: com.oculus.common.socialtablet.user.AccountTypeChecker$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        });
    }

    public static /* synthetic */ AccountType lambda$queryAccountType$0(Boolean bool) throws Exception {
        return bool.booleanValue() ? AccountType.UNIFIED : AccountType.LEGACY;
    }

    /* renamed from: lambda$queryAccountType$1$com-oculus-common-socialtablet-user-AccountTypeChecker, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m134xce43675b(Boolean bool) throws Exception {
        return bool.booleanValue() ? AbstractC04140jt.A04(AccountType.SIMILE) : isUnifiedAccount().A0E(new C13M() { // from class: com.oculus.common.socialtablet.user.AccountTypeChecker$$ExternalSyntheticLambda4
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return AccountTypeChecker.lambda$queryAccountType$0((Boolean) obj);
            }
        });
    }

    public AbstractC04140jt<AccountType> queryAccountType() {
        String forceAccountType = OverrideUtil.forceAccountType();
        return forceAccountType != null ? AbstractC04140jt.A04(AccountType.valueOf(forceAccountType)) : SimileAccountUtil.queryIsSimileAccount(this.mContext).A0D(new C13M() { // from class: com.oculus.common.socialtablet.user.AccountTypeChecker$$ExternalSyntheticLambda3
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return AccountTypeChecker.this.m134xce43675b((Boolean) obj);
            }
        }).A0F(new C13M() { // from class: com.oculus.common.socialtablet.user.AccountTypeChecker$$ExternalSyntheticLambda5
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return AccountType.UNKNOWN;
            }
        }).A0C(new C13Q() { // from class: com.oculus.common.socialtablet.user.AccountTypeChecker$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        });
    }
}
