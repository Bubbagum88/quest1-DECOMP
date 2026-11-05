package kotlin;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.ScopedOn;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.deviceconfigservice.FRLAuthedHttpClient;
import com.oculus.deviceconfigservice.MobileConfigServiceHelper;
import com.oculus.deviceconfigservice.MobileConfigServiceHelper.AnonymousClass4;
import com.oculus.util.constants.OculusConstants;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.InterfaceC06560ly;

@Dependencies({"_UL__ULSEP_com_facebook_mobileconfig_interfaces_MobileConfigServiceHelperInterface_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_mobileconfigservice_listener_MobileConfigChangeRegistry_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* renamed from: X.1gr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1gr {
    public static final C1fc A0C = new C1fc();
    public C1gw A00;
    public boolean A01;
    public final C1JP A02;
    public final C1bl A03;
    public final C1iA A06;
    public final MobileConfigServiceHelper A07;
    public volatile C1h7 A0A;
    public volatile InterfaceC09021ic A0B = new InterfaceC09021ic() { // from class: X.1iZ
        @Override // kotlin.InterfaceC09021ic
        public final void A4h(long j, long j2) {
        }
    };
    public final Object A08 = AnonymousClass001.A00();
    public final AtomicBoolean A09 = new AtomicBoolean(false);
    public final C1iJ A04 = new C1iJ();
    public final C1i6 A05 = new C1i6(this);

    public static int A00(File file, String str, int i) throws NumberFormatException {
        if (i == 1) {
            str = ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY;
        }
        String strA02 = C003303x.A02(str, "_");
        File[] fileArrListFiles = AnonymousClass000.A0C(file, "mobileconfig").listFiles();
        if (fileArrListFiles == null) {
            return 0;
        }
        int i2 = 0;
        for (File file2 : fileArrListFiles) {
            if (file2.isDirectory() && file2.getName().startsWith(strA02)) {
                try {
                    String name = file2.getName();
                    int i3 = Integer.parseInt(file2.getName().substring(name.lastIndexOf("_") + 1, name.lastIndexOf(46)));
                    if (i3 > i2) {
                        i2 = i3;
                    }
                } catch (NumberFormatException | StringIndexOutOfBoundsException e) {
                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                    objArrA1Z[0] = file2.getName();
                    objArrA1Z[1] = e;
                    C0Qr.A0Q("MobileConfigFilesOnDiskUtils", "Found unusual subdirectory name. Name: %s", objArrA1Z);
                }
            }
        }
        return i2;
    }

    public static void A07(File file, String str, int i) {
        String strA02 = C003303x.A02(i != 1 ? str : ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY, "_");
        String string = Integer.toString(A00(file, str, i));
        if (string.equals("0")) {
            return;
        }
        String strA022 = C003303x.A02(strA02, string);
        for (File file2 : AnonymousClass000.A0C(file, "mobileconfig").listFiles()) {
            if (file2.isDirectory() && file2.getName().startsWith(strA02) && !file2.getName().replace(strA02, "").contains("_") && !file2.getName().startsWith(strA022)) {
                A08(file2);
            }
        }
    }

    private final synchronized void A0E() {
        C1Ik.A04(this.A07.new AnonymousClass4(new Runnable() { // from class: X.1iY
            public static final String __redex_internal_original_name = "MobileConfigAccessor$3";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A0D();
            }
        }), C1Ik.A0C);
    }

    public final String A0A(String str, @Nullable byte[] bArr, @Nullable byte[] bArr2, @Nullable byte[] bArr3) {
        C1hF c1hFA06;
        String str2;
        C1h7 c1h7 = this.A0A;
        if (OculusConstants.ACCOUNTS_CENTER_PACKAGE.equals(str)) {
            c1hFA06 = c1h7.A01(C1JP.FRL).A06();
            str2 = "frl_params";
        } else {
            c1hFA06 = c1h7.A01(this.A02).A06();
            str2 = "params_maps";
        }
        return A03(c1hFA06, this, str, str2, bArr, bArr2, bArr3);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0071 A[Catch: all -> 0x007b, TRY_LEAVE, TryCatch #1 {, blocks: (B:3:0x0001, B:5:0x0009, B:6:0x0011, B:8:0x0033, B:10:0x004d, B:12:0x005b, B:14:0x0063, B:17:0x0071, B:15:0x006b), top: B:26:0x0001 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A0D() {
        /*
            r5 = this;
            monitor-enter(r5)
            java.util.concurrent.atomic.AtomicBoolean r0 = r5.A09     // Catch: java.lang.Throwable -> L7b
            boolean r0 = r0.get()     // Catch: java.lang.Throwable -> L7b
            if (r0 == 0) goto L11
            java.lang.String r1 = "MobileConfigAccessor"
            java.lang.String r0 = "Service currently upgrading"
            kotlin.C0Qr.A0F(r1, r0)     // Catch: java.lang.Throwable -> L7b
            goto L79
        L11:
            X.1h7 r3 = r5.A0A     // Catch: java.lang.Throwable -> L7b
            X.1JP r2 = r5.A02     // Catch: java.lang.Throwable -> L7b
            X.1h3 r0 = r3.A01(r2)     // Catch: java.lang.Throwable -> L7b
            X.1hF r1 = r0.A06()     // Catch: java.lang.Throwable -> L7b
            X.1iB r0 = new X.1iB     // Catch: java.lang.Throwable -> L7b
            r0.<init>()     // Catch: java.lang.Throwable -> L7b
            r1.updateConfigs(r0)     // Catch: java.lang.Throwable -> L7b
            com.oculus.deviceconfigservice.MobileConfigServiceHelper r0 = r5.A07     // Catch: java.lang.Throwable -> L7b
            java.lang.String r0 = r0.A03()     // Catch: java.lang.Throwable -> L7b
            boolean r0 = android.text.TextUtils.isEmpty(r0)     // Catch: java.lang.Throwable -> L7b
            r0 = r0 ^ 1
            if (r0 == 0) goto L79
            X.1h3 r0 = r3.A00(r2)     // Catch: java.lang.Throwable -> L7b
            X.1hF r1 = r0.A06()     // Catch: java.lang.Throwable -> L7b
            X.1iB r0 = new X.1iB     // Catch: java.lang.Throwable -> L7b
            r0.<init>()     // Catch: java.lang.Throwable -> L7b
            r1.updateConfigs(r0)     // Catch: java.lang.Throwable -> L7b
            X.1JP r1 = kotlin.C1JP.FRL     // Catch: java.lang.Throwable -> L7b
            java.util.Map<X.1JP, X.1hH> r0 = r3.A00     // Catch: java.lang.Throwable -> L7b
            boolean r0 = r0.containsKey(r1)     // Catch: java.lang.Throwable -> L7b
            if (r0 == 0) goto L79
            X.1h3 r0 = r3.A00(r1)     // Catch: java.lang.Throwable -> L7b
            X.1hF r0 = r0.A06()     // Catch: java.lang.Throwable -> L7b
            com.facebook.mobileconfig.MobileConfigManagerHolderImpl r4 = kotlin.C1h5.A00(r0)     // Catch: java.lang.Throwable -> L7b
            if (r4 == 0) goto L79
            r1 = 3000(0xbb8, float:4.204E-42)
            boolean r0 = r4.isNetworkServiceSet()     // Catch: java.lang.Throwable -> L7b
            if (r0 != 0) goto L71
            java.util.concurrent.CountDownLatch r3 = r4.SET_NETWORK_SERVICE_SIGNAL     // Catch: java.lang.InterruptedException -> L6b java.lang.Throwable -> L7b
            long r1 = (long) r1     // Catch: java.lang.InterruptedException -> L6b java.lang.Throwable -> L7b
            java.util.concurrent.TimeUnit r0 = java.util.concurrent.TimeUnit.MILLISECONDS     // Catch: java.lang.InterruptedException -> L6b java.lang.Throwable -> L7b
            r3.await(r1, r0)     // Catch: java.lang.InterruptedException -> L6b java.lang.Throwable -> L7b
        L6b:
            boolean r0 = r4.isNetworkServiceSet()     // Catch: java.lang.Throwable -> L7b
            if (r0 == 0) goto L79
        L71:
            X.1iB r0 = new X.1iB     // Catch: java.lang.Throwable -> L7b
            r0.<init>()     // Catch: java.lang.Throwable -> L7b
            r4.updateConfigs(r0)     // Catch: java.lang.Throwable -> L7b
        L79:
            monitor-exit(r5)
            return
        L7b:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1gr.A0D():void");
    }

    public final synchronized boolean A0H(int i) {
        if (!this.A09.get()) {
            if (!TextUtils.isEmpty(this.A07.A03())) {
                C1hF c1hFA06 = this.A0A.A00(this.A02).A06();
                C1iB c1iB = new C1iB();
                c1iB.A02 = true;
                c1iB.A00 = i;
                if (!c1hFA06.updateConfigs(c1iB)) {
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, i, 0);
                    C0Qr.A0R("MobileConfigAccessor", "Failed to update sessionbased configs within timeout %d ms", objArr);
                }
            }
            return true;
        }
        C0Qr.A0F("MobileConfigAccessor", "Service currently upgrading");
        return false;
    }

    public final synchronized boolean A0I(int i) {
        if (this.A09.get()) {
            C0Qr.A0F("MobileConfigAccessor", "Service currently upgrading");
        } else {
            C1hF c1hFA06 = this.A0A.A01(this.A02).A06();
            C1iB c1iB = new C1iB();
            c1iB.A02 = true;
            c1iB.A00 = i;
            if (c1hFA06.updateConfigs(c1iB)) {
                return true;
            }
            Object[] objArr = new Object[1];
            AnonymousClass000.A1G(objArr, i, 0);
            C0Qr.A0R("MobileConfigAccessor", "Failed to update sessionless configs within timeout %d ms", objArr);
        }
        return false;
    }

    @Inject
    public C1gr(C1bl c1bl, MobileConfigServiceHelper mobileConfigServiceHelper) {
        boolean zA01;
        this.A01 = false;
        this.A03 = c1bl;
        this.A07 = mobileConfigServiceHelper;
        C1fc c1fc = A0C;
        C1JP c1jp = C1JP.Oculus;
        c1fc.mUniverseType = c1jp;
        this.A02 = c1jp;
        this.A0A = new C1h7(c1jp);
        this.A06 = new C1iA(this, mobileConfigServiceHelper);
        C1h3 c1h3A02 = A02(this, 2);
        C1h3 c1h3A00 = new C1hN(new C1h5(), 1).A00();
        this.A00 = new C1gw(mobileConfigServiceHelper);
        boolean z = !TextUtils.isEmpty(this.A07.A03());
        final File filesDir = C08520qb.A0A(this.A07.mContextLazy).getFilesDir();
        if (FRLAuthedHttpClient.A01(C08520qb.A0A(this.A07.mContextLazy))) {
            AnonymousClass000.A0D(C003303x.A09(filesDir.getAbsolutePath(), "/mobileconfig/", "frl_params")).mkdirs();
            zA01 = C1hJ.A01(filesDir, "frl_params", "");
        } else {
            zA01 = false;
        }
        HashMap mapA0l = AnonymousClass000.A0l();
        if (C1hJ.A01(filesDir, "params_maps", "")) {
            String string = Integer.toString(A00(filesDir, "", 1));
            C1hF c1hFA01 = this.A07.A01("", string, 1);
            c1h3A00.A09(c1hFA01);
            c1hFA01.registerConfigChangeListener(this.A03);
            A05(c1h3A00, c1hFA01);
            Map<? extends String, ? extends C1gC> mapA04 = A04(this, filesDir, string, "", 1);
            mapA0l.putAll(mapA04);
            if (z) {
                String strA03 = this.A07.A03();
                String string2 = Integer.toString(A00(filesDir, strA03, 2));
                C1hF c1hFA012 = this.A07.A01(strA03, string2, 2);
                c1h3A02.A09(c1hFA012);
                c1hFA012.registerConfigChangeListener(this.A03);
                A05(c1h3A02, c1hFA012);
                A0G(mapA0l, A04(this, filesDir, string2, strA03, 2));
                if (zA01) {
                    C1JP c1jp2 = C1JP.FRL;
                    String strA02 = C003303x.A02(strA03, "_frl");
                    C1h3 c1h3A022 = A02(this, 8);
                    String string3 = Integer.toString(A00(filesDir, strA02, 2));
                    C1hF c1hFA013 = this.A07.A01(strA02, string3, 8);
                    c1h3A022.A09(c1hFA013);
                    A05(this.A03, c1hFA013);
                    Map<String, C1gC> mapA042 = A04(this, filesDir, string3, strA02, 2);
                    A0G(mapA042, mapA04);
                    this.A0A.A03(c1jp2, new C1hH(c1h3A022, c1h3A00, mapA042));
                }
            }
            if (mapA0l.isEmpty()) {
                C0Qr.A0D("MobileConfigAccessor", "Unable to construct paramsInfo at construction");
            } else {
                C1i6 c1i6 = this.A05;
                synchronized (c1i6) {
                    c1i6.A00 = mapA0l;
                }
                this.A03.A01(mapA0l);
            }
            this.A0A.A03(this.A02, new C1hH(c1h3A02, c1h3A00, mapA0l));
        }
        if (!z) {
            final MobileConfigServiceHelper mobileConfigServiceHelper2 = this.A07;
            final Runnable runnable = new Runnable() { // from class: X.1hZ
                public static final String __redex_internal_original_name = "MobileConfigAccessor$1";

                @Override // java.lang.Runnable
                public final void run() {
                    if (C1hJ.A01(filesDir, "params_maps", "")) {
                        this.A00.A0B(true);
                    } else {
                        C0Qr.A0D("MobileConfigAccessor", "Managers not reinitialized as there is no params map");
                    }
                }
            };
            AnonymousClass086 anonymousClass086 = new AnonymousClass086(new InterfaceC06570lz() { // from class: com.oculus.deviceconfigservice.MobileConfigServiceHelper.5
                @Override // kotlin.InterfaceC06570lz
                public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
                    runnable.run();
                }
            }, "com.oculus.horizon.ACCESS_TOKEN_CHANGED");
            C08520qb.A0A(mobileConfigServiceHelper2.mContextLazy).getApplicationContext().registerReceiver(anonymousClass086, anonymousClass086.getIntentFilter(), "com.oculus.horizon.auth", null);
        }
        MobileConfigServiceHelper.AnonymousClass4 anonymousClass4 = this.A07.new AnonymousClass4(new Runnable() { // from class: X.1h1
            public static final String __redex_internal_original_name = "-$$Lambda$MobileConfigAccessor$vFvwG4V6NkGFmhFvARepd_44A8E";

            public static void A00(String str, String str2, String str3, HashMap map) {
                map.put(str, new C09011ib(str, str2, str3));
            }

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    C1iA c1iA = this.A00.A06;
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    HashMap mapA0l2 = AnonymousClass000.A0l();
                    A00("mcs_e2e_testing_config:bool1", "false", "true", mapA0l2);
                    A00("mcs_e2e_testing_config:bool2", "true", "false", mapA0l2);
                    A00("mcs_e2e_testing_config:double1", "-142.5", "0", mapA0l2);
                    A00("mcs_e2e_testing_config:double2", "0.0", "100", mapA0l2);
                    A00("mcs_e2e_testing_config:int1", "975612", "0", mapA0l2);
                    A00("mcs_e2e_testing_config:int2", "0", "100", mapA0l2);
                    A00("mcs_e2e_testing_config:string1", "Lorem Ipsum", "", mapA0l2);
                    A00("mcs_e2e_testing_config:string2", "", "Default", mapA0l2);
                    C1gr c1gr = c1iA.A00;
                    C1fc c1fc2 = C1gr.A0C;
                    String[] strArr = new String[mapA0l2.size()];
                    int i = 0;
                    for (C09011ib c09011ib : mapA0l2.values()) {
                        strArr[i] = C003303x.A09(c09011ib.A00, ":", c09011ib.A01);
                        i++;
                    }
                    for (String[] strArr2 : c1gr.A0C(c1fc2, strArr)) {
                        if (C1gk.fromInt(Integer.parseInt(strArr2[C1hL.SOURCE.ordinal()])) == C1gk.SERVER) {
                            String str = strArr2[C1hL.CONFIG_PARAM_NAME.ordinal()];
                            String str2 = strArr2[C1hL.VALUE.ordinal()];
                            if (mapA0l2.containsKey(str)) {
                                C09011ib c09011ib2 = (C09011ib) mapA0l2.get(str);
                                if (!c09011ib2.A02.equals(str2)) {
                                    sbA0b.append(c09011ib2.A00);
                                    sbA0b.append("_mc ");
                                }
                            }
                        }
                    }
                    if (sbA0b.length() > 0) {
                        C0Qr.A0D("MobileConfigServiceNeedleCheck", sbA0b.toString());
                        c1iA.A01.A05("MobileConfigServiceNeedleCheck", AnonymousClass000.A0T("NeedleTestError: ", sbA0b), null);
                    }
                } catch (Exception e) {
                    C0Qr.A0I("MobileConfigAccessor", "Exception while trying to run needle check", e);
                }
            }
        });
        ExecutorService executorService = C1Ik.A0C;
        C1Ik.A04(anonymousClass4, executorService);
        C1hX c1hX = C1hX.A04;
        if (A0J(c1hX, c1fc, "mcs_sessionless_config:enable_api_one_consistency_logging", false)) {
            C1Ik.A04(mobileConfigServiceHelper.new AnonymousClass4(new Runnable() { // from class: X.1h6
                public static final String __redex_internal_original_name = "-$$Lambda$MobileConfigAccessor$yrT1IjzbeGYL4QSykCXqLvdOxTI";

                @Override // java.lang.Runnable
                public final void run() {
                    C1gr c1gr = this.A00;
                    try {
                        final C1gw c1gw = c1gr.A00;
                        final C1h7 c1h7 = c1gr.A0A;
                        C1JP c1jp3 = C1JP.Oculus;
                        C1hF c1hFA06 = c1h7.A00(c1jp3).A06();
                        EnumC08851hb enumC08851hb = EnumC08851hb.API;
                        if (c1hFA06.isConsistencyLoggingNeeded(enumC08851hb)) {
                            final C1gv c1gv = new C1gv(new Provider() { // from class: X.1iH
                                @Override // javax.inject.Provider
                                public final Object get() {
                                    return c1h7.A00(C1JP.Oculus);
                                }
                            }, new Provider() { // from class: X.1iG
                                @Override // javax.inject.Provider
                                public final Object get() {
                                    return c1h7.A01(C1JP.Oculus);
                                }
                            }, new Provider() { // from class: X.1i0
                                @Override // javax.inject.Provider
                                public final Object get() {
                                    return c1h7.A00(C1JP.Oculus).A06();
                                }
                            }, new Provider() { // from class: X.1i1
                                @Override // javax.inject.Provider
                                public final Object get() {
                                    return c1h7.A01(C1JP.Oculus).A06();
                                }
                            });
                            String strA01 = C1gv.A01(new C1iW() { // from class: X.1hO
                                @Override // kotlin.C1iW
                                @Nullable
                                public final C1hk A2h(C1gC c1gC) {
                                    Provider<InterfaceC08630ra> provider;
                                    C1gv c1gv2 = c1gv;
                                    int i = c1gC.A08;
                                    if (i == 0) {
                                        provider = c1gv2.A00;
                                    } else if (i != 1) {
                                        if (i != 2 && i != 3) {
                                            if (i == 4) {
                                                return null;
                                            }
                                            throw AnonymousClass000.A0H(StringFormatUtil.formatStrLocaleSafe("%d is not a MobileConfigUnitType", Integer.valueOf(i)));
                                        }
                                        provider = c1gv2.A00;
                                    } else {
                                        provider = c1gv2.A01;
                                    }
                                    return provider.get();
                                }
                            }, c1h7.A02(c1jp3).values());
                            if (strA01 == null || strA01.isEmpty()) {
                                return;
                            }
                            c1hFA06.logConfigs(strA01, enumC08851hb, AnonymousClass000.A0l());
                        }
                    } catch (Exception e) {
                        C0Qr.A0I("MobileConfigAccessor", "Exception while trying to run consistency logger task", e);
                    }
                }
            }), executorService);
        }
        this.A01 = A0J(c1hX, c1fc, "mcs_sessionless_config:enable_api_2_consistency_logging", false);
        if (zA01) {
            A0E();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x007c  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.util.Pair A01(kotlin.C1hX r9, kotlin.C1gr r10, kotlin.C1fc r11, java.lang.String r12) {
        /*
            java.util.concurrent.atomic.AtomicBoolean r0 = r10.A09
            boolean r0 = r0.get()
            r5 = 0
            if (r0 == 0) goto L19
            java.lang.String r1 = "MobileConfigAccessor"
            java.lang.String r0 = "Service currently upgrading"
            kotlin.C0Qr.A0D(r1, r0)
            boolean r0 = r9.A02
            if (r0 == 0) goto L18
            X.1gk r0 = kotlin.C1gk.DEFAULT__SERVICE_NOT_FOUND
        L16:
            r9.A00 = r0
        L18:
            return r5
        L19:
            X.1h7 r3 = r10.A0A
            X.1JP r1 = r11.A00()
            java.util.Map<X.1JP, X.1hH> r0 = r3.A00
            boolean r0 = r0.containsKey(r1)
            if (r0 != 0) goto L2e
            boolean r0 = r9.A02
            if (r0 == 0) goto L18
            X.1gk r0 = kotlin.C1gk.DEFAULT__ACCESSED_BEFORE_MC_INIT
            goto L16
        L2e:
            X.1JP r0 = r11.A00()
            java.util.Map r1 = r3.A02(r0)
            X.1JP r0 = r11.A00()
            X.1h3 r2 = r3.A00(r0)
            X.1JP r0 = r11.A00()
            X.1h3 r4 = r3.A01(r0)
            java.lang.Object r8 = r1.get(r12)
            X.1gC r8 = (kotlin.C1gC) r8
            r3 = 1
            if (r8 != 0) goto L61
            java.lang.String r2 = "MobileConfigAccessor"
            java.lang.Object[] r1 = kotlin.C08530qc.A1a(r12, r3)
            java.lang.String r0 = "Did not find config or param for: %s"
            kotlin.C0Qr.A0Q(r2, r0, r1)
            boolean r0 = r9.A02
            if (r0 == 0) goto L18
            X.1gk r0 = kotlin.C1gk.DEFAULT__INVALID_CONFIG_PARAM_NAME
            goto L16
        L61:
            int r1 = r8.A08
            r0 = 2
            if (r1 != r0) goto L95
            com.oculus.deviceconfigservice.MobileConfigServiceHelper r0 = r10.A07
            java.lang.String r0 = r0.A03()
            android.text.TextUtils.isEmpty(r0)
        L6f:
            r4 = r2
        L70:
            long r1 = r8.A00()
            X.1hk r7 = kotlin.C1h3.A01(r4)
            boolean r0 = r10.A01
            if (r0 == 0) goto L8b
            X.1gw r5 = r10.A00
            X.1JP r9 = r11.A00()
            java.lang.String r10 = r11.mCallingPackage
            X.1hF r6 = r4.A06()
            r5.A00(r6, r7, r8, r9, r10)
        L8b:
            java.lang.Long r0 = java.lang.Long.valueOf(r1)
            android.util.Pair r5 = new android.util.Pair
            r5.<init>(r7, r0)
            return r5
        L95:
            if (r1 != r3) goto L6f
            goto L70
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1gr.A01(X.1hX, X.1gr, X.1fc, java.lang.String):android.util.Pair");
    }

    public static C1h3 A02(C1gr c1gr, int i) {
        C1hN c1hN = new C1hN(new C1h5(), i);
        c1hN.A00 = new C08981iR(c1gr);
        return c1hN.A00();
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x00cf  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x015a A[Catch: all -> 0x01f9, TryCatch #2 {, blocks: (B:4:0x0005, B:6:0x0048, B:7:0x0056, B:9:0x0060, B:10:0x006a, B:12:0x0076, B:14:0x0082, B:23:0x00b4, B:25:0x00c2, B:26:0x00cc, B:27:0x00ce, B:45:0x0100, B:50:0x011f, B:56:0x013c, B:81:0x01f8, B:57:0x015a, B:59:0x0160, B:60:0x016b, B:63:0x0181, B:68:0x019c, B:71:0x01ab, B:73:0x01e6, B:74:0x01e9, B:29:0x00d0, B:17:0x009e, B:15:0x008d), top: B:88:0x0005 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0160 A[Catch: all -> 0x01f9, TryCatch #2 {, blocks: (B:4:0x0005, B:6:0x0048, B:7:0x0056, B:9:0x0060, B:10:0x006a, B:12:0x0076, B:14:0x0082, B:23:0x00b4, B:25:0x00c2, B:26:0x00cc, B:27:0x00ce, B:45:0x0100, B:50:0x011f, B:56:0x013c, B:81:0x01f8, B:57:0x015a, B:59:0x0160, B:60:0x016b, B:63:0x0181, B:68:0x019c, B:71:0x01ab, B:73:0x01e6, B:74:0x01e9, B:29:0x00d0, B:17:0x009e, B:15:0x008d), top: B:88:0x0005 }] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x016b A[Catch: all -> 0x01f9, TryCatch #2 {, blocks: (B:4:0x0005, B:6:0x0048, B:7:0x0056, B:9:0x0060, B:10:0x006a, B:12:0x0076, B:14:0x0082, B:23:0x00b4, B:25:0x00c2, B:26:0x00cc, B:27:0x00ce, B:45:0x0100, B:50:0x011f, B:56:0x013c, B:81:0x01f8, B:57:0x015a, B:59:0x0160, B:60:0x016b, B:63:0x0181, B:68:0x019c, B:71:0x01ab, B:73:0x01e6, B:74:0x01e9, B:29:0x00d0, B:17:0x009e, B:15:0x008d), top: B:88:0x0005 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A0B(boolean r29) {
        /*
            Method dump skipped, instructions count: 508
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1gr.A0B(boolean):java.lang.String");
    }

    @SuppressLint({"CatchGeneralException"})
    public static Map A04(C1gr c1gr, File file, String str, String str2, int i) {
        String string;
        HashMap mapA0l = AnonymousClass000.A0l();
        try {
            C1gu c1gu = new C1gu();
            String strA02 = C003303x.A02(file.getAbsolutePath(), "/mobileconfig/");
            String strA09 = C003303x.A09(str.isEmpty() ? "" : C003303x.A02("_", str), ".data", "/");
            if (i == 1) {
                str2 = ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY;
            }
            String strA022 = C003303x.A02(C003303x.A02(strA02, C003303x.A02(str2, strA09)), "/params_map.txt");
            if (strA022.contains("_v4_u")) {
                string = strA022;
            } else {
                File fileA0D = AnonymousClass000.A0D(strA022);
                string = (fileA0D.isDirectory() ? AnonymousClass000.A0C(fileA0D, "params_map_v4_u0.txt") : new File(fileA0D.getParent(), "params_map_v4_u0.txt")).toString();
            }
            if (!AnonymousClass000.A0D(string).exists()) {
                return C1eI.A01(C08831gy.A02(strA022), i);
            }
            c1gu.A04 = true;
            c1gu.A00 = i;
            c1gu.A00(string);
            List<C1gC> list = c1gu.A02.A01;
            HashMap mapA0l2 = AnonymousClass000.A0l();
            for (C1gC c1gC : list) {
                if (c1gC.A08 == i) {
                    String str3 = c1gC.A00;
                    if (C1eJ.A00(str3)) {
                        String str4 = c1gC.A01;
                        if (C1eJ.A01(str4)) {
                            mapA0l2.put(C003303x.A09(str3, ":", str4), c1gC);
                        }
                    }
                }
            }
            return mapA0l2;
        } catch (RuntimeException e) {
            Locale locale = Locale.US;
            Object[] objArr = new Object[4];
            AnonymousClass000.A1I(objArr, file, str);
            AnonymousClass000.A1G(objArr, i, 2);
            objArr[3] = e.getMessage();
            c1gr.A07.A05("MobileConfigAccessor", String.format(locale, "Failed to read valid local params map, try saving and reloading. Path: %s BufferPathPostfix: %s UnitType: %s Error: %s", objArr), e);
            return mapA0l;
        }
    }

    public static void A05(MobileConfigCxxChangeListener mobileConfigCxxChangeListener, C1hF c1hF) {
        c1hF.registerConfigChangeListener(mobileConfigCxxChangeListener);
        MobileConfigManagerHolderImpl mobileConfigManagerHolderImplA00 = C1h5.A00(c1hF);
        if (mobileConfigManagerHolderImplA00 != null) {
            mobileConfigManagerHolderImplA00.saveCurrentParamsMapToDisk();
        }
    }

    public static void A06(C1h3 c1h3, C1h3 c1h32, C1gr c1gr) {
        MobileConfigManagerHolderImpl mobileConfigManagerHolderImplA00 = C1h5.A00(c1h3.A06());
        MobileConfigManagerHolderImpl mobileConfigManagerHolderImplA002 = C1h5.A00(c1h32.A06());
        if (mobileConfigManagerHolderImplA00 == null || mobileConfigManagerHolderImplA002 == null) {
            return;
        }
        if (mobileConfigManagerHolderImplA00.getLastErrorCode() > 0 || mobileConfigManagerHolderImplA002.getLastErrorCode() > 0) {
            c1gr.A0B.A4h(mobileConfigManagerHolderImplA00.getLastErrorCode(), mobileConfigManagerHolderImplA002.getLastErrorCode());
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x001d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A08(java.io.File r6) {
        /*
            boolean r0 = r6.isDirectory()
            r5 = 0
            if (r0 == 0) goto L23
            java.io.File[] r4 = r6.listFiles()
            if (r4 == 0) goto L23
            int r3 = r4.length
            r2 = 0
            r1 = 1
        L10:
            if (r2 >= r3) goto L21
            r0 = r4[r2]
            if (r1 == 0) goto L1d
            boolean r0 = A08(r0)
            r1 = 1
            if (r0 != 0) goto L1e
        L1d:
            r1 = 0
        L1e:
            int r2 = r2 + 1
            goto L10
        L21:
            if (r1 == 0) goto L2a
        L23:
            boolean r0 = r6.delete()
            if (r0 == 0) goto L2a
            r5 = 1
        L2a:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1gr.A08(java.io.File):boolean");
    }

    public static boolean A09(File file, String str, int i) throws NumberFormatException, IOException {
        int iA00 = A00(file, str, i);
        if (iA00 != 0) {
            String string = Integer.toString(iA00);
            File fileA0D = AnonymousClass000.A0D(C003303x.A02(C003303x.A02(file.getAbsolutePath(), "/mobileconfig/"), C003303x.A02(i != 1 ? str : ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY, C003303x.A09(string.isEmpty() ? "" : C003303x.A02("_", string), ".data", "/"))));
            String string2 = Integer.toString(iA00 + 1);
            String strA02 = C003303x.A02(file.getAbsolutePath(), "/mobileconfig/");
            String strA09 = C003303x.A09(string2.isEmpty() ? "" : C003303x.A02("_", string2), ".data", "/");
            if (i == 1) {
                str = ConfigStorageCache.PARAM_SESSIONLESS_JSON_KEY;
            }
            File fileA0D2 = AnonymousClass000.A0D(C003303x.A02(strA02, C003303x.A02(str, strA09)));
            String[] list = fileA0D.list();
            if (list != null) {
                fileA0D2.mkdir();
                for (String str2 : list) {
                    try {
                        FileInputStream fileInputStream = new FileInputStream(AnonymousClass000.A0C(fileA0D, str2));
                        try {
                            FileOutputStream fileOutputStream = new FileOutputStream(AnonymousClass000.A0C(fileA0D2, str2));
                            try {
                                byte[] bArr = new byte[1024];
                                while (true) {
                                    int i2 = fileInputStream.read(bArr);
                                    if (i2 <= 0) {
                                        break;
                                    }
                                    fileOutputStream.write(bArr, 0, i2);
                                }
                                fileOutputStream.close();
                                fileInputStream.close();
                            } catch (Throwable th) {
                                try {
                                    fileOutputStream.close();
                                } catch (Throwable unused) {
                                }
                                throw th;
                            }
                        } catch (Throwable th2) {
                            try {
                                fileInputStream.close();
                            } catch (Throwable unused2) {
                            }
                            throw th2;
                        }
                    } catch (IOException e) {
                        C0Qr.A0H("MobileConfigFilesOnDiskUtils", "IO exception while trying to copy files to new folder", e);
                    }
                }
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    private final void A0G(Map<String, C1gC> map, Map<String, C1gC> map2) {
        Iterator itA0n = AnonymousClass000.A0n(map2);
        int i = 0;
        int i2 = 0;
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (map.containsKey(entryA0p.getKey())) {
                C1gC c1gC = (C1gC) map.get(entryA0p.getKey());
                if (c1gC != null) {
                    int i3 = ((C1gC) entryA0p.getValue()).A08;
                    int i4 = c1gC.A08;
                    if (i3 == i4 && (((C1gC) entryA0p.getValue()).A07 != c1gC.A07 || ((C1gC) entryA0p.getValue()).A02 != c1gC.A02)) {
                        i++;
                    } else if (((C1gC) entryA0p.getValue()).A08 != i4) {
                        i2++;
                    }
                }
            }
            map.put(entryA0p.getKey(), entryA0p.getValue());
        }
        if (i > 0) {
            MobileConfigServiceHelper mobileConfigServiceHelper = this.A07;
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(i);
            mobileConfigServiceHelper.A05("MobileConfigAccessor", AnonymousClass000.A0U(" slot id or config key issue detected", sbA0b), null);
        }
        if (i2 > 0) {
            MobileConfigServiceHelper mobileConfigServiceHelper2 = this.A07;
            StringBuilder sbA0b2 = AnonymousClass000.A0b();
            sbA0b2.append(i2);
            mobileConfigServiceHelper2.A05("MobileConfigAccessor", AnonymousClass000.A0U(" unit type issue detected", sbA0b2), null);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x017b  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x01ca A[PHI: r2
      0x01ca: PHI (r2v8 java.lang.String) = (r2v6 java.lang.String), (r2v9 java.lang.String), (r2v5 java.lang.String), (r2v10 java.lang.String) binds: [B:63:0x01b9, B:56:0x0197, B:50:0x0184, B:42:0x0101] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<java.lang.String[]> A0C(kotlin.C1fc r33, java.lang.String[] r34) {
        /*
            Method dump skipped, instructions count: 512
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1gr.A0C(X.1fc, java.lang.String[]):java.util.List");
    }

    public final void A0F(C1fc c1fc, @Nullable C1eD c1eD, @Nullable byte[] bArr, @Nullable byte[] bArr2, @Nullable byte[] bArr3) {
        C1JP c1jpA00 = c1fc.A00();
        C1JP c1jp = C1JP.FRL;
        String strA03 = c1jpA00 == c1jp ? A03(this.A0A.A01(c1jp).A06(), this, c1fc.mCallingPackage, "frl_params", bArr, bArr2, bArr3) : A0A(c1fc.mCallingPackage, bArr, bArr2, bArr3);
        if (strA03.equals("NEEDS_REINIT")) {
            strA03 = A0B(true);
        }
        if (c1eD != null) {
            if (strA03.equals("success")) {
                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback = c1eD.A00;
                if (iMobileConfigSubscribeCallback != null) {
                    C1eB.A01(iMobileConfigSubscribeCallback, c1eD.A01, null, true);
                    return;
                } else {
                    C1eB.A00(C1fV.A0E, c1eD.A01, c1eD.A02);
                    return;
                }
            }
            C0Qr.A0Q("MobileConfigServiceImpl", "error while trying to subscribe: %s", strA03);
            IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback2 = c1eD.A00;
            if (iMobileConfigSubscribeCallback2 != null) {
                C1eB.A01(iMobileConfigSubscribeCallback2, c1eD.A01, strA03, false);
            } else {
                C1eB.A00(Uri.withAppendedPath(C1fV.A02, strA03), c1eD.A01, c1eD.A02);
            }
        }
    }

    public final boolean A0J(C1hX c1hX, C1fc c1fc, String str, boolean z) {
        Pair pairA01 = A01(c1hX, this, c1fc, str);
        return pairA01 != null ? ((C1hk) pairA01.first).A2d(c1hX, C08540qd.A0A(pairA01.second), z) : z;
    }

    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0080  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x0119  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x0124  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A03(kotlin.C1hF r16, kotlin.C1gr r17, java.lang.String r18, @javax.annotation.Nullable java.lang.String r19, @javax.annotation.Nullable byte[] r20, @javax.annotation.Nullable byte[] r21, byte[] r22) throws java.io.IOException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 551
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1gr.A03(X.1hF, X.1gr, java.lang.String, java.lang.String, byte[], byte[], byte[]):java.lang.String");
    }
}
