package com.oculus.panelapp.people.data;

import android.app.Application;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.fbauth.FBUser;
import com.oculus.common.socialtablet.user.OverrideUtil;
import com.oculus.panelapp.people.data.PeopleAccountManager;
import io.reactivex.annotations.Nullable;
import java.util.Optional;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.AbstractC04140jt;
import kotlin.C13M;
import kotlin.C13P;
import kotlin.C13Q;
import kotlin.C1Ge;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PeopleAccountManager {
    public static final String NOT_FOUND = "";
    public final AbstractC04140jt<String> mFBAccessTokenFetcher;
    public final AtomicReference<String> mFBId = new AtomicReference<>(null);
    public final AbstractC04140jt<String> mFBIdFetcher;
    public final AbstractC04140jt<String> mOcAccessTokenFetcher;

    public static /* synthetic */ String lambda$new$0(Throwable th) throws Exception {
        return "";
    }

    public static /* synthetic */ String lambda$new$1(Throwable th) throws Exception {
        return "";
    }

    public static class Result {

        @Nullable
        public final String fbAccessToken;

        @Nullable
        public final String fbId;
        public final String ocAccessToken;

        public Result(String str, String str2, String str3) {
            this.fbId = "".equals(str2) ? null : str2;
            this.fbAccessToken = "".equals(str3) ? null : str3;
            this.ocAccessToken = str;
        }
    }

    public void destroy() {
        this.mFBId.set(null);
    }

    public Optional<String> getFBId() {
        return Optional.ofNullable(this.mFBId.get());
    }

    /* renamed from: lambda$new$2$com-oculus-panelapp-people-data-PeopleAccountManager, reason: not valid java name */
    public /* synthetic */ void m644xf39638ff(String str) throws Exception {
        AtomicReference<String> atomicReference = this.mFBId;
        if ("".equals(str)) {
            str = null;
        }
        atomicReference.set(str);
    }

    public AbstractC04140jt<String> queryFBAccessToken() {
        return this.mFBAccessTokenFetcher;
    }

    public AbstractC04140jt<String> queryFBId() {
        return this.mFBIdFetcher;
    }

    public AbstractC04140jt<String> queryOCAccessToken() {
        return this.mOcAccessTokenFetcher;
    }

    @VisibleForTesting
    public PeopleAccountManager(AbstractC04140jt<String> abstractC04140jt, AbstractC04140jt<String> abstractC04140jt2, AbstractC04140jt<String> abstractC04140jt3) {
        this.mOcAccessTokenFetcher = abstractC04140jt.A08();
        this.mFBAccessTokenFetcher = OverrideUtil.forceFBUnlink() ? AbstractC04140jt.A04("") : abstractC04140jt2.A0F(new C13M() { // from class: com.oculus.panelapp.people.data.PeopleAccountManager$$ExternalSyntheticLambda3
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return "";
            }
        }).A08();
        this.mFBIdFetcher = (OverrideUtil.forceFBUnlink() ? AbstractC04140jt.A04("") : abstractC04140jt3).A0F(new C13M() { // from class: com.oculus.panelapp.people.data.PeopleAccountManager$$ExternalSyntheticLambda4
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return "";
            }
        }).A0C(new C13Q() { // from class: com.oculus.panelapp.people.data.PeopleAccountManager$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                PeopleAccountManager.this.m644xf39638ff((String) obj);
            }
        }).A08();
    }

    public static PeopleAccountManager initialize(Application application, OkHttpClient okHttpClient) {
        FBAccountManager.initialize(application);
        C1Ge.A0v(application);
        return new PeopleAccountManager(C1Ge.A0N(application, okHttpClient).queryAccessToken(), FBAuthManager.queryAccessToken(), FBAccountManager.queryUser().A0E(new C13M() { // from class: com.oculus.panelapp.people.data.PeopleAccountManager$$ExternalSyntheticLambda2
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ((FBUser) obj).mUserId;
            }
        }));
    }

    public AbstractC04140jt<Result> initialize() {
        return AbstractC04140jt.A01(this.mOcAccessTokenFetcher, this.mFBIdFetcher, this.mFBAccessTokenFetcher, new C13P() { // from class: com.oculus.panelapp.people.data.PeopleAccountManager$$ExternalSyntheticLambda1
            @Override // kotlin.C13P
            public final Object apply(Object obj, Object obj2, Object obj3) {
                return new PeopleAccountManager.Result((String) obj, (String) obj2, (String) obj3);
            }
        });
    }
}
