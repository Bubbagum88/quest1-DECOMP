package com.oculus.react;

import X.AbstractC03250Dx;
import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11960fg;
import X.AbstractC17270qV;
import X.AbstractC220410t;
import X.AbstractC30911e2;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass035;
import X.AnonymousClass121;
import X.AnonymousClass130;
import X.C11970fh;
import X.C12060fs;
import X.C12D;
import X.C18360sd;
import X.C18880tv;
import X.C19190uS;
import X.C1JV;
import X.C1VU;
import X.C20620xE;
import X.C220910y;
import X.InterfaceC11790fN;
import X.InterfaceC17250qS;
import X.InterfaceC20610xD;
import com.facebook.react.bridge.Arguments;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl;
import com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlinx.coroutines.CoroutineExceptionHandler;

@ReactModule(name = "AccountAuth", needsEagerInit = true)
/* loaded from: classes.dex */
public final class AccountAuthModule extends AbstractC17270qV {
    public InterfaceC17250qS A00;
    public final InterfaceC11790fN A01;

    public /* synthetic */ AccountAuthModule(AbstractC05910Op abstractC05910Op, boolean z, boolean z2, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? false : z, (i & 4) != 0 ? false : z2);
    }

    public static C1JV A00(Promise promise) {
        return new C1JV(promise, CoroutineExceptionHandler.A00, 0);
    }

    public static C1JV A01(Promise promise) {
        C12060fs.A0P(promise, 0);
        return new C1JV(promise, CoroutineExceptionHandler.A00, 0);
    }

    @Override // X.AbstractC17270qV
    public final void explicitlyInvalidateFBTokens(Promise promise) throws Exception {
        C12060fs.A0P(promise, 0);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) this.A00;
        InterfaceC20610xD interfaceC20610xD = accountAuthProviderImpl.A0D;
        int iA00 = C20620xE.A00(interfaceC20610xD);
        try {
            interfaceC20610xD.AN1(iA00, "com.facebook.sso", null);
            AccountAuthProviderImpl.A0C(accountAuthProviderImpl, Integer.valueOf(iA00));
            interfaceC20610xD.A4T(iA00, null, true);
            promise.resolve(null);
        } catch (Exception e) {
            interfaceC20610xD.A4T(iA00, e.toString(), false);
            throw e;
        }
    }

    @Override // X.AbstractC17270qV
    public final void explicitlyInvalidateIGTokens(String str, Promise promise) throws Exception {
        boolean zA0e = C12060fs.A0e(str, promise);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) this.A00;
        InterfaceC20610xD interfaceC20610xD = accountAuthProviderImpl.A0D;
        int iA00 = C20620xE.A00(interfaceC20610xD);
        try {
            interfaceC20610xD.AN1(iA00, "com.instagram.sso", str);
            AccountAuthProviderImpl.A0D(accountAuthProviderImpl, Integer.valueOf(iA00), str);
            interfaceC20610xD.A4T(iA00, null, zA0e);
            promise.resolve(null);
        } catch (Exception e) {
            interfaceC20610xD.A4T(iA00, e.toString(), false);
            throw e;
        }
    }

    @Override // X.AbstractC17270qV
    public final void explicitlyInvalidateOCMetaTokens(Promise promise) throws Exception {
        C12060fs.A0P(promise, 0);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) this.A00;
        OculusAccountAuthProvider.A01((OculusAccountAuthProvider) accountAuthProviderImpl.A0M.getValue());
        InterfaceC20610xD interfaceC20610xD = accountAuthProviderImpl.A0D;
        int iA00 = C20620xE.A00(interfaceC20610xD);
        try {
            interfaceC20610xD.AN1(iA00, "com.meta", null);
            AccountAuthProviderImpl.A0B(accountAuthProviderImpl, Integer.valueOf(iA00));
            interfaceC20610xD.A4T(iA00, null, true);
            promise.resolve(null);
        } catch (Exception e) {
            interfaceC20610xD.A4T(iA00, e.toString(), false);
            throw e;
        }
    }

    @Override // X.AbstractC17270qV
    public final void explicitlyInvalidateTHTokens(String str, Promise promise) throws Exception {
        boolean zA0e = C12060fs.A0e(str, promise);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) this.A00;
        InterfaceC20610xD interfaceC20610xD = accountAuthProviderImpl.A0D;
        int iA00 = C20620xE.A00(interfaceC20610xD);
        try {
            interfaceC20610xD.AN1(iA00, "com.threads.sso", str);
            Integer numValueOf = Integer.valueOf(iA00);
            List listAsList = Arrays.asList("th_foa_1p_uat", "th_accountid", "th_sessionid", "th_userid");
            ArrayList arrayListA02 = AbstractC03250Dx.A02(listAsList);
            Iterator it = listAsList.iterator();
            while (it.hasNext()) {
                arrayListA02.add(AbstractC10410d4.A0O(AnonymousClass001.A0k(it), "_", str));
            }
            C18360sd c18360sd = accountAuthProviderImpl.A0C;
            Set<String> setA5Q = c18360sd.getValue().A5Q();
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            for (String str2 : setA5Q) {
                if (arrayListA02.contains(str2)) {
                    arrayListA0t.add(str2);
                }
            }
            Iterator it2 = arrayListA0t.iterator();
            while (it2.hasNext()) {
                AccountAuthProviderImpl.A0A(accountAuthProviderImpl, c18360sd.getValue(), numValueOf, AnonymousClass001.A0k(it2), "com.threads.sso");
            }
            interfaceC20610xD.A4T(iA00, null, zA0e);
            promise.resolve(null);
        } catch (Exception e) {
            interfaceC20610xD.A4T(iA00, e.toString(), false);
            throw e;
        }
    }

    @Override // X.AbstractC17270qV
    public final void fbAccountId(Promise promise) {
        C12060fs.A0P(promise, 0);
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, 0), new C12D(promise, this, null, 0), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void fbAccountLoggedOut(boolean z, Promise promise) {
        C12060fs.A0P(promise, 1);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) this.A00;
        accountAuthProviderImpl.A08.getValue().AL5("fb_sso_logout", z);
        Iterator it = accountAuthProviderImpl.A0I.iterator();
        boolean zHasNext = it.hasNext();
        if (z) {
            if (zHasNext) {
                it.next();
                throw AnonymousClass000.A0a("onLogout");
            }
        } else if (zHasNext) {
            it.next();
            throw AnonymousClass000.A0a("onLogin");
        }
        promise.resolve(null);
    }

    @Override // X.AbstractC17270qV
    public final void fbFamilyOfApps1PUserAccessToken(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 1), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void fbProfilePicUrl(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 2), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void fbSessionId(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 3), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void fbUserAccessToken(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 4), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void fbUserId(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 5), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void fbUserName(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 6), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void hasFbAccount(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 7), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final boolean hasFbSessionId() {
        String strA9z = ((AccountAuthProviderImpl) this.A00).A08.getValue().A9z("fb_sessionid");
        return strA9z != null && strA9z.length() > 0;
    }

    @Override // X.AbstractC17270qV
    public final void igAccountId(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, 0), new C19190uS(promise, this, str, null, 0), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void igAccountNames(Promise promise) {
        C12060fs.A0P(promise, 0);
        promise.resolve(Arguments.makeNativeArray(AccountAuthProviderImpl.A07((AccountAuthProviderImpl) this.A00, "INSTAGRAM")));
    }

    @Override // X.AbstractC17270qV
    public final void igFamilyOfApps1PUserAccessToken(String str, Promise promise) {
        boolean zA0e = C12060fs.A0e(str, promise);
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, 0), new C19190uS(promise, this, str, null, zA0e ? 1 : 0), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final String igPreferredAccountName() {
        String strA9z = ((AccountAuthProviderImpl) this.A00).A09.getValue().A9z("ig_preferred_account_name");
        if (strA9z == null || strA9z.length() == 0) {
            return null;
        }
        return strA9z;
    }

    @Override // X.AbstractC17270qV
    public final void igProfilePicUrl(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C19190uS(promise, this, str, null, 2), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void igSessionId(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C19190uS(promise, this, str, null, 3), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void igUserAccessToken(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C19190uS(promise, this, str, null, 4), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void igUserId(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, 0), new C18880tv(promise, this, this, str, null, 0), this.A01);
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC11960fg.A02(this.A01);
    }

    @Override // X.AbstractC17270qV
    public final boolean isFbAccountLoggedOut() {
        Boolean boolA5p = ((AccountAuthProviderImpl) this.A00).A08.getValue().A5p("fb_sso_logout");
        if (boolA5p != null) {
            return boolA5p.booleanValue();
        }
        return false;
    }

    @Override // X.AbstractC17270qV
    public final void isMetaF3StatusEligibleForFlow(String str, Promise promise) {
        boolean zA0e = C12060fs.A0e(str, promise);
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, 0), new C18880tv(promise, this, this, str, null, zA0e ? 1 : 0), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void metaF3Status(Promise promise) {
        C12060fs.A0P(promise, 0);
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, 0), new AnonymousClass121(promise, this, this, null, 0), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void metaUserAccessToken(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 8), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void metaUserId(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new AnonymousClass121(promise, this, this, null, 1), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void ocDeviceScopedUserAccessToken(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new C12D(promise, this, null, 9), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void ocUserAccessToken(Promise promise) {
        C12060fs.A0P(promise, 0);
        C1JV c1jv = new C1JV(promise, CoroutineExceptionHandler.A00, 0);
        InterfaceC11790fN interfaceC11790fN = this.A01;
        AbstractC30911e2.A01(C1VU.A00, c1jv, new C12D(promise, this, null, 10), interfaceC11790fN);
    }

    @Override // X.AbstractC17270qV
    public final void ocUserId(Promise promise) {
        AbstractC30911e2.A02(A01(promise), new AnonymousClass121(promise, this, this, null, 2), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void resetIgPreferredAccountName(Promise promise) {
        C12060fs.A0P(promise, 0);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) this.A00;
        accountAuthProviderImpl.A09.getValue().A2a("ig_preferred_account_name");
        Iterator it = accountAuthProviderImpl.A0J.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0a("onIgPreferredAccountRemoved");
        }
        promise.resolve(null);
    }

    @Override // X.AbstractC17270qV
    public final void resetThPreferredAccountName(Promise promise) {
        C12060fs.A0P(promise, 0);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) this.A00;
        accountAuthProviderImpl.A0C.getValue().A2a("th_preferred_account_name");
        Iterator it = accountAuthProviderImpl.A0L.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0a("onThPreferredAccountRemoved");
        }
        promise.resolve(null);
    }

    @Override // X.AbstractC17270qV
    public final void saveIgPreferredAccountName(String str, Promise promise) {
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, C12060fs.A0e(str, promise) ? 1 : 0), new C220910y(this, str, null, 0), this.A01);
        promise.resolve(null);
    }

    @Override // X.AbstractC17270qV
    public final void saveThPreferredAccountName(String str, Promise promise) {
        boolean zA0d = C12060fs.A0d(str, promise);
        AbstractC30911e2.A02(new C1JV(promise, CoroutineExceptionHandler.A00, 2), new C220910y(this, str, null, zA0d ? 1 : 0), this.A01);
        promise.resolve(null);
    }

    @Override // X.AbstractC17270qV
    public final void thAccountId(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C19190uS(promise, this, str, null, 5), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void thAccountNames(Promise promise) {
        C12060fs.A0P(promise, 0);
        promise.resolve(Arguments.makeNativeArray(AccountAuthProviderImpl.A07((AccountAuthProviderImpl) this.A00, "THREADS")));
    }

    @Override // X.AbstractC17270qV
    public final void thFamilyOfApps1PUserAccessToken(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C19190uS(promise, this, str, null, 6), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final String thPreferredAccountName() {
        String strA9z = ((AccountAuthProviderImpl) this.A00).A0C.getValue().A9z("th_preferred_account_name");
        if (strA9z == null || strA9z.length() == 0) {
            return null;
        }
        return strA9z;
    }

    @Override // X.AbstractC17270qV
    public final void thProfilePicUrl(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C19190uS(promise, this, str, null, 7), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void thSessionId(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C19190uS(promise, this, str, null, 8), this.A01);
    }

    @Override // X.AbstractC17270qV
    public final void thUserId(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        AbstractC30911e2.A02(A00(promise), new C18880tv(promise, this, this, str, null, 2), this.A01);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AccountAuthModule(AbstractC05910Op abstractC05910Op, boolean z, boolean z2) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        C11970fh c11970fhA00 = AbstractC11960fg.A00();
        this.A01 = c11970fhA00;
        InterfaceC17250qS interfaceC17250qS = (InterfaceC17250qS) AnonymousClass001.A0Y(AbstractC220410t.A0N);
        AccountAuthProviderImpl accountAuthProviderImpl = (AccountAuthProviderImpl) interfaceC17250qS;
        accountAuthProviderImpl.A05 = true;
        accountAuthProviderImpl.A0O = z2;
        this.A00 = interfaceC17250qS;
        if (z) {
            AbstractC30911e2.A03(new AnonymousClass130(this, null, 24), c11970fhA00);
        }
    }
}
