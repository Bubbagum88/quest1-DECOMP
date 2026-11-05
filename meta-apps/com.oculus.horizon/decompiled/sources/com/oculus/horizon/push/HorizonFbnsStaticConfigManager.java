package com.oculus.horizon.push;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C02910Yy;
import kotlin.C0GM;
import kotlin.C0GO;
import kotlin.C0L5;
import kotlin.C0OH;
import kotlin.C0OV;
import kotlin.C0PC;
import kotlin.C0a1;
import kotlin.C0l7;
import kotlin.InterfaceC05620kB;
import kotlin.InterfaceC06350lc;
import kotlin.InterfaceC07760pC;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HorizonFbnsStaticConfigManager extends C0GM {
    public final Map<String, Integer> mAppNameEncodingMap;
    public final Set<C0l7> mAppSignatureAllowList;
    public final C0GO<C0OV> mIntentAuthProvider;
    public C0GO<InterfaceC07760pC> mMqttIdManagerBuilder;
    public final Map<String, Integer> mNewAuthVersionList;
    public Set<String> mPackageAllowList;
    public final Set<String> mRequiredPermissions;
    public C0GO<InterfaceC06350lc> mSSLSocketFactoryAdapterBuilder;
    public String mServicePackageName = C0L5.PRELOADED_SERVICES_PACKAGE;
    public String mServiceDevPackageName = C0L5.PRELOADED_SERVICES_DEV_PACKAGE;
    public String mServiceClassName = C0L5.PRELOADED_SERVICE_CLASS_NAME;
    public boolean mIsDGWEnabled = false;

    public HorizonFbnsStaticConfigManager(C0GO c0go, C0GO c0go2, C0GO c0go3, Map map, Map map2, Set set, Set set2, Set set3) {
        this.mPackageAllowList = set2;
        this.mAppNameEncodingMap = map;
        this.mAppSignatureAllowList = set;
        this.mNewAuthVersionList = map2;
        this.mIntentAuthProvider = c0go;
        this.mSSLSocketFactoryAdapterBuilder = c0go3;
        this.mMqttIdManagerBuilder = c0go2;
        this.mRequiredPermissions = set3;
    }

    public static class Builder {
        public C0GO<C0OV> intentAuthProvider;
        public boolean isDGWEnabled;
        public C0GO<InterfaceC07760pC> mqttIdmanagerbuilder;
        public Set<String> requiredPermissions;
        public C0GO<InterfaceC06350lc> sslSocketFactoryAdapterBuilder;
        public String servicePackageName = "";
        public String serviceDevPackageName = "";
        public String serviceClassName = "";
        public Set<String> packageAllowList = Collections.emptySet();
        public Map<String, Integer> appNameEncodingMap = Collections.emptyMap();
        public Set<C0l7> appSignatureAllowList = Collections.emptySet();
        public Map<String, Integer> newAuthVersionList = Collections.emptyMap();

        public Builder() {
            C0GO c0go = C0GO.A01;
            this.intentAuthProvider = c0go;
            this.sslSocketFactoryAdapterBuilder = c0go;
            this.mqttIdmanagerbuilder = c0go;
            this.isDGWEnabled = false;
            this.requiredPermissions = Collections.emptySet();
        }
    }

    @Override // kotlin.C0GM
    public final C0OH A00(Intent intent, C0a1 c0a1) {
        C0GO<C0OV> c0go = this.mIntentAuthProvider;
        if (c0go.A00 != null) {
            return c0go.A00().A2v(intent, c0a1);
        }
        throw AnonymousClass001.A01("IntentConfigProvider not bound in Fbns Config Manager");
    }

    @Override // kotlin.C0GM
    public final C0OH A01(Intent intent, C0a1 c0a1, @Nullable String str) {
        C0GO<C0OV> c0go = this.mIntentAuthProvider;
        if (c0go.A00 != null) {
            return c0go.A00().A2u(intent, c0a1, str);
        }
        throw AnonymousClass001.A01("IntentConfigProvider not bound in Fbns Config Manager");
    }

    @Override // kotlin.C0GM
    public final C0PC A02() {
        return new C02910Yy();
    }

    @Override // kotlin.C0GM
    public final InterfaceC05620kB A03(Context context) {
        C0GO<InterfaceC06350lc> c0go = this.mSSLSocketFactoryAdapterBuilder;
        if (c0go.A00 != null) {
            return c0go.A00().A1R(context);
        }
        throw AnonymousClass001.A01("mSSLSocketFactoryAdapterBuilder not bound in Fbns Config Manager");
    }

    @Override // kotlin.C0GM
    public final InterfaceC07760pC A04() {
        C0GO<InterfaceC07760pC> c0go = this.mMqttIdManagerBuilder;
        if (c0go.A00 != null) {
            return c0go.A00();
        }
        throw AnonymousClass001.A01("MqttIdManagerBuilder not bound in Fbns Config Manager");
    }

    @Override // kotlin.C0GM
    public final String A06() {
        return this.mServiceClassName;
    }

    @Override // kotlin.C0GM
    public final String A07() {
        return this.mServiceDevPackageName;
    }

    @Override // kotlin.C0GM
    public final String A08() {
        return this.mServicePackageName;
    }

    @Override // kotlin.C0GM
    public final Map<String, Integer> A09() {
        return this.mAppNameEncodingMap;
    }

    @Override // kotlin.C0GM
    public final Set<C0l7> A0A() {
        return this.mAppSignatureAllowList;
    }

    @Override // kotlin.C0GM
    public final Set<String> A0B() {
        return this.mPackageAllowList;
    }
}
