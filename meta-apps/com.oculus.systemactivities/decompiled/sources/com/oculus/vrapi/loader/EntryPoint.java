package com.oculus.vrapi.loader;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
class EntryPoint {
    private static final String DRIVER_LOADER_CLASS = "com.oculus.systemdriver.DriverLoader";
    private static final String DRIVER_PACKAGE = "com.oculus.systemdriver";
    private static final String TAG = "VrDriverRouter";

    EntryPoint() {
    }

    private static Context createDriverContext(Context appContext) throws PackageManager.NameNotFoundException {
        try {
            Context driverContext = appContext.createPackageContext(DRIVER_PACKAGE, 3);
            return driverContext;
        } catch (PackageManager.NameNotFoundException e) {
            throw new RuntimeException("Couldn't load host package", e);
        }
    }

    private static Class getLoadClass(Context driverContext) throws ClassNotFoundException {
        try {
            Class driverLoaderClass = Class.forName(DRIVER_LOADER_CLASS, true, driverContext.getClassLoader());
            return driverLoaderClass;
        } catch (ClassNotFoundException e) {
            throw new RuntimeException("Couldn't find target class", e);
        }
    }

    private static Method getLoadMethod(Class loadClass, String methodName) throws NoSuchMethodException, SecurityException {
        try {
            Method loadMethod = loadClass.getMethod(methodName, Context.class, Context.class, Integer.TYPE, Integer.TYPE, Integer.TYPE, Integer.TYPE, Integer.TYPE);
            return loadMethod;
        } catch (NoSuchMethodException e) {
            throw new RuntimeException("Couldn't find target method", e);
        }
    }

    public static String load(Context appContext, Context routerContext, int productVersion, int majorVersion, int minorVersion, int patchVersion, int driverVersion) throws IllegalAccessException, NoSuchMethodException, PackageManager.NameNotFoundException, ClassNotFoundException, SecurityException, IllegalArgumentException, InvocationTargetException {
        Log.v(TAG, "Routing VrApi to driver package");
        Context driverContext = createDriverContext(appContext);
        Class loadClass = getLoadClass(driverContext);
        Method loadMethod = getLoadMethod(loadClass, "loadLegacy");
        try {
            Object libraryName = loadMethod.invoke(null, appContext, driverContext, Integer.valueOf(productVersion), Integer.valueOf(majorVersion), Integer.valueOf(minorVersion), Integer.valueOf(patchVersion), Integer.valueOf(driverVersion));
            return (String) libraryName;
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Couldn't invoke method", e);
        } catch (InvocationTargetException e2) {
            throw new RuntimeException("Couldn't invoke method", e2);
        }
    }

    public static long load32(Context appContext, Context routerContext, int productVersion, int majorVersion, int minorVersion, int patchVersion, int driverVersion) throws NoSuchMethodException, PackageManager.NameNotFoundException, ClassNotFoundException, SecurityException {
        Log.v(TAG, "Routing VrApi to driver package");
        Context driverContext = createDriverContext(appContext);
        Class loadClass = getLoadClass(driverContext);
        Method loadMethod = getLoadMethod(loadClass, "load32");
        try {
            Long accessor = (Long) loadMethod.invoke(null, appContext, driverContext, Integer.valueOf(productVersion), Integer.valueOf(majorVersion), Integer.valueOf(minorVersion), Integer.valueOf(patchVersion), Integer.valueOf(driverVersion));
            return accessor.longValue();
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Couldn't invoke method", e);
        } catch (InvocationTargetException e2) {
            throw new RuntimeException("Couldn't invoke method", e2);
        }
    }
}
