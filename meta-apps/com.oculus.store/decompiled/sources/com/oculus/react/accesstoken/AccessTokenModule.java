package com.oculus.react.accesstoken;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC17630r9;
import X.AbstractC220410t;
import X.AnonymousClass000;
import X.AnonymousClass035;
import X.C12060fs;
import X.C12780hR;
import X.C18010rq;
import X.C18D;
import X.C1Dc;
import X.C1VU;
import X.C20050w1;
import X.C20090w5;
import X.C24711Do;
import X.C36021nD;
import X.C52432fq;
import X.InterfaceC16980pn;
import X.InterfaceC18020rr;
import X.InterfaceC20140wA;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AuthenticatorException;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.PromiseImpl;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.os.DeviceAuth;
import com.oculus.os.VrAccountManager;
import com.oculus.react.accesstoken.AccessTokenModule;
import horizonos.supplement.deviceaccess.DeviceAccessManager;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicInteger;

@ReactModule(name = "AccessTokenModule", needsEagerInit = true)
/* loaded from: classes.dex */
public final class AccessTokenModule extends AbstractC17630r9 {
    public boolean A00;
    public final AbstractC05910Op A01;
    public final InterfaceC18020rr A02;
    public final InterfaceC16980pn A03;
    public final InterfaceC16980pn A04;
    public final C20090w5 A05;
    public final InterfaceC20140wA A06;
    public final VrAccountManager A07;
    public final Calendar A08;
    public final Map<String, List<Promise>> A09;
    public final Executor A0A;
    public final AtomicInteger A0B;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AccessTokenModule(AbstractC05910Op abstractC05910Op, InterfaceC18020rr interfaceC18020rr, Executor executor, boolean z) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A01 = abstractC05910Op;
        this.A02 = interfaceC18020rr;
        this.A0A = executor;
        this.A0B = new AtomicInteger();
        this.A08 = Calendar.getInstance();
        this.A03 = new C36021nD(new C12780hR(this, 46));
        this.A07 = (VrAccountManager) C1Dc.A00(C24711Do.A00(), AbstractC220410t.A0M);
        this.A09 = new LinkedHashMap();
        InterfaceC20140wA interfaceC20140wA = new InterfaceC20140wA() { // from class: X.0rn
            @Override // X.InterfaceC20140wA
            public final ArrayList<IntentFilter> A7m() {
                return AbstractC11560ex.A0T(new IntentFilter("com.oculus.horizon.ACCESS_TOKEN_CHANGED"));
            }

            @Override // X.InterfaceC20140wA
            public final void AGS(Context context, Intent intent) {
                AccessTokenModule accessTokenModule = this.A00;
                Account defaultAccount = accessTokenModule.A07.getDefaultAccount("com.oculus");
                if (defaultAccount != null) {
                    InterfaceC18020rr interfaceC18020rr2 = accessTokenModule.A02;
                    String str = null;
                    C17800rT c17800rTA8a = interfaceC18020rr2 != null ? interfaceC18020rr2.A8a(defaultAccount, "") : null;
                    Object value = accessTokenModule.A03.getValue();
                    C12060fs.A0L(value);
                    AccountManager accountManager = (AccountManager) value;
                    if (c17800rTA8a != null && !c17800rTA8a.A02) {
                        str = c17800rTA8a.A00;
                    }
                    accountManager.invalidateAuthToken("com.oculus", str);
                }
                InterfaceC18020rr interfaceC18020rr3 = accessTokenModule.A02;
                if (interfaceC18020rr3 != null) {
                    interfaceC18020rr3.A2Y(defaultAccount);
                }
            }
        };
        this.A06 = interfaceC20140wA;
        C20090w5 c20090w5 = new C20090w5(interfaceC20140wA);
        this.A05 = c20090w5;
        if (interfaceC18020rr != null) {
            C20050w1.A01();
            Iterator<IntentFilter> it = c20090w5.A01.iterator();
            while (it.hasNext()) {
                IntentFilter next = it.next();
                Integer numA00 = c20090w5.A00();
                if (numA00 == C1VU.A00) {
                    abstractC05910Op.registerReceiver(c20090w5, next, "com.oculus.horizon.auth", null);
                } else {
                    boolean z2 = numA00 == C1VU.A01;
                    if (Build.VERSION.SDK_INT < 34 || abstractC05910Op.getApplicationInfo().targetSdkVersion < 34) {
                        abstractC05910Op.registerReceiver(c20090w5, next, "com.oculus.horizon.auth", null);
                    } else {
                        abstractC05910Op.registerReceiver(c20090w5, next, "com.oculus.horizon.auth", null, z2 ? 2 : 4);
                    }
                }
            }
        }
        if (z) {
            QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
            if (qPLInstance != null) {
                qPLInstance.markerPoint(51707905, 0, "prefetch_access_token_start");
                qPLInstance.markerPoint(842465281, 0, "prefetch_access_token_start");
                qPLInstance.markerPoint(51707905, 0, "prefetch_device_scoped_access_token_start");
                qPLInstance.markerPoint(842465281, 0, "prefetch_device_scoped_access_token_start");
            }
            fetchAccessToken(new PromiseImpl(new C52432fq(qPLInstance, 2), null));
            fetchDeviceScopedAccessToken(new PromiseImpl(new C52432fq(qPLInstance, 3), null));
        }
        this.A04 = new C36021nD(new C18010rq(this));
    }

    public static final /* synthetic */ DeviceAuth A00(AccessTokenModule accessTokenModule) {
        return (DeviceAuth) accessTokenModule.A04.getValue();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static final String A02(String str) {
        if (str != null) {
            switch (str.hashCode()) {
                case -1968780471:
                    if (str.equals("OCULUS")) {
                        return "com.oculus";
                    }
                    break;
                case -1549570110:
                    if (str.equals("INSTAGRAM_SSO")) {
                        return "com.instagram.sso";
                    }
                    break;
                case -402398090:
                    if (str.equals("WORKPLACE")) {
                        return "com.meta.work";
                    }
                    break;
                case 2362885:
                    if (str.equals("META")) {
                        return "com.meta";
                    }
                    break;
                case 1954883830:
                    if (str.equals("FACEBOOK_SSO")) {
                        return "com.facebook.sso";
                    }
                    break;
            }
        }
        return null;
    }

    private final void A03() {
        int andIncrement = this.A0B.getAndIncrement() + 1;
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null) {
            qPLInstance.markerAnnotate(51707905, 0, "access_token_fetch_failures", andIncrement);
            qPLInstance.markerAnnotate(842465281, 0, "access_token_fetch_failures", andIncrement);
        }
    }

    public static final void A04(Account account, AccessTokenModule accessTokenModule, Exception exc, String str) {
        List<Promise> listRemove;
        Map<String, List<Promise>> map = accessTokenModule.A09;
        synchronized (map) {
            listRemove = map.remove(AbstractC10410d4.A0O(account.type, account.name, str));
        }
        List<Promise> list = listRemove;
        if (list != null) {
            Iterator<Promise> it = list.iterator();
            while (it.hasNext()) {
                it.next().reject(exc);
            }
        }
        accessTokenModule.A03();
    }

    public static final void A05(Account account, AccessTokenModule accessTokenModule, String str, String str2, boolean z) {
        List<Promise> listRemove;
        InterfaceC18020rr interfaceC18020rr;
        Map<String, List<Promise>> map = accessTokenModule.A09;
        synchronized (map) {
            listRemove = map.remove(AbstractC10410d4.A0O(account.type, account.name, str));
        }
        if (str2 == null) {
            if (listRemove != null) {
                Iterator<Promise> it = listRemove.iterator();
                while (it.hasNext()) {
                    it.next().reject("INVALID_TOKEN", "Couldn't retrieve a valid access token.");
                }
            }
            accessTokenModule.A03();
            return;
        }
        if (z && (interfaceC18020rr = accessTokenModule.A02) != null) {
            interfaceC18020rr.ALZ(account, str, str2);
        }
        if (listRemove != null) {
            Iterator<Promise> it2 = listRemove.iterator();
            while (it2.hasNext()) {
                it2.next().resolve(str2);
            }
        }
    }

    private final void A06(ReadableMap readableMap, String str, Promise promise) {
        String string = readableMap.getString("type");
        String strA02 = A02(string);
        if (strA02 != null) {
            A08(strA02, readableMap.getString("name"), str, AnonymousClass000.A1V(this.A02), promise);
        } else {
            promise.reject("INVALID_ACCOUNT_TYPE", AbstractC10410d4.A0G("Invalid account type specified: ", string));
            A03();
        }
    }

    private final void A07(String str, String str2, Promise promise) {
        A08(str, null, str2, this.A02 != null, promise);
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0061  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A08(java.lang.String r16, java.lang.String r17, final java.lang.String r18, boolean r19, com.facebook.react.bridge.Promise r20) {
        /*
            Method dump skipped, instructions count: 256
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.accesstoken.AccessTokenModule.A08(java.lang.String, java.lang.String, java.lang.String, boolean, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC17630r9
    public final void fetchAccessToken(Promise promise) {
        C12060fs.A0P(promise, 0);
        A07("com.oculus", "", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchAccountAccessToken(ReadableMap readableMap, Promise promise) {
        C12060fs.A0T(readableMap, promise);
        A06(readableMap, "", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchAccountObID(ReadableMap readableMap, Promise promise) {
        C12060fs.A0T(readableMap, promise);
        A06(readableMap, "account_id", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchAccountProfileUrl(ReadableMap readableMap, Promise promise) {
        C12060fs.A0T(readableMap, promise);
        A06(readableMap, "profile_pic_url", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchAccountUserId(ReadableMap readableMap, Promise promise) {
        C12060fs.A0T(readableMap, promise);
        A06(readableMap, "user_id", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchAccountUserName(ReadableMap readableMap, Promise promise) {
        C12060fs.A0T(readableMap, promise);
        A06(readableMap, "user_name", promise);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    @Override // X.AbstractC17630r9
    public final void fetchAccountsByType(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        Object value = this.A03.getValue();
        C12060fs.A0L(value);
        Account[] accountsByType = ((AccountManager) value).getAccountsByType(A02(str));
        C12060fs.A0L(accountsByType);
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (Account account : accountsByType) {
            String str2 = account.type;
            String str3 = null;
            if (str2 != null) {
                switch (str2.hashCode()) {
                    case -1697149651:
                        if (str2.equals("com.meta.work")) {
                            str3 = "WORKPLACE";
                            break;
                        }
                        break;
                    case -1040774106:
                        if (str2.equals("com.instagram.sso")) {
                            str3 = "INSTAGRAM_SSO";
                            break;
                        }
                        break;
                    case -660367790:
                        if (str2.equals("com.meta")) {
                            str3 = "META";
                            break;
                        }
                        break;
                    case 583488052:
                        if (str2.equals("com.facebook.sso")) {
                            str3 = "FACEBOOK_SSO";
                            break;
                        }
                        break;
                    case 1097168982:
                        if (str2.equals("com.oculus")) {
                            str3 = "OCULUS";
                            break;
                        }
                        break;
                }
            }
            String str4 = account.name;
            C12060fs.A0K(str4);
            if (str3 != null) {
                WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                writableNativeMapA0Q.putString("type", str3);
                writableNativeMapA0Q.putString("name", str4);
                writableNativeArray.pushMap(writableNativeMapA0Q);
            }
        }
        promise.resolve(writableNativeArray);
    }

    @Override // X.AbstractC17630r9
    public final void fetchDeviceAccessToken(final Promise promise) {
        C12060fs.A0P(promise, 0);
        Executor executor = this.A0A;
        if (executor != null) {
            executor.execute(new Runnable() { // from class: X.0rp
                public static final String __redex_internal_original_name = "AccessTokenModule$fetchDeviceAccessToken$1";

                @Override // java.lang.Runnable
                public final void run() {
                    Throwable e;
                    Promise promise2;
                    String str;
                    try {
                        promise.resolve(AccessTokenModule.A00(this).fetchToken("3866e1ca90d719f060ac45dba1ea3a24").value());
                    } catch (DeviceAuth.NetworkException e2) {
                        e = (Throwable) e2;
                        C18D.A03("AccessTokenModule", "Exception while fetching Device Access Token (DAT)", e);
                        promise2 = promise;
                        str = "Failed to fetch device access token NetworkException";
                        promise2.reject("FETCH_DEVICE_ACCESS_TOKEN_ERROR", str, e);
                    } catch (InterruptedException e3) {
                        e = e3;
                        C18D.A03("AccessTokenModule", "Exception while fetching Device Access Token (DAT)", e);
                        promise2 = promise;
                        str = "Failed to fetch device access token InterruptedException";
                        promise2.reject("FETCH_DEVICE_ACCESS_TOKEN_ERROR", str, e);
                    } catch (DeviceAuth.DeviceIdentityException e4) {
                        e = (Throwable) e4;
                        C18D.A03("AccessTokenModule", "Exception while fetching Device Access Token (DAT)", e);
                        promise2 = promise;
                        str = "Failed to fetch device access token DeviceIdentityException";
                        promise2.reject("FETCH_DEVICE_ACCESS_TOKEN_ERROR", str, e);
                    } catch (DeviceAuth.BackendException e5) {
                        e = e5;
                        C18D.A03("AccessTokenModule", "Exception while fetching Device Access Token (DAT)", e);
                        promise2 = promise;
                        str = "Failed to fetch device access token BackendException";
                        promise2.reject("FETCH_DEVICE_ACCESS_TOKEN_ERROR", str, e);
                    }
                }
            });
        } else {
            C18D.A00("AccessTokenModule", "Error while fetching Device Access Token (DAT). No executor!");
            promise.reject("FETCH_DEVICE_ACCESS_TOKEN_ERROR", "Failed to fetch device access token");
        }
    }

    @Override // X.AbstractC17630r9
    public final void fetchDeviceScopedAccessToken(Promise promise) {
        C12060fs.A0P(promise, 0);
        A07("com.oculus", "dsat", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchFRLAccessToken(Promise promise) {
        C12060fs.A0P(promise, 0);
        A07("com.meta", "", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchFRLUserId(Promise promise) {
        C12060fs.A0P(promise, 0);
        A07("com.meta", "user_id", promise);
    }

    @Override // X.AbstractC17630r9
    public final void fetchUserId(Promise promise) {
        C12060fs.A0P(promise, 0);
        A07("com.oculus", "user_id", promise);
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        if (this.A02 != null) {
            this.A01.unregisterReceiver(this.A05);
        }
    }

    @Override // X.AbstractC17630r9
    public final void invalidateAccessToken(String str, Promise promise) {
        InterfaceC18020rr interfaceC18020rr;
        C12060fs.A0P(promise, 1);
        Object value = this.A03.getValue();
        C12060fs.A0L(value);
        ((AccountManager) value).invalidateAuthToken("com.oculus", str);
        Account defaultAccount = this.A07.getDefaultAccount("com.oculus");
        if (defaultAccount != null && (interfaceC18020rr = this.A02) != null) {
            interfaceC18020rr.A2Y(defaultAccount);
        }
        promise.resolve(null);
    }

    @Override // X.AbstractC17630r9
    public final void invalidateDeviceAccessToken(final String str, final Promise promise) {
        C12060fs.A0T(str, promise);
        Executor executor = this.A0A;
        if (executor != null) {
            executor.execute(new Runnable() { // from class: X.0ro
                public static final String __redex_internal_original_name = "AccessTokenModule$invalidateDeviceAccessToken$1";

                @Override // java.lang.Runnable
                public final void run() {
                    Promise promise2;
                    String str2;
                    try {
                        DeviceAccessManager.getInstance(this.A01).invalidateToken(str);
                        promise.resolve(null);
                    } catch (InterruptedException e) {
                        e = e;
                        AnonymousClass000.A14();
                        C18D.A03("AccessTokenModule", "Exception while invalidating Device Access Token (DAT)", e);
                        promise2 = promise;
                        str2 = "Failed to invalidate device access token InterruptedException";
                        promise2.reject("INVALIDATE_DEVICE_ACCESS_TOKEN_ERROR", str2, e);
                    } catch (Exception e2) {
                        e = e2;
                        C18D.A03("AccessTokenModule", "Exception while invalidating Device Access Token (DAT)", e);
                        promise2 = promise;
                        str2 = "Failed to invalidate device access token";
                        promise2.reject("INVALIDATE_DEVICE_ACCESS_TOKEN_ERROR", str2, e);
                    }
                }
            });
        } else {
            C18D.A00("AccessTokenModule", "Error while invalidating Device Access Token (DAT). No executor!");
            promise.reject("INVALIDATE_DEVICE_ACCESS_TOKEN_ERROR", "Failed to invalidate device access token");
        }
    }

    @Override // X.AbstractC17630r9
    public final boolean isLoggedIn() {
        VrAccountManager vrAccountManager = this.A07;
        Account defaultAccount = vrAccountManager.getDefaultAccount();
        if (defaultAccount == null) {
            return false;
        }
        try {
            return vrAccountManager.isLoggedIn(defaultAccount);
        } catch (AuthenticatorException e) {
            C18D.A04("AccessTokenModule", "Unable to talk to the authenticator backing the account", e);
            return false;
        }
    }

    public /* synthetic */ AccessTokenModule(AbstractC05910Op abstractC05910Op, InterfaceC18020rr interfaceC18020rr, Executor executor, boolean z, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? null : interfaceC18020rr, (i & 4) != 0 ? null : executor, (i & 8) != 0 ? true : z);
    }
}
