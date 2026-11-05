package kotlin;

import android.app.Service;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import com.facebook.GraphRequest;
import com.oculus.horizon.service.OVRService;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.platform.util.OVRError;
import com.oculus.platform.util.Util;
import java.util.Locale;
import javax.annotation.Nullable;

/* renamed from: X.1Gz, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Gz extends Service {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_START_COMMAND = "onStartCommand";
    public String mEndpointName;
    public boolean mCalledOnCreate = false;
    public boolean mCalledOnStartCommand = false;
    public boolean mCalledOnDestroy = false;
    public InterfaceC06250lS mPermissionChecker = AnonymousClass085.A00;
    public final InterfaceC06580m2 mReporter = new C02500Ql();

    public synchronized void addAdditionalPermissionChecker(InterfaceC06250lS interfaceC06250lS) {
        this.mPermissionChecker = new C005005j(this.mPermissionChecker, interfaceC06250lS);
    }

    @Nullable
    public IBinder doBind(Intent intent) {
        return null;
    }

    public abstract AbstractC02510Qm getIntentLogger();

    public final synchronized boolean shouldAllowIntent(Intent intent) {
        return this.mPermissionChecker.A7u(this, intent, this.mReporter, this);
    }

    public static Bundle A00(Bundle bundle, OVRService.AnonymousClass4 anonymousClass4) {
        Bundle bundleMaybeGetErrorBundle = OVRService.this.maybeGetErrorBundle(bundle);
        return bundleMaybeGetErrorBundle == null ? Util.makeErrorResult(OVRError.UNKNOWN_ERROR) : bundleMaybeGetErrorBundle;
    }

    public static OVRLibrary A01(OVRService.AnonymousClass4 anonymousClass4) {
        return OVRService.this.mOVRLibrary.get();
    }

    public static String A02(Bundle bundle, OVRService.AnonymousClass4 anonymousClass4) {
        return OVRService.this.mCallerUtils.get().getCallingPackage(bundle);
    }

    public static String A03(Bundle bundle, OVRService.AnonymousClass4 anonymousClass4) {
        return OVRService.this.mCallerUtils.get().getCallingPackage(bundle);
    }

    public static void A04(OVRService.AnonymousClass4 anonymousClass4) {
        OVRService.this.mPlatformPluginManager.get().A04(OVRService.this);
    }

    @Override // android.app.Service
    public final void onCreate() {
        if (this.mCalledOnCreate) {
            onFail("Class %s called onCreate twice. This may be due to calling super.onCreate instead of super.onFbCreate", AnonymousClass000.A0Q(this));
            super.onCreate();
            return;
        }
        try {
            this.mCalledOnCreate = true;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = getPackageName();
            objArrA1Z[1] = AnonymousClass000.A0Q(this);
            this.mEndpointName = String.format(GraphRequest.GRAPH_PATH_FORMAT, objArrA1Z);
            doCreate();
        } finally {
            this.mCalledOnCreate = false;
        }
    }

    @Override // android.app.Service
    public final void onDestroy() {
        if (this.mCalledOnDestroy) {
            onFail("Class %s called onDestroy twice. This may be due to calling super.onDestroy instead of super.onFbDestroy", AnonymousClass000.A0Q(this));
            super.onDestroy();
        } else {
            try {
                this.mCalledOnDestroy = true;
                doDestroy();
            } finally {
                this.mCalledOnDestroy = false;
            }
        }
    }

    public void onFail(String str, Object... objArr) {
        this.mReporter.report("PublicBaseServiceWithSwitchOff", String.format(Locale.US, str, objArr), new Throwable());
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        if (this.mCalledOnStartCommand) {
            onFail("Class %s called onStartCommand twice. This may be due to calling super.onStartCommand instead of super.onFbStartCommand", AnonymousClass000.A0Q(this));
        } else if (C06510lt.A01().A01(this, intent, this) && shouldAllowIntent(intent)) {
            try {
                this.mCalledOnStartCommand = true;
                getIntentLogger().A00(intent, this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "allow");
                return doStartCommand(intent, i, i2);
            } finally {
                this.mCalledOnStartCommand = false;
            }
        }
        getIntentLogger().A00(intent, this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "deny");
        return super.onStartCommand(intent, i, i2);
    }

    public void doCreate() {
        super.onCreate();
    }

    public void doDestroy() {
        super.onDestroy();
    }

    public int doStartCommand(Intent intent, int i, int i2) {
        return super.onStartCommand(intent, i, i2);
    }

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        if (C06510lt.A01().A01(this, intent, this) && shouldAllowIntent(intent)) {
            getIntentLogger().A00(intent, this.mEndpointName, "onBind", "allow");
            return doBind(intent);
        }
        getIntentLogger().A00(intent, this.mEndpointName, "onBind", "deny");
        return null;
    }
}
