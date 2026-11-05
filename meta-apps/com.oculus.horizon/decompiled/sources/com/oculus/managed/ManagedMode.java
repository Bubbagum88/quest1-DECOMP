package com.oculus.managed;

import android.app.Application;
import android.os.Handler;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ManagedMode {
    public static volatile ManagedMode _UL__ULSEP_com_oculus_managed_ManagedMode_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public boolean isEnterpriseModeEnabled;
    public final InterfaceC04230eN<SettingsManager> mSettingsManager;
    public int mManagedDevice = -1;
    public final SettingsObserverCallback mSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.managed.ManagedMode.1
        public void onSettingChange(String str) {
            if ("managed_device".equals(str)) {
                ManagedMode.A00(ManagedMode.this);
            }
        }
    };
    public final Handler mHandler = C08520qb.A0K();

    public static void A00(ManagedMode managedMode) {
        int i = managedMode.mSettingsManager.get().getInt("managed_device", 0);
        managedMode.mManagedDevice = i;
        managedMode.isEnterpriseModeEnabled = i >= 2;
        if (i != -1) {
            managedMode.mSettingsManager.get().unregisterSettingsObserver("managed_device", managedMode.mSettingsObserverCallback);
        }
    }

    @Inject
    public ManagedMode(InterfaceC04240eO interfaceC04240eO) {
        this.mSettingsManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A50);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        A00(this);
        this.mSettingsManager.get().registerSettingsObserver("managed_device", this.mSettingsObserverCallback, this.mHandler);
        A00(this);
    }
}
