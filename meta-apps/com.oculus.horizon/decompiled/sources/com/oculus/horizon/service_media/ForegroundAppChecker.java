package com.oculus.horizon.service_media;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.IBinder;
import com.facebook.inject.ScopedOn;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.horizon.service_media.AppSwitchManager;
import com.oculus.os.ActivityManagerUtils;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ForegroundAppChecker {
    public static final String TAG = "ForegroundAppChecker";
    public static volatile ForegroundAppChecker _UL__ULSEP_com_oculus_horizon_service_ULUNDERSCORE_media_ForegroundAppChecker_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    @Nullable
    public Integer mForegroundAppUid = null;

    @Nullable
    public String mForegroundAppPackageName = null;

    @Nullable
    public TopWindowManager mTopWindowManager = null;

    @Nullable
    public AppSwitchManager.AppSwitchListener mAppSwitchListener = null;
    public final Map<Integer, Boolean> mVrShellUidMap = AnonymousClass000.A0l();
    public Boolean mIsOverlayInputFocused = false;

    public class TopWindowManager {

        @Nullable
        public ActivityManagerUtils mActivityManagerUtils = null;

        @DoNotStrip
        public class TopWindowObserver implements ActivityManagerUtils.WindowLayoutObserver {
            @DoNotStrip
            public void onFocusedWindowChanged(IBinder iBinder, int i) {
                onFocusedWindowChanged(iBinder, i, -1);
            }

            public /* synthetic */ TopWindowObserver() {
            }

            public final /* synthetic */ void A00(int i) {
                ForegroundAppChecker foregroundAppChecker = ForegroundAppChecker.this;
                Integer numValueOf = Integer.valueOf(i);
                PackageManager packageManager = C08520qb.A0A(foregroundAppChecker.mContext).getPackageManager();
                foregroundAppChecker.mForegroundAppUid = numValueOf;
                foregroundAppChecker.mForegroundAppPackageName = packageManager != null ? packageManager.getNameForUid(numValueOf.intValue()) : null;
                AppSwitchManager.AppSwitchListener appSwitchListener = foregroundAppChecker.mAppSwitchListener;
                if (appSwitchListener != null) {
                    appSwitchListener.onForegroundAppUpdate();
                }
            }

            @DoNotStrip
            public void onFocusedWindowChanged(IBinder iBinder, final int i, int i2) {
                OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.horizon.service_media.-$$Lambda$ForegroundAppChecker$TopWindowManager$TopWindowObserver$379_v7y20pYBaazyf25aUG1WNwo
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.A00(i);
                    }
                });
            }
        }

        public TopWindowManager() {
        }

        public final void A00() {
            if (this.mActivityManagerUtils == null) {
                ActivityManagerUtils activityManagerUtils = new ActivityManagerUtils();
                this.mActivityManagerUtils = activityManagerUtils;
                activityManagerUtils.setWindowLayoutObserver(new TopWindowObserver(), C08520qb.A0K());
            }
        }

        public final void A01() {
            ActivityManagerUtils activityManagerUtils = this.mActivityManagerUtils;
            if (activityManagerUtils != null) {
                activityManagerUtils.clearWindowLayoutObserver();
                this.mActivityManagerUtils = null;
            }
        }
    }

    @Nullable
    public final Integer A00(@Nullable String str) {
        PackageManager packageManager;
        Integer numValueOf = null;
        if (str != null && (packageManager = C08520qb.A0A(this.mContext).getPackageManager()) != null) {
            try {
                numValueOf = Integer.valueOf(packageManager.getApplicationInfo(str, 0).uid);
                return numValueOf;
            } catch (PackageManager.NameNotFoundException e) {
                String str2 = TAG;
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = str;
                C0Qr.A0N(str2, "unable to get uid for package %s, error:", e, objArrA08);
            }
        }
        return numValueOf;
    }

    public final boolean A01(int i) {
        synchronized (this.mVrShellUidMap) {
            Map<Integer, Boolean> map = this.mVrShellUidMap;
            Integer numValueOf = Integer.valueOf(i);
            Boolean bool = map.get(numValueOf);
            if (bool != null) {
                return bool.booleanValue();
            }
            PackageManager packageManager = C08520qb.A0A(this.mContext).getPackageManager();
            boolean z = false;
            if (packageManager != null) {
                String nameForUid = packageManager.getNameForUid(i);
                if ("com.oculus.vrshell".equals(nameForUid) || "com.oculus.shellenv".equals(nameForUid)) {
                    z = true;
                }
            }
            synchronized (this.mVrShellUidMap) {
                this.mVrShellUidMap.put(numValueOf, Boolean.valueOf(z));
            }
            return z;
        }
    }

    public final boolean A02(@Nullable Integer num) {
        if (this.mTopWindowManager == null) {
            TopWindowManager topWindowManager = new TopWindowManager();
            this.mTopWindowManager = topWindowManager;
            topWindowManager.A00();
        }
        Integer num2 = this.mForegroundAppUid;
        if (num2 == null) {
            C0Qr.A0D(TAG, "mForegroundAppUid is null.");
        } else if (num != null) {
            if (num.equals(num2)) {
                return true;
            }
            if (A01(num2.intValue()) && A01(num.intValue())) {
                return true;
            }
        }
        return false;
    }

    @Inject
    public ForegroundAppChecker(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
    }
}
