package com.oculus.panelapp.messenger;

import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.fbauth.FBUser;
import com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer;
import com.oculus.common.socialtablet.user.AccountType;
import com.oculus.common.socialtablet.user.OverrideUtil;
import com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04210k0;
import kotlin.C0Bu;
import kotlin.C12U;
import kotlin.C13M;
import kotlin.C13P;
import kotlin.C13T;
import kotlin.C1Gf;
import kotlin.InterfaceC067613o;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerBasePanelAppInitializer {
    public static final String MESSENGER_ACTION = "messenger_initialziation";
    public static final String MESSENGER_SURFACE = "messenger_tablet";
    public final UserAppScopedAuthHelper mAuthHelper;
    public final BasePanelAppInitializer mBaseInitialzier;
    public final AbstractC04140jt<String> mFbAccessTokenQuery;
    public final AbstractC04140jt<FBUser> mFbAccountQuery;

    public static /* synthetic */ Pair lambda$querySimileResult$2(Throwable th) throws Exception {
        return new Pair(null, null);
    }

    public static class Result {
        public final AccountType accountType;

        @Nullable
        public final String fbAccessToken;

        @Nullable
        public final FBUser fbUser;
        public final boolean isFBLinked;
        public final String ocAccessToken;

        /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
        
            if (r3 == null) goto L6;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public Result(@androidx.annotation.Nullable com.oculus.common.socialtablet.fbauth.FBUser r2, @androidx.annotation.Nullable java.lang.String r3, java.lang.String r4, com.oculus.common.socialtablet.user.AccountType r5) {
            /*
                r1 = this;
                r1.<init>()
                r1.fbUser = r2
                r1.fbAccessToken = r3
                r1.ocAccessToken = r4
                r1.accountType = r5
                if (r2 == 0) goto L10
                r0 = 1
                if (r3 != 0) goto L11
            L10:
                r0 = 0
            L11:
                r1.isFBLinked = r0
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer.Result.<init>(com.oculus.common.socialtablet.fbauth.FBUser, java.lang.String, java.lang.String, com.oculus.common.socialtablet.user.AccountType):void");
        }
    }

    public static /* synthetic */ Result lambda$queryOcAccessToken$4(Pair pair, AccountType accountType, String str) throws Exception {
        return new Result((FBUser) pair.first, (String) pair.second, str, accountType);
    }

    public static /* synthetic */ Result lambda$queryResult$1(AccountType accountType, FBUser fBUser, String str, String str2) throws Exception {
        return new Result(fBUser, str, str2, accountType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: queryOcAccessToken, reason: merged with bridge method [inline-methods] */
    public AbstractC04140jt<Result> m332xc44f2b75(final Pair<FBUser, String> pair, final AccountType accountType) {
        return this.mAuthHelper.queryAccessToken().A0E(new C13M() { // from class: com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer$$ExternalSyntheticLambda2
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return MessengerBasePanelAppInitializer.lambda$queryOcAccessToken$4(pair, accountType, (String) obj);
            }
        });
    }

    private AbstractC04140jt<Result> queryResult(final AccountType accountType) {
        return AbstractC04140jt.A01(this.mFbAccountQuery, this.mFbAccessTokenQuery, this.mAuthHelper.queryAccessToken(), new C13P() { // from class: com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer$$ExternalSyntheticLambda1
            @Override // kotlin.C13P
            public final Object apply(Object obj, Object obj2, Object obj3) {
                return new MessengerBasePanelAppInitializer.Result((FBUser) obj, (String) obj2, (String) obj3, AccountType.this);
            }
        });
    }

    public AbstractC04210k0<Result> initialize() {
        return C12U.A02(new C0Bu(this.mBaseInitialzier.initialize(MESSENGER_SURFACE, MESSENGER_ACTION), new C13M() { // from class: com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer$$ExternalSyntheticLambda3
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return MessengerBasePanelAppInitializer.this.m331xee344f3e((AccountType) obj);
            }
        }));
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-messenger-MessengerBasePanelAppInitializer, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m331xee344f3e(AccountType accountType) throws Exception {
        return AccountType.SIMILE.equals(accountType) ? querySimileResult(accountType) : queryResult(accountType);
    }

    public MessengerBasePanelAppInitializer(BasePanelAppInitializer basePanelAppInitializer, UserAppScopedAuthHelper userAppScopedAuthHelper, AbstractC04140jt<FBUser> abstractC04140jt, AbstractC04140jt<String> abstractC04140jt2) {
        this.mBaseInitialzier = basePanelAppInitializer;
        this.mAuthHelper = userAppScopedAuthHelper;
        this.mFbAccountQuery = abstractC04140jt;
        this.mFbAccessTokenQuery = abstractC04140jt2;
    }

    private AbstractC04140jt<Result> querySimileResult(final AccountType accountType) {
        return OverrideUtil.forceFBUnlink() ? m332xc44f2b75(new Pair<>(null, null), accountType) : AbstractC04140jt.A02(this.mFbAccountQuery, this.mFbAccessTokenQuery, new C13T() { // from class: com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer$$ExternalSyntheticLambda0
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }).A0F(new C13M() { // from class: com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer$$ExternalSyntheticLambda5
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return new Pair(null, null);
            }
        }).A0D(new C13M() { // from class: com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer$$ExternalSyntheticLambda4
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return MessengerBasePanelAppInitializer.this.m332xc44f2b75(accountType, (Pair) obj);
            }
        });
    }

    public MessengerBasePanelAppInitializer(BasePanelAppInitializer basePanelAppInitializer, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this(basePanelAppInitializer, userAppScopedAuthHelper, FBAccountManager.queryUser(), FBAuthManager.queryAccessToken());
    }
}
