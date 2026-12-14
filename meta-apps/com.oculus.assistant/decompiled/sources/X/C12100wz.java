package X;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.res.AssetManager;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.mobileconfig.MobileConfigDependenciesInFBApps;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.mobileconfig.MobileConfigManagerParamsHolder;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import java.io.File;
import java.util.Collections;
import java.util.HashMap;
import java.util.Locale;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0wz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12100wz {
    public final C08J A00;
    public final C08J A01;
    public final C08J A02;
    public final PackageInfo A03;
    public final C0yA A04;
    public final C08J A05;
    public final C08J A06;
    public final C08J A07;

    public final synchronized C0xG A00(EnumC02460Pl enumC02460Pl, String str) {
        MobileConfigManagerHolderImpl createManager;
        MobileConfigManagerParamsHolder mobileConfigManagerParamsHolder = new MobileConfigManagerParamsHolder();
        mobileConfigManagerParamsHolder.setConsistencyLoggingEnabled(true);
        mobileConfigManagerParamsHolder.setConsistencyLoggingEveryNSec(2592000L);
        mobileConfigManagerParamsHolder.setUniverseType(enumC02460Pl.getValue());
        mobileConfigManagerParamsHolder.setResponseCompressionEnabled(false);
        mobileConfigManagerParamsHolder.setQueryHashOptimization(false);
        boolean equals = str.equals(OacrConstants.AUTO_SPEECH_DOMAIN);
        MobileConfigDependenciesInFBApps mobileConfigDependenciesInFBApps = new MobileConfigDependenciesInFBApps(null, equals ? (OkTigonServiceHolder) this.A06.get() : null, false, ((InterfaceC08850nf) this.A07.get()).A3L());
        C08J c08j = this.A05;
        File filesDir = ((Context) c08j.get()).getApplicationContext().getFilesDir();
        String str2 = this.A03.versionName;
        String str3 = this.A04.A00;
        int i = equals ? 1 : 2;
        AssetManager assets = ((Context) c08j.get()).getAssets();
        Locale locale = (Locale) this.A01.get();
        HashMap hashMap = new HashMap(1);
        hashMap.put("locale", locale.toString());
        createManager = mobileConfigDependenciesInFBApps.createManager(filesDir, str2, str3, str, i, OacrConstants.AUTO_SPEECH_DOMAIN, assets, false, mobileConfigManagerParamsHolder, Collections.unmodifiableMap(hashMap));
        ExecutorService executorService = (ExecutorService) this.A00.get();
        C12120x1 c12120x1 = C0yB.A00;
        if (c12120x1 == null) {
            c12120x1 = new C12120x1();
            C0yB.A00 = c12120x1;
        }
        if (executorService != null) {
            synchronized (c12120x1) {
                c12120x1.A01 = executorService;
            }
        }
        C0LX.A0C(createManager.registerConfigChangeListener(C0yB.A00) ? "ok" : "fail", str, "MobileConfigInitUtils", "Created native MC manager, reg non DI change listener: %s. UserId:%s");
        return createManager;
    }

    public final synchronized void A01(EnumC02460Pl enumC02460Pl, String str) {
        C12090wy c12090wy = (C12090wy) this.A02.get();
        if (c12090wy != null) {
            synchronized (this) {
                if (C0x3.A00(c12090wy.A07()) == null) {
                    C0xG A07 = c12090wy.A07();
                    while (A07 instanceof C0x3) {
                        C0x3 c0x3 = (C0x3) A07;
                        synchronized (c0x3) {
                            A07 = c0x3.A01;
                        }
                    }
                    C0LX.A0C(str, A07, "MobileConfigInitUtils", "Skip creating C++ manager for userId:(%s). Existing manager:%s");
                } else {
                    c12090wy.A0C(A00(enumC02460Pl, str));
                }
            }
        }
    }

    public C12100wz(PackageInfo packageInfo, C0yA c0yA, C08J c08j, C08J c08j2, C08J c08j3, C08J c08j4, C08J c08j5, C08J c08j6) {
        this.A00 = c08j2;
        this.A02 = c08j;
        this.A05 = c08j3;
        this.A03 = packageInfo;
        this.A04 = c0yA;
        this.A06 = c08j4;
        this.A07 = c08j5;
        this.A01 = c08j6;
    }
}
