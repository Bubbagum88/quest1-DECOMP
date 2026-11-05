package kotlin;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.content.res.Configuration;
import android.os.IBinder;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0jy, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0jy extends Service {
    public static boolean sDeferServiceInit;
    public static final ArrayList<String> sDeferredInitServicesList = AnonymousClass000.A0j();

    @Nullable
    public C0jx mDelegate;

    private synchronized C0jx A00() {
        C0jx c0jx;
        C0jw.A00.block();
        c0jx = this.mDelegate;
        if (c0jx == null) {
            try {
                c0jx = (C0jx) Class.forName(A01()).getDeclaredConstructor(C0jy.class).newInstance(this);
                this.mDelegate = c0jx;
            } catch (ClassNotFoundException | IllegalAccessException | InstantiationException | NoSuchMethodException e) {
                throw new IllegalArgumentException(e);
            } catch (InvocationTargetException e2) {
                e = e2;
                Throwable cause = e.getCause();
                if (cause != null) {
                    e = cause;
                }
                if (e instanceof RuntimeException) {
                    throw e;
                }
                throw new RuntimeException(e);
            }
        }
        c0jx.A0H();
        return c0jx;
    }

    public abstract String A01();

    @Override // android.app.Service
    public final void onCreate() {
        if (sDeferServiceInit) {
            return;
        }
        A00().A0F();
    }

    public final boolean A07(Intent intent) {
        return super.onUnbind(intent);
    }

    @Override // android.app.Service, android.content.ContextWrapper
    public final void attachBaseContext(Context context) {
        super.attachBaseContext(context);
        A00();
    }

    @Override // android.app.Service
    public final void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        A00().A0J(fileDescriptor, printWriter, strArr);
    }

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        return A00().A0E(intent);
    }

    @Override // android.app.Service, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
    }

    @Override // android.app.Service
    public final void onDestroy() {
        A00().A0G();
    }

    @Override // android.app.Service, android.content.ComponentCallbacks
    public final void onLowMemory() {
        super.onLowMemory();
    }

    @Override // android.app.Service
    public final void onRebind(Intent intent) {
        A00().A0I(intent);
    }

    @Override // android.app.Service
    public final void onStart(Intent intent, int i) {
        ((C0Vz) ((MqttBackgroundServiceDelegate) A00()).mBackgroundServiceHandler).A00.A0O(-1, i, intent);
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        ((C0Vz) ((MqttBackgroundServiceDelegate) A00()).mBackgroundServiceHandler).A00.A0O(i, i2, intent);
        return 1;
    }

    @Override // android.app.Service
    public final void onTaskRemoved(Intent intent) {
        super.onTaskRemoved(intent);
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        super.onTrimMemory(i);
    }

    @Override // android.app.Service
    public final boolean onUnbind(Intent intent) {
        return A00().A0K(intent);
    }

    public final void A02() {
        super.onCreate();
    }

    public final void A03() {
        super.onDestroy();
    }

    public final void A04() {
        super.stopSelf();
    }

    public final void A05(Intent intent) {
        super.onRebind(intent);
    }

    public final void A06(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        super.dump(fileDescriptor, printWriter, strArr);
    }
}
