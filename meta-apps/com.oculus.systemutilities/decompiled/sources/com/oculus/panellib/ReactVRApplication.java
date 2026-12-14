package com.oculus.panellib;

import android.app.ActivityManager;
import android.app.Application;
import android.content.Context;
import android.os.Process;
import android.os.StrictMode;
import android.util.Log;
import com.facebook.debug.log.BLog;
import com.facebook.jni.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import com.oculus.systemutilities.BuildConfig;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
public class ReactVRApplication extends Application {
    private static final long MAX_MODULE_CREATE_TIME_MS = 100;
    private static final String TAG = "ReactVRApplication";
    private static ReactVRApplication mInstance;
    private static int mPreOnCreateBlock;
    private static ArrayList<RCTBaseJavaModule> mModules = new ArrayList<>();
    private static boolean mModulesCreated = false;
    private static boolean mInitOnCreate = true;
    private static boolean mInitialized = false;
    private static long sPreOnCreateStart = System.nanoTime();

    protected void createApplication() {
    }

    protected void createModules() {
    }

    public ReactVRApplication(String str) {
        if (str == "debug") {
            StrictMode.setVmPolicy(new StrictMode.VmPolicy.Builder().detectAll().penaltyLog().build());
        }
        boolean z = str != BuildConfig.BUILD_TYPE || SystemProperties.getString("debug.reactvr.systrace.enable", "0").equals("1");
        Systrace.enable(z);
        Systrace.enableSystemTracing(z);
        mPreOnCreateBlock = Systrace.beginBlock(TAG, "preOnCreate", sPreOnCreateStart);
        BLog.setLogLevel(str == "debug" ? 2 : 4);
        mInstance = this;
    }

    @Override // android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(context);
        try {
            SoLoader.init(context, 2);
        } catch (IOException e) {
            Log.e(TAG, "IOException during init", e);
        }
    }

    public static void setInitOnCreate(boolean z) {
        mInitOnCreate = z;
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

    public static void onServiceDestroy() {
        Qpl.markerEnd(Qpl.QPL_MARKER_INIT, 4);
    }

    public static void initPanelApp() {
        ReactVRApplication reactVRApplication = mInstance;
        if (reactVRApplication != null) {
            reactVRApplication.init();
        } else {
            Log.w(TAG, "Calling init before application instance is created");
        }
    }

    private void init() {
        if (mInitialized) {
            return;
        }
        try {
            QplPointRange qplPointRange = new QplPointRange(Qpl.QPL_MARKER_INIT, "app_create");
            try {
                super.onCreate();
                ThreadExecutor.getInstance().execute(new Callable<Void>() { // from class: com.oculus.panellib.ReactVRApplication.1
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

    protected static String getProcessName(Context context) {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "getProcessName");
        try {
            int myPid = Process.myPid();
            List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = ((ActivityManager) context.getSystemService("activity")).getRunningAppProcesses();
            if (runningAppProcesses != null) {
                for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : runningAppProcesses) {
                    if (runningAppProcessInfo.pid == myPid) {
                        String str = runningAppProcessInfo.processName;
                        systraceBlock.close();
                        return str;
                    }
                }
            }
            systraceBlock.close();
            return null;
        } catch (Throwable th) {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    protected static <T> T createModule(Class<T> cls) {
        long nanoTime = System.nanoTime();
        String simpleName = cls.getSimpleName();
        SystraceBlock systraceBlock = new SystraceBlock(simpleName, nanoTime);
        T t = null;
        try {
            try {
                try {
                    t = cls.getDeclaredConstructor(Context.class).newInstance(mInstance);
                } catch (NoSuchMethodException unused) {
                    t = cls.newInstance();
                }
                mModules.add((RCTBaseJavaModule) t);
            } catch (Exception e) {
                Log.e(TAG, String.format("Failed to instantiate Java module class %s.", simpleName), e);
            }
            long nanoTime2 = (System.nanoTime() - nanoTime) / 1000000;
            if (nanoTime2 > MAX_MODULE_CREATE_TIME_MS) {
                Log.e(TAG, String.format("Constructor for module %s is running for too long time (%dms). Please make sure that all of the essential initialization work is done lazily and outside of the module constructor.", simpleName, Long.valueOf(nanoTime2)));
            }
            T cast = cls.cast(t);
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

    @DoNotStrip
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

    public static ReactVRApplication getInstance() {
        return mInstance;
    }
}
