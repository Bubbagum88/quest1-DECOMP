package kotlin;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import java.util.Locale;
import javax.annotation.Nullable;

/* renamed from: X.26J, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C26J extends Service {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_START_COMMAND = "onStartCommand";
    public String mEndpointName;
    public boolean mCalledOnCreate = false;
    public boolean mCalledOnStartCommand = false;
    public boolean mCalledOnDestroy = false;
    public AnonymousClass163 mPermissionChecker = AbstractC01720Ht.A00;
    public final C15D mReporter = new C0qw();

    public synchronized void addAdditionalPermissionChecker(AnonymousClass163 anonymousClass163) {
        this.mPermissionChecker = new AnonymousClass088(this.mPermissionChecker, anonymousClass163);
    }

    @Nullable
    public IBinder doBind(Intent intent) {
        return null;
    }

    public abstract C0qx getIntentLogger();

    public final synchronized boolean shouldAllowIntent(Intent intent) {
        return this.mPermissionChecker.A9B(this, intent, this.mReporter, this);
    }

    @Override // android.app.Service
    public final void onCreate() {
        if (this.mCalledOnCreate) {
            onFail("Class %s called onCreate twice. This may be due to calling super.onCreate instead of super.onFbCreate", AnonymousClass001.A0U(this));
            super.onCreate();
            return;
        }
        try {
            this.mCalledOnCreate = true;
            this.mEndpointName = String.format("%s/%s", getPackageName(), AnonymousClass001.A0U(this));
            doCreate();
        } finally {
            this.mCalledOnCreate = false;
        }
    }

    @Override // android.app.Service
    public final void onDestroy() {
        if (this.mCalledOnDestroy) {
            onFail("Class %s called onDestroy twice. This may be due to calling super.onDestroy instead of super.onFbDestroy", AnonymousClass001.A0U(this));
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

    public void onFail(String str, Object... objArr) {
        this.mReporter.report("PublicBaseServiceWithSwitchOff", String.format(Locale.US, str, objArr), new Throwable());
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        if (this.mCalledOnStartCommand) {
            onFail("Class %s called onStartCommand twice. This may be due to calling super.onStartCommand instead of super.onFbStartCommand", AnonymousClass001.A0U(this));
        } else if (C15U.A01().A01(this, intent, this) && shouldAllowIntent(intent)) {
            try {
                this.mCalledOnStartCommand = true;
                getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "allow", intent);
                return super.onStartCommand(intent, i, i2);
            } finally {
                this.mCalledOnStartCommand = false;
            }
        }
        getIntentLogger().logIntent(this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "deny", intent);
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
        if (C15U.A01().A01(this, intent, this) && shouldAllowIntent(intent)) {
            getIntentLogger().logIntent(this.mEndpointName, "onBind", "allow", intent);
            return null;
        }
        getIntentLogger().logIntent(this.mEndpointName, "onBind", "deny", intent);
        return null;
    }
}
