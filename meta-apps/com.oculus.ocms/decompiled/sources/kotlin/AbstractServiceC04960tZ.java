package kotlin;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.oculus.security.basecomponent.OculusFbPermissionSecureService;
import com.oculus.security.basecomponent.OculusPublicService;
import java.util.Locale;
import javax.annotation.Nullable;

/* renamed from: X.0tZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractServiceC04960tZ extends Service {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_START_COMMAND = "onStartCommand";
    public String mEndpointName;
    public boolean mCalledOnCreate = false;
    public boolean mCalledOnStartCommand = false;
    public boolean mCalledOnDestroy = false;
    public C0N9 mPermissionChecker = C0Ez.A00;
    public final C0VK mReporter = new C0UP();

    private final void A00(String str, Object... objArr) {
        this.mReporter.report("PublicBaseServiceWithSwitchOff", String.format(Locale.US, str, objArr), new Throwable());
    }

    @Override // android.app.Service
    public final void onCreate() {
        if (this.mCalledOnCreate) {
            A00("Class %s called onCreate twice. This may be due to calling super.onCreate instead of super.onFbCreate", AnonymousClass000.A0M(this));
            super.onCreate();
            return;
        }
        try {
            this.mCalledOnCreate = true;
            Object[] objArrA1S = C04790l0.A1S();
            objArrA1S[0] = getPackageName();
            objArrA1S[1] = AnonymousClass000.A0M(this);
            this.mEndpointName = String.format("%s/%s", objArrA1S);
            A01();
        } finally {
            this.mCalledOnCreate = false;
        }
    }

    @Override // android.app.Service
    public final void onDestroy() {
        if (this.mCalledOnDestroy) {
            A00("Class %s called onDestroy twice. This may be due to calling super.onDestroy instead of super.onFbDestroy", AnonymousClass000.A0M(this));
            super.onDestroy();
        } else {
            try {
                this.mCalledOnDestroy = true;
                super.onDestroy();
            } finally {
                this.mCalledOnDestroy = false;
            }
        }
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        boolean zA6L;
        if (this.mCalledOnStartCommand) {
            A00("Class %s called onStartCommand twice. This may be due to calling super.onStartCommand instead of super.onFbStartCommand", AnonymousClass000.A0M(this));
        } else if (C1Sz.A01().A01(this, intent, this)) {
            synchronized (this) {
                zA6L = this.mPermissionChecker.A6L(this, intent, this.mReporter, this);
            }
            if (zA6L) {
                try {
                    this.mCalledOnStartCommand = true;
                    (this instanceof OculusPublicService ? ((OculusPublicService) this).mOculusIntentLogger : ((OculusFbPermissionSecureService) this).mOculusIntentLogger).A00(intent, this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "allow");
                    return super.onStartCommand(intent, i, i2);
                } finally {
                    this.mCalledOnStartCommand = false;
                }
            }
        }
        (this instanceof OculusPublicService ? ((OculusPublicService) this).mOculusIntentLogger : ((OculusFbPermissionSecureService) this).mOculusIntentLogger).A00(intent, this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "deny");
        return super.onStartCommand(intent, i, i2);
    }

    public void A01() {
        super.onCreate();
    }

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        boolean zA6L;
        if (C1Sz.A01().A01(this, intent, this)) {
            synchronized (this) {
                zA6L = this.mPermissionChecker.A6L(this, intent, this.mReporter, this);
            }
            if (zA6L) {
                (this instanceof OculusPublicService ? ((OculusPublicService) this).mOculusIntentLogger : ((OculusFbPermissionSecureService) this).mOculusIntentLogger).A00(intent, this.mEndpointName, "onBind", "allow");
                return null;
            }
        }
        (this instanceof OculusPublicService ? ((OculusPublicService) this).mOculusIntentLogger : ((OculusFbPermissionSecureService) this).mOculusIntentLogger).A00(intent, this.mEndpointName, "onBind", "deny");
        return null;
    }
}
