package kotlin;

import android.app.IntentService;
import android.content.Intent;
import android.os.IBinder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.26I, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C26I extends IntentService {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_HANDLE_INTENT = "onHandleIntent";
    public String mEndpointName;
    public AnonymousClass163 mPermissionChecker;
    public final String name;

    public synchronized void addAdditionalPermissionChecker(AnonymousClass163 anonymousClass163) {
        this.mPermissionChecker = new AnonymousClass088(this.mPermissionChecker, anonymousClass163);
    }

    @Nullable
    public IBinder doBind(Intent intent) {
        return null;
    }

    public abstract C0qx getIntentLogger();

    @Nullable
    public C15D getReporter() {
        return null;
    }

    public abstract void onSecuredHandleIntent(@Nullable Intent intent);

    public final synchronized boolean shouldAllowIntent(Intent intent) {
        return this.mPermissionChecker.A9B(this, intent, null, this);
    }

    @Override // android.app.IntentService
    public final void onHandleIntent(@Nullable Intent intent) {
        if (intent == null || (C15U.A01().A01(this, intent, this) && shouldAllowIntent(intent))) {
            getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_HANDLE_INTENT, "allow", intent);
            throw AnonymousClass001.A0O("onSecuredHandleIntent");
        }
        getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_HANDLE_INTENT, "deny", intent);
    }

    public C26I(String str) {
        super(str);
        this.mPermissionChecker = AbstractC01720Ht.A00;
        this.name = str;
    }

    @Override // android.app.IntentService, android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        if (C15U.A01().A01(this, intent, this) && shouldAllowIntent(intent)) {
            getIntentLogger().logIntent(this.mEndpointName, "onBind", "allow", intent);
            return null;
        }
        getIntentLogger().logIntent(this.mEndpointName, "onBind", "deny", intent);
        return null;
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mEndpointName = String.format("%s/%s", getPackageName(), AnonymousClass001.A0U(this));
    }
}
