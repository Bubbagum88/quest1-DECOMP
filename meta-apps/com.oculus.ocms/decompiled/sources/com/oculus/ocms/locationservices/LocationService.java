package com.oculus.ocms.locationservices;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.location.Location;
import android.os.Binder;
import android.os.DeadObjectException;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.SystemClock;
import android.text.TextUtils;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.location.platform.wps.core.WpsService;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.aidl.ILocationCallback;
import com.oculus.aidl.ILocationServiceInterface;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.http.core.base.ApiException;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.ocms.locationservices.graphql.ApiDispatcher;
import com.oculus.ocms.locationservices.graphql.GraphQLQuery;
import com.oculus.ocms.locationservices.graphql.LocationGraphQLResponse;
import com.oculus.ocms.locationservices.graphql.LocationWifiGraphQLParams;
import com.oculus.ocms.locationservices.signals.LocationServiceSignalsModule;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C00H;
import kotlin.C03810iA;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05461Xv;
import kotlin.C06381do;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0Qg;
import kotlin.C0xV;
import kotlin.C1Vj;
import kotlin.C1X2;
import kotlin.C1X5;
import kotlin.C1X6;
import kotlin.C1XH;
import kotlin.C1XL;
import kotlin.C1aD;
import kotlin.C1il;
import kotlin.C1kS;
import kotlin.C1kw;
import kotlin.EnumC03820iB;
import kotlin.EnumC06531ez;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC03910iL;
import kotlin.InterfaceC03940iO;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;
import retrofit.Callback;
import retrofit.RetrofitError;
import retrofit.client.Response;

/* loaded from: classes2.dex */
public class LocationService extends Service {
    public static final String BINDER_PACKAGENAME = "binder_package_name";
    public static final String EVENT_LOCATION_SERVICE = "oculus_mobile_location_service";
    public static final String KEY_ERROR = "error";
    public static final String KEY_FETCH_LOCATION = "fetch_location_type";
    public static final String SYSTEM_UID_PACKAGE = "system";
    public static final String TAG = "LocationService";
    public static final long WIFI_SCAN_TIMEOUT = 10000;
    public C0NL _UL_mInjectionContext;

    @Nullable
    public ApiDispatcher mApiDispatcher;
    public final ILocationServiceInterface.Stub mBinder = new ILocationServiceInterface.Stub() { // from class: com.oculus.ocms.locationservices.LocationService.1
        @Override // com.oculus.aidl.ILocationServiceInterface
        public final void getLocation(ILocationCallback iLocationCallback) throws C06381do {
            LocationService.A01(iLocationCallback, LocationService.this, 0, false, false);
        }

        @Override // com.oculus.aidl.ILocationServiceInterface
        public final void getLocationByType(final ILocationCallback iLocationCallback, @FetchLocationType final int i) throws C06381do {
            ListenableFuture listenableFutureA00;
            if (i == 0) {
                LocationService.A01(iLocationCallback, LocationService.this, 0, false, false);
                return;
            }
            if (i == 1) {
                LocationService.A01(iLocationCallback, LocationService.this, 1, true, false);
                return;
            }
            if (i == 2) {
                LocationService.A01(iLocationCallback, LocationService.this, 2, true, true);
                return;
            }
            if (i == 3 || i == 4) {
                final LocationService locationService = LocationService.this;
                locationService.mWpsService.get().A00 = new C1kw() { // from class: com.oculus.ocms.locationservices.LocationService.3
                    /* JADX WARN: Removed duplicated region for block: B:6:0x0009  */
                    @Override // kotlin.C1kw
                    @android.annotation.SuppressLint({"NewApi"})
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final void A4o(kotlin.C1XN r7) {
                        /*
                            r6 = this;
                            java.lang.String r5 = r7.A05
                            if (r5 != 0) goto L9
                            com.facebook.location.platform.api.Location r1 = r7.A04
                            r0 = 1
                            if (r1 != 0) goto La
                        L9:
                            r0 = 0
                        La:
                            r4 = 0
                            if (r0 == 0) goto Lb1
                            java.lang.String r0 = "network"
                            android.location.Location r3 = new android.location.Location
                            r3.<init>(r0)
                            com.facebook.location.platform.api.Location r5 = r7.A04
                            r1 = 0
                            if (r5 == 0) goto L2a
                            java.lang.Long r0 = r5.A06
                            if (r0 == 0) goto L22
                            long r1 = r0.longValue()
                        L22:
                            java.lang.Long r0 = java.lang.Long.valueOf(r1)
                            long r1 = r0.longValue()
                        L2a:
                            java.lang.Long r0 = java.lang.Long.valueOf(r1)
                            long r0 = r0.longValue()
                            r3.setTime(r0)
                            if (r5 == 0) goto Lae
                            double r0 = r5.A00
                        L39:
                            r3.setLatitude(r0)
                            if (r5 == 0) goto Lab
                            double r0 = r5.A01
                        L40:
                            r3.setLongitude(r0)
                            if (r5 == 0) goto La9
                            r1 = 0
                            java.lang.Float r0 = r5.A04
                            if (r0 == 0) goto L4e
                            float r1 = r0.floatValue()
                        L4e:
                            java.lang.Float r0 = java.lang.Float.valueOf(r1)
                            float r0 = r0.floatValue()
                        L56:
                            r3.setAccuracy(r0)
                            if (r5 == 0) goto La6
                            r1 = 0
                            java.lang.Double r0 = r5.A03
                            if (r0 == 0) goto L65
                            double r1 = r0.doubleValue()
                        L65:
                            java.lang.Double r0 = java.lang.Double.valueOf(r1)
                            double r0 = r0.doubleValue()
                        L6d:
                            r3.setAltitude(r0)
                            int r1 = android.os.Build.VERSION.SDK_INT
                            r0 = 26
                            if (r1 < r0) goto L8c
                            if (r5 == 0) goto La4
                            r1 = 0
                            java.lang.Float r0 = r5.A05
                            if (r0 == 0) goto L81
                            float r1 = r0.floatValue()
                        L81:
                            java.lang.Float r0 = java.lang.Float.valueOf(r1)
                            float r0 = r0.floatValue()
                        L89:
                            r3.setVerticalAccuracyMeters(r0)
                        L8c:
                            com.oculus.ocms.locationservices.LocationService r0 = r2
                            X.0Uh<com.oculus.ocms.locationservices.signals.LocationServiceSignalsModule$OcmsMonotonicNanoClock> r0 = r0.mMonotonicNanoClock
                            r0.get()
                            long r0 = android.os.SystemClock.elapsedRealtimeNanos()
                            r3.setElapsedRealtimeNanos(r0)
                            com.oculus.ocms.locationservices.LocationService r2 = r2
                            com.oculus.aidl.ILocationCallback r1 = r1
                            int r0 = r3
                            com.oculus.ocms.locationservices.LocationService.A00(r3, r1, r2, r4, r0)
                            return
                        La4:
                            r0 = 0
                            goto L89
                        La6:
                            r0 = 0
                            goto L6d
                        La9:
                            r0 = 0
                            goto L56
                        Lab:
                            r0 = 0
                            goto L40
                        Lae:
                            r0 = 0
                            goto L39
                        Lb1:
                            com.oculus.ocms.locationservices.LocationService r3 = r2
                            com.oculus.aidl.ILocationCallback r2 = r1
                            java.lang.Throwable r1 = new java.lang.Throwable
                            r1.<init>(r5)
                            int r0 = r3
                            com.oculus.ocms.locationservices.LocationService.A00(r4, r2, r3, r1, r0)
                            return
                        */
                        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.locationservices.LocationService.AnonymousClass3.A4o(X.1XN):void");
                    }
                };
                final C1X5 c1x5 = locationService.mWpsService.get();
                EnumC06531ez enumC06531ez = i == 3 ? EnumC06531ez.HIGH_ACCURACY : EnumC06531ez.OPTIMIZED;
                final C1aD c1aD = new C1aD(enumC06531ez);
                if (enumC06531ez == EnumC06531ez.HIGH_ACCURACY || enumC06531ez == EnumC06531ez.EMERGENCY) {
                    listenableFutureA00 = C1X5.A00(c1x5, c1aD);
                } else {
                    final C1il c1ilA00 = c1x5.A05.A00();
                    if (c1ilA00 == null) {
                        C0LP.A0G("WpsServiceImpl", "Wifi not connected, falling back on high power scan");
                        listenableFutureA00 = C1X5.A00(c1x5, c1aD);
                    } else {
                        final List listSingletonList = Collections.singletonList(c1ilA00);
                        final SettableFuture settableFuture = new SettableFuture();
                        C05461Xv c05461Xv = c1x5.A03;
                        c05461Xv.A04.execute(new C1XL(new C1kS<C1XH>() { // from class: X.1Zp
                            @Override // kotlin.C1kS
                            public final /* bridge */ /* synthetic */ void A4w(C1XH c1xh) {
                                settableFuture.set(Boolean.valueOf(c1xh.A02(listSingletonList)));
                            }
                        }, c05461Xv, listSingletonList));
                        InterfaceC03940iO<Boolean, List<C1il>> interfaceC03940iO = new InterfaceC03940iO<Boolean, List<C1il>>() { // from class: X.1Xn
                            @Override // kotlin.InterfaceC03940iO
                            public final /* bridge */ /* synthetic */ ListenableFuture<List<C1il>> A1G(@Nullable Boolean bool) throws Exception {
                                Boolean bool2 = bool;
                                if (bool2 == null || bool2.booleanValue()) {
                                    C0LP.A0G("WpsServiceImpl", "Connected wifi is blocklisted, falling back on high power scan");
                                    return C1X5.A00(c1x5, c1aD);
                                }
                                List listSingletonList2 = Collections.singletonList(c1ilA00);
                                return listSingletonList2 == null ? C003403k.A01 : new C003403k(listSingletonList2);
                            }
                        };
                        EnumC03820iB enumC03820iB = EnumC03820iB.INSTANCE;
                        C00H c00h = new C00H(interfaceC03940iO, settableFuture);
                        settableFuture.addListener(c00h, C03810iA.A00(c00h, enumC03820iB));
                        listenableFutureA00 = c00h;
                    }
                }
                C0Qg.A01(new InterfaceC03910iL<List<C1il>>() { // from class: X.1X8
                    /* JADX WARN: Incorrect types in method signature: (LX/1aD;Ljava/util/List<LX/1il;>;Ljava/lang/String;)V */
                    private void A00(final C1aD c1aD2, String str, @Nullable List list) {
                        C1X5 c1x52 = c1x5;
                        c1aD2.A00 = Collections.emptyList();
                        c1aD2.A01 = list;
                        ArrayList arrayListA0d = AnonymousClass000.A0d(list.size() + c1aD2.A00.size());
                        arrayListA0d.addAll(c1aD2.A01);
                        arrayListA0d.addAll(c1aD2.A00);
                        C0LP.A0D(C04790l0.A0g(arrayListA0d), "WpsServiceImpl", "Found wps signals, count=%s");
                        if (c1aD2.A01.isEmpty() && c1aD2.A00.isEmpty()) {
                            if (str == null) {
                                str = "WPS failed due to empty wifi and cell signals";
                            }
                            C0LP.A0T("WpsServiceImpl", "Request failed: %s", AnonymousClass000.A1M(str));
                            c1x52.A01.A4o(new C1XN(str));
                            return;
                        }
                        final C1ZN c1zn = c1x52.A02;
                        synchronized (c1zn) {
                            C05461Xv c05461Xv2 = c1zn.A04;
                            ArrayList arrayListA0d2 = AnonymousClass000.A0d(c1aD2.A01.size() + c1aD2.A00.size());
                            arrayListA0d2.addAll(c1aD2.A01);
                            arrayListA0d2.addAll(c1aD2.A00);
                            c05461Xv2.A04.execute(new C1XL(new C1kS<C1XH>() { // from class: X.1XE
                                /* JADX WARN: Removed duplicated region for block: B:129:0x0371  */
                                /* JADX WARN: Removed duplicated region for block: B:131:0x037b  */
                                /* JADX WARN: Removed duplicated region for block: B:133:0x037e  */
                                /* JADX WARN: Removed duplicated region for block: B:136:0x038e  */
                                /* JADX WARN: Removed duplicated region for block: B:138:0x03aa  */
                                /* JADX WARN: Removed duplicated region for block: B:149:0x03dc  */
                                /* JADX WARN: Removed duplicated region for block: B:177:0x0479  */
                                /* JADX WARN: Removed duplicated region for block: B:71:0x01c4 A[PHI: r3
  0x01c4: PHI (r3v19 java.util.List<X.1dw>) = (r3v18 java.util.List<X.1dw>), (r3v81 java.util.List<X.1dw>) binds: [B:67:0x01ad, B:69:0x01be] A[DONT_GENERATE, DONT_INLINE]] */
                                @Override // kotlin.C1kS
                                /*
                                    Code decompiled incorrectly, please refer to instructions dump.
                                    To view partially-correct add '--show-bad-code' argument
                                */
                                public final /* bridge */ /* synthetic */ void A4w(kotlin.C1XH r48) {
                                    /*
                                        Method dump skipped, instructions count: 1186
                                        To view this dump add '--comments-level debug' option
                                    */
                                    throw new UnsupportedOperationException("Method not decompiled: kotlin.C1XE.A4w(java.lang.Object):void");
                                }
                            }, c05461Xv2, arrayListA0d2));
                        }
                    }

                    @Override // kotlin.InterfaceC03910iL
                    public final void A4c(Throwable th) {
                        A00(c1aD, th.getMessage(), Collections.emptyList());
                    }

                    @Override // kotlin.InterfaceC03910iL
                    public final /* bridge */ /* synthetic */ void A4w(@Nullable List<C1il> list) {
                        List<C1il> listEmptyList = list;
                        if (listEmptyList == null) {
                            listEmptyList = Collections.emptyList();
                        }
                        A00(c1aD, null, listEmptyList);
                    }
                }, listenableFutureA00, EnumC03820iB.INSTANCE);
            }
        }

        @Override // com.oculus.aidl.ILocationServiceInterface
        public final void getLocationUsingIPOnly(ILocationCallback iLocationCallback) throws C06381do {
            LocationService.A01(iLocationCallback, LocationService.this, 1, true, false);
        }

        @Override // com.oculus.aidl.ILocationServiceInterface
        public final void getLocationWithTimezoneUsingIPOnly(ILocationCallback iLocationCallback) throws C06381do {
            LocationService.A01(iLocationCallback, LocationService.this, 2, true, true);
        }
    };

    @Nullable
    public InterfaceC02590Uh<Context> mContext;

    @Nullable
    public InterfaceC02590Uh<EventManager> mEventManager;

    @Nullable
    public InterfaceC02590Uh<LocationServiceSignalsModule.OcmsMonotonicNanoClock> mMonotonicNanoClock;

    @Nullable
    public InterfaceC02590Uh<OculusThreadExecutor> mOculusThreadExecutor;

    @Nullable
    public InterfaceC02590Uh<C1X2> mWifiScan;

    @Nullable
    public InterfaceC02590Uh<WpsService> mWpsService;

    /* renamed from: com.oculus.ocms.locationservices.LocationService$5, reason: invalid class name */
    public class AnonymousClass5 implements Runnable {
        public final /* synthetic */ LocationService this$0;
        public final /* synthetic */ InterfaceC03910iL val$mCallback;
        public final /* synthetic */ boolean val$mCoarse;
        public final /* synthetic */ boolean val$mFetchTimezone;
        public final /* synthetic */ boolean val$mUseIPOnly;
        public final /* synthetic */ List val$mWifiScanResultList;

        public AnonymousClass5(InterfaceC03910iL interfaceC03910iL, LocationService locationService, List list, boolean z, boolean z2, boolean z3) {
            this.this$0 = locationService;
            this.val$mWifiScanResultList = list;
            this.val$mCoarse = z;
            this.val$mUseIPOnly = z2;
            this.val$mFetchTimezone = z3;
            this.val$mCallback = interfaceC03910iL;
        }

        @Override // java.lang.Runnable
        public final void run() throws JSONException, ApiException {
            C1X6 c1x6A01 = this.this$0.mWifiScan.get().A01();
            List<C1X6> list = this.val$mWifiScanResultList;
            boolean z = this.val$mCoarse;
            JSONObject jSONObject = null;
            JSONArray jSONArray = null;
            if (this.val$mUseIPOnly) {
                jSONObject = new JSONObject();
                try {
                    jSONObject.put(LocationWifiGraphQLParams.IP_SIGNALS_KEY, new JSONObject());
                } catch (JSONException unused) {
                }
            } else {
                jSONArray = new JSONArray();
                JSONObject jSONObject2 = new JSONObject();
                JSONArray jSONArray2 = new JSONArray();
                try {
                    jSONObject2.put(LocationWifiGraphQLParams.WIFI_SCAN_OBJECTS_KEY, jSONArray2);
                    jSONObject2.put(LocationWifiGraphQLParams.COARSE_LOCATION_KEY, z);
                } catch (JSONException unused2) {
                }
                jSONArray.put(jSONObject2);
                JSONObject jSONObjectA00 = LocationWifiGraphQLParams.A00(c1x6A01, true);
                if (jSONObjectA00 != null) {
                    jSONArray2.put(jSONObjectA00);
                }
                if (list != null) {
                    for (C1X6 c1x6 : list) {
                        if (c1x6A01 == null || !c1x6A01.A04.equals(c1x6.A04)) {
                            JSONObject jSONObjectA002 = LocationWifiGraphQLParams.A00(c1x6, false);
                            if (jSONObjectA002 != null) {
                                jSONArray2.put(jSONObjectA002);
                            }
                        }
                    }
                }
            }
            try {
                ApiDispatcher apiDispatcher = this.this$0.mApiDispatcher;
                try {
                    apiDispatcher.mMethods.getLocationFromUrsa(this.val$mFetchTimezone ? GraphQLQuery.URSA_LOCATION_WITH_TIMEZONE_QUERY : GraphQLQuery.URSA_LOCATION_QUERY, jSONObject != null ? jSONObject.toString() : jSONArray != null ? jSONArray.toString() : "", "", new Callback<LocationGraphQLResponse>() { // from class: com.oculus.ocms.locationservices.LocationService.5.1
                        @Override // retrofit.Callback
                        public final void failure(RetrofitError retrofitError) {
                            AnonymousClass5.this.val$mCallback.A4c(retrofitError.getCause());
                        }

                        @Override // retrofit.Callback
                        public final /* bridge */ /* synthetic */ void success(LocationGraphQLResponse locationGraphQLResponse, Response response) {
                            LocationGraphQLResponse locationGraphQLResponse2 = locationGraphQLResponse;
                            AnonymousClass5 anonymousClass5 = AnonymousClass5.this;
                            InterfaceC03910iL interfaceC03910iL = anonymousClass5.val$mCallback;
                            if (locationGraphQLResponse2 == null) {
                                interfaceC03910iL.A4c(new Throwable("Ursa API bad response."));
                            } else {
                                anonymousClass5.this$0.mMonotonicNanoClock.get();
                                interfaceC03910iL.A4w(locationGraphQLResponse2.A00(SystemClock.elapsedRealtimeNanos()));
                            }
                        }
                    });
                } catch (RetrofitError e) {
                    throw C04790l0.A0R(e);
                }
            } catch (ApiException e2) {
                C0LP.A0M(LocationService.TAG, "ApiDispatcher call failed.", e2);
                this.val$mCallback.A4c(e2.getCause());
            }
        }
    }

    public static void A00(Location location, @Nullable ILocationCallback iLocationCallback, @Nullable LocationService locationService, @FetchLocationType Throwable th, int i) {
        String str;
        String str2 = TAG;
        C0LP.A0G(str2, "reportLocation: called.");
        try {
            locationService.A02(th, i);
            if (location != null) {
                iLocationCallback.report(location);
            }
        } catch (DeadObjectException e) {
            e = e;
            str = "DeadObjectException while returning location.";
            C0LP.A0M(str2, str, e);
            locationService.A02(e, i);
        } catch (RemoteException e2) {
            e = e2;
            str = "RemoteException: while returning location.";
            C0LP.A0M(str2, str, e);
            locationService.A02(e, i);
        }
    }

    private void A02(@FetchLocationType Throwable th, @Nullable int i) {
        String[] packagesForUid;
        String strA00 = th == null ? null : C1Vj.A00(th);
        int callingUid = Binder.getCallingUid();
        PackageManager packageManager = C04780kz.A0B(this.mContext).getPackageManager();
        String strJoin = (packageManager == null || (packagesForUid = packageManager.getPackagesForUid(callingUid)) == null) ? "" : callingUid == 1000 ? SYSTEM_UID_PACKAGE : TextUtils.join(",", packagesForUid);
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_LOCATION_SERVICE);
        eventA1r.A1A(KEY_FETCH_LOCATION, i != 0 ? i != 1 ? i != 2 ? i != 3 ? StringFormatUtil.formatStrLocaleSafe("UNKNOWN_REQUEST_TYPE_%d", Integer.valueOf(i)) : "PRECISE" : "IP_AND_TIMEZONE" : "IP_NO_TIMEZONE" : "NO_IP_NO_TIMEZONE");
        eventA1r.A1A("error", strA00);
        eventA1r.A1A(BINDER_PACKAGENAME, strJoin);
        eventA1r.A4F();
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mContext = C04790l0.A0C(this, C0xV.A0M);
        this.mApiDispatcher = (ApiDispatcher) C04780kz.A0k(this, C0xV.A41);
        this.mWpsService = C04790l0.A0C(this, C0xV.A0N);
        this.mEventManager = C04790l0.A0C(this, C0xV.A2s);
        this.mWifiScan = C04790l0.A0C(this, C0xV.A1y);
        this.mMonotonicNanoClock = C04790l0.A0C(this, C0xV.A0G);
        this.mOculusThreadExecutor = C04790l0.A0C(this, C0xV.A3C);
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return this.mBinder;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0094, code lost:
    
        if (((android.net.wifi.WifiManager) r3.getSystemService(com.oculus.ocms.locationservices.graphql.LocationWifiGraphQLParams.WIFI_SCAN_OBJECTS_KEY)).isScanAlwaysAvailable() != false) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(final com.oculus.aidl.ILocationCallback r15, final com.oculus.ocms.locationservices.LocationService r16, final int r17, @com.oculus.ocms.locationservices.FetchLocationType boolean r18, final boolean r19) throws kotlin.C06381do {
        /*
            Method dump skipped, instructions count: 355
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.locationservices.LocationService.A01(com.oculus.aidl.ILocationCallback, com.oculus.ocms.locationservices.LocationService, int, boolean, boolean):void");
    }
}
