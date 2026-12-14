package com.oculus.panellib;

import android.app.Application;
import android.content.Context;
import android.os.StrictMode;
import android.util.Log;
import com.facebook.c.a.b;
import com.facebook.soloader.o;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import com.oculus.systemsearch.a;
import java.io.IOException;
import java.util.ArrayList;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
public class ReactVRApplication extends Application {
    private static final String TAG = "ReactVRApplication";
    private static ReactVRApplication mInstance;
    private static int mPreOnCreateBlock;
    private static ArrayList mModules = new ArrayList();
    private static boolean mModulesCreated = false;
    private static boolean mInitOnCreate = true;
    private static boolean mInitialized = false;
    private static long sPreOnCreateStart = System.nanoTime();

    public ReactVRApplication(String str) {
        if (str == "debug") {
            StrictMode.setVmPolicy(new StrictMode.VmPolicy.Builder().detectAll().penaltyLog().build());
        }
        boolean z = str != a.a || SystemProperties.getString("debug.reactvr.systrace.enable", "0").equals("1");
        Systrace.enable(z);
        Systrace.enableSystemTracing(z);
        mPreOnCreateBlock = Systrace.beginBlock(TAG, "preOnCreate", sPreOnCreateStart);
        b.a(str == "debug" ? 2 : 4);
        mInstance = this;
    }

    protected static Object createModule(Class cls) {
        long nanoTime = System.nanoTime();
        String simpleName = cls.getSimpleName();
        SystraceBlock systraceBlock = new SystraceBlock(simpleName, nanoTime);
        Object obj = null;
        try {
            try {
                try {
                    obj = cls.getDeclaredConstructor(Context.class).newInstance(mInstance);
                } catch (NoSuchMethodException unused) {
                    obj = cls.newInstance();
                }
                mModules.add((RCTBaseJavaModule) obj);
            } catch (Exception e) {
                Log.e(TAG, String.format("Failed to instantiate Java module class %s.", simpleName), e);
            }
            long nanoTime2 = (System.nanoTime() - nanoTime) / 1000000;
            if (nanoTime2 > 100) {
                Log.e(TAG, String.format("Constructor for module %s is running for too long time (%dms). Please make sure that all of the essential initialization work is done lazily and outside of the module constructor.", simpleName, Long.valueOf(nanoTime2)));
            }
            Object cast = cls.cast(obj);
            systraceBlock.close();
            return cast;
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused2) {
            }
            throw th;
        }
    }

    @com.facebook.jni.a.a
    public static Object[] getModules() {
        Object[] array;
        synchronized (mModules) {
            if (!mModulesCreated) {
                try {
                    mModules.wait();
                } catch (InterruptedException unused) {
                    Log.w(TAG, "getModules - thread execution has been interrupted");
                }
            }
            array = mModules.toArray();
        }
        return array;
    }

    private void init() {
        if (mInitialized) {
            return;
        }
        try {
            QplPointRange qplPointRange = new QplPointRange(Qpl.QPL_MARKER_INIT, "app_create");
            try {
                super.onCreate();
                ThreadExecutor.getInstance().execute(new Callable() { // from class: com.oculus.panellib.ReactVRApplication.1
                    @Override // java.util.concurrent.Callable
                    public Void call() {
                        synchronized (ReactVRApplication.mModules) {
                            Log.i(ReactVRApplication.TAG, "Started creating native Java modules...");
                            ReactVRApplication.this.createModules();
                            boolean unused = ReactVRApplication.mModulesCreated = true;
                            Log.i(ReactVRApplication.TAG, "Created native Java modules: " + ReactVRApplication.mModules.size());
                            ReactVRApplication.mModules.notify();
                        }
                        return null;
                    }
                }, "createModules");
                SystraceBlock systraceBlock = new SystraceBlock(TAG, "createApplication");
                try {
                    createApplication();
                    systraceBlock.close();
                    qplPointRange.close();
                } catch (Throwable th) {
                    try {
                        systraceBlock.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                try {
                    qplPointRange.close();
                } catch (Throwable unused2) {
                }
                throw th2;
            }
        } finally {
            mInitialized = true;
        }
    }

    public static void initPanelApp() {
        ReactVRApplication reactVRApplication = mInstance;
        if (reactVRApplication != null) {
            reactVRApplication.init();
        } else {
            Log.w(TAG, "Calling init before application instance is created");
        }
    }

    public static void onServiceDestroy() {
    }

    @Override // android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(context);
        try {
            o.a(context, 2);
        } catch (IOException e) {
            Log.e(TAG, "IOException during init", e);
        }
    }

    protected void createApplication() {
    }

    protected void createModules() {
    }

    @Override // android.app.Application
    public void onCreate() {
        Systrace.end(mPreOnCreateBlock);
        if (mInitOnCreate) {
            init();
        } else {
            Log.i(TAG, "Skipping initPanelApp on creation.");
        }
    }
}
