package kotlin;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import java.util.Locale;
import javax.annotation.Nullable;

/* renamed from: X.4D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C4D extends Service {
    public static final String SUB_ENDPOINT_ON_BIND = "onBind";
    public static final String SUB_ENDPOINT_ON_START_COMMAND = "onStartCommand";
    public String mEndpointName;
    public boolean mCalledOnCreate = false;
    public boolean mCalledOnStartCommand = false;
    public boolean mCalledOnDestroy = false;
    public C8W mPermissionChecker = AbstractC00318w.A00;
    public final C3L mReporter = new C0091Fq();

    public abstract Fr A01();

    private final void A00(String str, Object... objArr) {
        this.mReporter.report("PublicBaseServiceWithSwitchOff", String.format(Locale.US, str, objArr), new Throwable());
    }

    @Override // android.app.Service
    public final void onCreate() {
        if (this.mCalledOnCreate) {
            A00("Class %s called onCreate twice. This may be due to calling super.onCreate instead of super.onFbCreate", AnonymousClass00.A0E(this));
            super.onCreate();
            return;
        }
        try {
            this.mCalledOnCreate = true;
            this.mEndpointName = String.format("%s/%s", getPackageName(), AnonymousClass00.A0E(this));
            A02();
        } finally {
            this.mCalledOnCreate = false;
        }
    }

    @Override // android.app.Service
    public final void onDestroy() {
        if (this.mCalledOnDestroy) {
            A00("Class %s called onDestroy twice. This may be due to calling super.onDestroy instead of super.onFbDestroy", AnonymousClass00.A0E(this));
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
        if (this.mCalledOnStartCommand) {
            A00("Class %s called onStartCommand twice. This may be due to calling super.onStartCommand instead of super.onFbStartCommand", AnonymousClass00.A0E(this));
        } else if (C4G.A01().A01(this, intent, this)) {
            synchronized (this) {
            }
            try {
                this.mCalledOnStartCommand = true;
                A01().A01(intent, this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "allow");
                return super.onStartCommand(intent, i, i2);
            } finally {
                this.mCalledOnStartCommand = false;
            }
        }
        A01().A01(intent, this.mEndpointName, SUB_ENDPOINT_ON_START_COMMAND, "deny");
        return super.onStartCommand(intent, i, i2);
    }

    public void A02() {
        super.onCreate();
    }

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        if (!C4G.A01().A01(this, intent, this)) {
            A01().A01(intent, this.mEndpointName, "onBind", "deny");
            return null;
        }
        synchronized (this) {
        }
        A01().A01(intent, this.mEndpointName, "onBind", "allow");
        return null;
    }
}
