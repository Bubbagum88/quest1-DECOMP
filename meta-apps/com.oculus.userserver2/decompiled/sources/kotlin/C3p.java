package kotlin;

import android.app.IntentService;
import android.content.Intent;
import android.os.IBinder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.3p, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C3p extends IntentService {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_HANDLE_INTENT = "onHandleIntent";
    public String mEndpointName;
    public C8W mPermissionChecker;
    public final String name;

    public abstract void A00(@Nullable Intent intent);

    @Override // android.app.IntentService
    public final void onHandleIntent(@Nullable Intent intent) {
        if (intent != null) {
            if (!C4G.A01().A01(this, intent, this)) {
                ((OculusPublicIntentService) this).mOculusIntentLogger.A01(intent, this.mEndpointName, SUB_ENDPOINT_ON_HANDLE_INTENT, "deny");
                return;
            }
            synchronized (this) {
            }
        }
        ((OculusPublicIntentService) this).mOculusIntentLogger.A01(intent, this.mEndpointName, SUB_ENDPOINT_ON_HANDLE_INTENT, "allow");
        A00(intent);
    }

    public C3p(String str) {
        super(str);
        this.mPermissionChecker = AbstractC00318w.A00;
        this.name = str;
    }

    @Override // android.app.IntentService, android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        if (!C4G.A01().A01(this, intent, this)) {
            ((OculusPublicIntentService) this).mOculusIntentLogger.A01(intent, this.mEndpointName, "onBind", "deny");
            return null;
        }
        synchronized (this) {
        }
        ((OculusPublicIntentService) this).mOculusIntentLogger.A01(intent, this.mEndpointName, "onBind", "allow");
        return null;
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mEndpointName = String.format("%s/%s", getPackageName(), AnonymousClass00.A0E(this));
    }
}
