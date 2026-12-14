package com.facebook.soloader;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.os.Build;
import android.os.Bundle;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.soloader.nativeloader.SystemDelegate;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.math.BigInteger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.NotThreadSafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public class SoLoader {
    static final boolean DEBUG = false;
    public static final int SOLOADER_ALLOW_ASYNC_INIT = 2;
    public static final int SOLOADER_DISABLE_BACKUP_SOSOURCE = 8;
    public static final int SOLOADER_DISABLE_FS_SYNC_JOB = 256;
    public static final int SOLOADER_DONT_TREAT_AS_SYSTEMAPP = 32;
    public static final int SOLOADER_ENABLE_DIRECT_SOSOURCE = 64;
    public static final int SOLOADER_ENABLE_EXOPACKAGE = 1;
    public static final int SOLOADER_EXPLICITLY_ENABLE_BACKUP_SOSOURCE = 128;
    public static final int SOLOADER_LOOK_IN_ZIP = 4;
    public static final int SOLOADER_SKIP_MERGED_JNI_ONLOAD = 16;
    private static final String SO_STORE_NAME_MAIN = "lib-main";
    private static final String SO_STORE_NAME_SPLIT = "lib-";
    static final boolean SYSTRACE_LIBRARY_LOADING;
    static final String TAG = "SoLoader";

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static ApplicationSoSource sApplicationSoSource;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static UnpackingSoSource[] sBackupSoSources;

    @GuardedBy("sSoSourcesLock")
    private static int sFlags;

    @Nullable
    static SoFileLoader sSoFileLoader;
    public static String VERSION = "0.10.5";
    private static final ReentrantReadWriteLock sSoSourcesLock = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static volatile SoSource[] sSoSources = null;

    @GuardedBy("sSoSourcesLock")
    private static final AtomicInteger sSoSourcesVersion = new AtomicInteger(0);

    @GuardedBy("SoLoader.class")
    private static final HashSet<String> sLoadedLibraries = new HashSet<>();

    @GuardedBy("SoLoader.class")
    private static final Map<String, Object> sLoadingLibraries = new HashMap();
    private static final Set<String> sLoadedAndMergedLibraries = Collections.newSetFromMap(new ConcurrentHashMap());

    @Nullable
    private static SystemLoadLibraryWrapper sSystemLoadLibraryWrapper = null;
    private static boolean isEnabled = true;
    private static final String[] DEFAULT_DENY_LIST = {System.mapLibraryName("breakpad")};
    private static int sAppType = 0;

    interface AppType {
        public static final int SYSTEM_APP = 2;
        public static final int THIRD_PARTY_APP = 1;
        public static final int UNSET = 0;
        public static final int UPDATED_SYSTEM_APP = 3;
    }

    static {
        boolean shouldSystrace = false;
        try {
            shouldSystrace = Build.VERSION.SDK_INT >= 18;
        } catch (NoClassDefFoundError e) {
        } catch (UnsatisfiedLinkError e2) {
        }
        SYSTRACE_LIBRARY_LOADING = shouldSystrace;
    }

    public static void init(Context context, int flags) throws IOException {
        init(context, flags, null, DEFAULT_DENY_LIST);
    }

    public static void init(Context context, int flags, @Nullable SoFileLoader soFileLoader) throws IOException {
        init(context, flags, soFileLoader, DEFAULT_DENY_LIST);
    }

    public static void init(Context context, int flags, @Nullable SoFileLoader soFileLoader, String[] denyList) throws IOException {
        if (isInitialized()) {
            return;
        }
        StrictMode.ThreadPolicy oldPolicy = StrictMode.allowThreadDiskWrites();
        try {
            isEnabled = initEnableConfig(context);
            if (isEnabled) {
                sAppType = getAppType(context, flags);
                if ((flags & 128) == 0 && SysUtil.isSupportedDirectLoad(context, sAppType)) {
                    flags |= 72;
                }
                initSoLoader(soFileLoader);
                initSoSources(context, flags, denyList);
                Log.v(TAG, "Init SoLoader delegate");
                NativeLoader.initIfUninitialized(new NativeLoaderToSoLoaderDelegate());
            } else {
                initDummySoSource();
                Log.v(TAG, "Init System Loader delegate");
                NativeLoader.initIfUninitialized(new SystemDelegate());
            }
        } finally {
            StrictMode.setThreadPolicy(oldPolicy);
        }
    }

    public static void init(Context context, boolean nativeExopackage) {
        try {
            init(context, nativeExopackage ? 1 : 0, null, DEFAULT_DENY_LIST);
        } catch (IOException ex) {
            throw new RuntimeException(ex);
        }
    }

    private static boolean initEnableConfig(Context context) {
        if (Build.VERSION.SDK_INT < 23) {
            return true;
        }
        Bundle metaData = null;
        String packageName = null;
        try {
            packageName = context.getPackageName();
            metaData = context.getPackageManager().getApplicationInfo(packageName, 128).metaData;
        } catch (Exception e) {
            Log.w(TAG, "Unexpected issue with package manager (" + packageName + ")", e);
        }
        return metaData == null || metaData.getBoolean("com.facebook.soloader.enabled", true);
    }

    private static void initSoSources(Context context, int flags, String[] denyList) throws IOException {
        if (sSoSources != null) {
            return;
        }
        sSoSourcesLock.writeLock().lock();
        try {
            if (sSoSources != null) {
                return;
            }
            sFlags = flags;
            ArrayList<SoSource> soSources = new ArrayList<>();
            AddSystemLibSoSource(soSources, denyList);
            if (context != null) {
                if ((flags & 1) != 0) {
                    addApplicationSoSource(context, soSources, getApplicationSoSourceFlags());
                    sBackupSoSources = null;
                    if (Log.isLoggable(TAG, 3)) {
                        Log.d(TAG, "adding exo package source: lib-main");
                    }
                    soSources.add(0, new ExoSoSource(context, SO_STORE_NAME_MAIN));
                } else {
                    if ((flags & 64) != 0) {
                        addDirectApkSoSource(context, soSources);
                    }
                    addApplicationSoSource(context, soSources, getApplicationSoSourceFlags());
                    AddBackupSoSource(context, soSources, 1);
                }
            }
            SoSource[] finalSoSources = (SoSource[]) soSources.toArray(new SoSource[soSources.size()]);
            int prepareFlags = makePrepareFlags();
            int i = finalSoSources.length;
            while (true) {
                int i2 = i - 1;
                if (i <= 0) {
                    break;
                }
                if (Log.isLoggable(TAG, 3)) {
                    Log.d(TAG, "Preparing SO source: " + finalSoSources[i2]);
                }
                if (SYSTRACE_LIBRARY_LOADING) {
                    Api18TraceUtils.beginTraceSection(TAG, "_", finalSoSources[i2].getClass().getSimpleName());
                }
                finalSoSources[i2].prepare(prepareFlags);
                if (SYSTRACE_LIBRARY_LOADING) {
                    Api18TraceUtils.endSection();
                }
                i = i2;
            }
            sSoSources = finalSoSources;
            sSoSourcesVersion.getAndIncrement();
            if (Log.isLoggable(TAG, 3)) {
                Log.d(TAG, "init finish: " + sSoSources.length + " SO sources prepared");
            }
        } finally {
            sSoSourcesLock.writeLock().unlock();
        }
    }

    private static void initDummySoSource() {
        if (sSoSources != null) {
            return;
        }
        sSoSourcesLock.writeLock().lock();
        try {
            if (sSoSources != null) {
                return;
            }
            sSoSources = new SoSource[0];
        } finally {
            sSoSourcesLock.writeLock().unlock();
        }
    }

    private static int getApplicationSoSourceFlags() {
        int i = sAppType;
        if (i == 1) {
            return 0;
        }
        if (i == 2 || i == 3) {
            return 1;
        }
        throw new RuntimeException("Unsupported app type, we should not reach here");
    }

    private static void addDirectApkSoSource(Context context, ArrayList<SoSource> soSources) {
        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
            for (String splitApkDir : context.getApplicationInfo().splitSourceDirs) {
                DirectApkSoSource splitApkSource = new DirectApkSoSource(new File(splitApkDir));
                if (Log.isLoggable(TAG, 3)) {
                    Log.d(TAG, "validating/adding directApk source from splitApk: " + splitApkSource.toString());
                }
                if (splitApkSource.isValid()) {
                    soSources.add(0, splitApkSource);
                }
            }
        }
        DirectApkSoSource directApkSoSource = new DirectApkSoSource(context);
        if (Log.isLoggable(TAG, 3)) {
            Log.d(TAG, "validating/adding directApk source: " + directApkSoSource.toString());
        }
        if (directApkSoSource.isValid()) {
            soSources.add(0, directApkSoSource);
        }
    }

    private static void addApplicationSoSource(Context context, ArrayList<SoSource> soSources, int flags) {
        if (Build.VERSION.SDK_INT <= 17) {
            flags |= 1;
        }
        sApplicationSoSource = new ApplicationSoSource(context, flags);
        if (Log.isLoggable(TAG, 3)) {
            Log.d(TAG, "adding application source: " + sApplicationSoSource.toString());
        }
        soSources.add(0, sApplicationSoSource);
    }

    private static void AddBackupSoSource(Context context, ArrayList<SoSource> soSources, int apkSoSourceFlags) throws IOException {
        if ((sFlags & 8) != 0) {
            sBackupSoSources = null;
            File backupDir = UnpackingSoSource.getSoStorePath(context, SO_STORE_NAME_MAIN);
            try {
                SysUtil.dumbDeleteRecursive(backupDir);
                return;
            } catch (IOException e) {
                Log.w(TAG, "Failed to delete " + backupDir.getCanonicalPath(), e);
                return;
            }
        }
        File mainApkDir = new File(context.getApplicationInfo().sourceDir);
        ArrayList<UnpackingSoSource> backupSources = new ArrayList<>();
        ApkSoSource mainApkSource = new ApkSoSource(context, mainApkDir, SO_STORE_NAME_MAIN, apkSoSourceFlags);
        backupSources.add(mainApkSource);
        if (Log.isLoggable(TAG, 3)) {
            Log.d(TAG, "adding backup source from : " + mainApkSource.toString());
        }
        addBackupSoSourceFromSplitApk(context, apkSoSourceFlags, backupSources);
        sBackupSoSources = (UnpackingSoSource[]) backupSources.toArray(new UnpackingSoSource[backupSources.size()]);
        soSources.addAll(0, backupSources);
    }

    private static void addBackupSoSourceFromSplitApk(Context context, int apkSoSourceFlags, ArrayList<UnpackingSoSource> backupSources) {
        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
            if (Log.isLoggable(TAG, 3)) {
                Log.d(TAG, "adding backup sources from split apks");
            }
            int splitIndex = 0;
            String[] strArr = context.getApplicationInfo().splitSourceDirs;
            int length = strArr.length;
            int i = 0;
            while (i < length) {
                String splitApkDir = strArr[i];
                File file = new File(splitApkDir);
                StringBuilder sb = new StringBuilder();
                sb.append(SO_STORE_NAME_SPLIT);
                int splitIndex2 = splitIndex + 1;
                sb.append(splitIndex);
                ApkSoSource splitApkSource = new ApkSoSource(context, file, sb.toString(), apkSoSourceFlags);
                if (Log.isLoggable(TAG, 3)) {
                    Log.d(TAG, "adding backup source: " + splitApkSource.toString());
                }
                backupSources.add(splitApkSource);
                i++;
                splitIndex = splitIndex2;
            }
        }
    }

    private static void AddSystemLibSoSource(ArrayList<SoSource> soSources, String[] denyList) {
        String systemLibPaths = SysUtil.is64Bit() ? "/system/lib64:/vendor/lib64" : "/system/lib:/vendor/lib";
        String LD_LIBRARY_PATH = System.getenv("LD_LIBRARY_PATH");
        if (LD_LIBRARY_PATH != null && !LD_LIBRARY_PATH.equals("")) {
            systemLibPaths = systemLibPaths + ":" + LD_LIBRARY_PATH;
        }
        Set<String> libPathSet = new HashSet<>(Arrays.asList(systemLibPaths.split(":")));
        for (String libPath : libPathSet) {
            if (Log.isLoggable(TAG, 3)) {
                Log.d(TAG, "adding system library source: " + libPath);
            }
            File systemSoDirectory = new File(libPath);
            soSources.add(new DirectorySoSource(systemSoDirectory, 2, denyList));
        }
    }

    private static int makePrepareFlags() {
        int prepareFlags = 0;
        sSoSourcesLock.writeLock().lock();
        try {
            if ((sFlags & 2) != 0) {
                prepareFlags = 0 | 1;
            }
            if ((sFlags & 256) != 0) {
                prepareFlags |= 4;
            }
            return prepareFlags;
        } finally {
            sSoSourcesLock.writeLock().unlock();
        }
    }

    private static synchronized void initSoLoader(@Nullable SoFileLoader soFileLoader) {
        synchronized (SoLoader.class) {
            if (soFileLoader == null) {
                if (sSoFileLoader != null) {
                    return;
                }
            }
            if (soFileLoader != null) {
                sSoFileLoader = soFileLoader;
                return;
            }
            final Runtime runtime = Runtime.getRuntime();
            final Method nativeLoadRuntimeMethod = getNativeLoadRuntimeMethod();
            final boolean hasNativeLoadMethod = nativeLoadRuntimeMethod != null;
            final String localLdLibraryPath = hasNativeLoadMethod ? SysUtil.Api14Utils.getClassLoaderLdLoadLibrary() : null;
            final String localLdLibraryPathNoZips = makeNonZipPath(localLdLibraryPath);
            sSoFileLoader = new SoFileLoader() { // from class: com.facebook.soloader.SoLoader.1
                @Override // com.facebook.soloader.SoFileLoader
                public void loadBytes(String pathName, ElfByteChannel bytes, int loadFlags) {
                    throw new UnsupportedOperationException();
                }

                @Override // com.facebook.soloader.SoFileLoader
                public void load(String pathToSoFile, int loadFlags) {
                    String error = null;
                    if (!hasNativeLoadMethod) {
                        System.load(pathToSoFile);
                        return;
                    }
                    boolean inZip = (loadFlags & 4) == 4;
                    String path = inZip ? localLdLibraryPath : localLdLibraryPathNoZips;
                    try {
                        try {
                            synchronized (runtime) {
                                error = (String) nativeLoadRuntimeMethod.invoke(runtime, pathToSoFile, SoLoader.class.getClassLoader(), path);
                                if (error != null) {
                                    throw new UnsatisfiedLinkError(error);
                                }
                            }
                        } finally {
                            if (error != null) {
                                Log.e(SoLoader.TAG, "Error when loading lib: " + error + " lib hash: " + getLibHash(pathToSoFile) + " search path is " + path);
                            }
                        }
                    } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException e) {
                        throw new RuntimeException("Error: Cannot load " + pathToSoFile, e);
                    }
                }

                private String getLibHash(String libPath) {
                    try {
                        File libFile = new File(libPath);
                        MessageDigest digest = MessageDigest.getInstance("MD5");
                        InputStream libInStream = new FileInputStream(libFile);
                        try {
                            byte[] buffer = new byte[4096];
                            while (true) {
                                int bytesRead = libInStream.read(buffer);
                                if (bytesRead > 0) {
                                    digest.update(buffer, 0, bytesRead);
                                } else {
                                    String digestStr = String.format("%32x", new BigInteger(1, digest.digest()));
                                    libInStream.close();
                                    return digestStr;
                                }
                            }
                        } catch (Throwable th) {
                            try {
                                libInStream.close();
                            } catch (Throwable th2) {
                                th.addSuppressed(th2);
                            }
                            throw th;
                        }
                    } catch (IOException | SecurityException | NoSuchAlgorithmException e) {
                        String digestStr2 = e.toString();
                        return digestStr2;
                    }
                }
            };
        }
    }

    @Nullable
    private static Method getNativeLoadRuntimeMethod() {
        if (Build.VERSION.SDK_INT < 23 || Build.VERSION.SDK_INT > 27) {
            return null;
        }
        try {
            Method method = Runtime.class.getDeclaredMethod("nativeLoad", String.class, ClassLoader.class, String.class);
            method.setAccessible(true);
            return method;
        } catch (NoSuchMethodException | SecurityException e) {
            Log.w(TAG, "Cannot get nativeLoad method", e);
            return null;
        }
    }

    private static int getAppType(Context context, int flags) {
        int type;
        int i = sAppType;
        if (i != 0) {
            return i;
        }
        if ((flags & 32) != 0 || context == null) {
            return 1;
        }
        ApplicationInfo appInfo = context.getApplicationInfo();
        if ((1 & appInfo.flags) == 0) {
            type = 1;
        } else {
            int type2 = appInfo.flags;
            if ((type2 & 128) != 0) {
                type = 3;
            } else {
                type = 2;
            }
        }
        if (Log.isLoggable(TAG, 3)) {
            Log.d(TAG, "ApplicationInfo.flags is: " + appInfo.flags + " appType is: " + type);
        }
        return type;
    }

    public static void setInTestMode() {
        TestOnlyUtils.setSoSources(new SoSource[]{new NoopSoSource()});
    }

    public static void deinitForTest() {
        TestOnlyUtils.setSoSources(null);
    }

    @NotThreadSafe
    static class TestOnlyUtils {
        TestOnlyUtils() {
        }

        static void setSoSources(SoSource[] sources) {
            SoLoader.sSoSourcesLock.writeLock().lock();
            try {
                SoSource[] unused = SoLoader.sSoSources = sources;
                SoLoader.sSoSourcesVersion.getAndIncrement();
            } finally {
                SoLoader.sSoSourcesLock.writeLock().unlock();
            }
        }

        static void setSoFileLoader(SoFileLoader loader) {
            SoLoader.sSoFileLoader = loader;
        }

        static void resetStatus() {
            synchronized (SoLoader.class) {
                SoLoader.sLoadedLibraries.clear();
                SoLoader.sLoadingLibraries.clear();
                SoLoader.sSoFileLoader = null;
            }
            setSoSources(null);
        }
    }

    public static void setSystemLoadLibraryWrapper(SystemLoadLibraryWrapper wrapper) {
        sSystemLoadLibraryWrapper = wrapper;
    }

    public static final class WrongAbiError extends UnsatisfiedLinkError {
        WrongAbiError(Throwable cause, String machine) {
            super("APK was built for a different platform. Supported ABIs: " + Arrays.toString(SysUtil.getSupportedAbis()) + " error: " + machine);
            initCause(cause);
        }
    }

    @Nullable
    public static String getLibraryPath(String libName) throws IOException {
        String libPath = null;
        sSoSourcesLock.readLock().lock();
        try {
            if (sSoSources != null) {
                int i = 0;
                while (libPath == null) {
                    if (i >= sSoSources.length) {
                        break;
                    }
                    SoSource currentSource = sSoSources[i];
                    libPath = currentSource.getLibraryPath(libName);
                    i++;
                }
            }
            return libPath;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    @Nullable
    public static String[] getLibraryDependencies(String libName) throws IOException {
        String[] deps = null;
        sSoSourcesLock.readLock().lock();
        try {
            if (sSoSources != null) {
                int i = 0;
                while (deps == null) {
                    if (i >= sSoSources.length) {
                        break;
                    }
                    SoSource currentSource = sSoSources[i];
                    deps = currentSource.getLibraryDependencies(libName);
                    i++;
                }
            }
            return deps;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    @Nullable
    public static File getSoFile(String shortName) {
        File soFile;
        String mergedLibName = MergedSoMapping.mapLibName(shortName);
        String soName = mergedLibName != null ? mergedLibName : shortName;
        String mappedName = System.mapLibraryName(soName);
        sSoSourcesLock.readLock().lock();
        try {
            if (sSoSources != null) {
                for (int i = 0; i < sSoSources.length; i++) {
                    SoSource currentSource = sSoSources[i];
                    try {
                        soFile = currentSource.getSoFileByName(mappedName);
                    } catch (IOException e) {
                    }
                    if (soFile != null) {
                        return soFile;
                    }
                }
            }
            sSoSourcesLock.readLock().unlock();
            return null;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    public static boolean loadLibrary(String shortName) {
        return isEnabled ? loadLibrary(shortName, 0) : NativeLoader.loadLibrary(shortName);
    }

    public static boolean loadLibrary(String shortName, int loadFlags) throws UnsatisfiedLinkError {
        SystemLoadLibraryWrapper systemLoadLibraryWrapper;
        Boolean needsLoad = loadLibraryOnNonAndroid(shortName);
        if (needsLoad != null) {
            return needsLoad.booleanValue();
        }
        if (!isEnabled) {
            return NativeLoader.loadLibrary(shortName);
        }
        int i = sAppType;
        if ((i == 2 || i == 3) && (systemLoadLibraryWrapper = sSystemLoadLibraryWrapper) != null) {
            systemLoadLibraryWrapper.loadLibrary(shortName);
            return true;
        }
        String mergedLibName = MergedSoMapping.mapLibName(shortName);
        String soName = mergedLibName != null ? mergedLibName : shortName;
        return loadLibraryBySoName(System.mapLibraryName(soName), shortName, mergedLibName, loadFlags, null);
    }

    @Nullable
    private static Boolean loadLibraryOnNonAndroid(String shortName) {
        Boolean valueOf;
        if (sSoSources == null) {
            sSoSourcesLock.readLock().lock();
            try {
                if (sSoSources == null) {
                    if ("http://www.android.com/".equals(System.getProperty("java.vendor.url"))) {
                        assertInitialized();
                    } else {
                        synchronized (SoLoader.class) {
                            boolean needsLoad = !sLoadedLibraries.contains(shortName);
                            if (needsLoad) {
                                if (sSystemLoadLibraryWrapper != null) {
                                    sSystemLoadLibraryWrapper.loadLibrary(shortName);
                                } else {
                                    System.loadLibrary(shortName);
                                }
                            }
                            valueOf = Boolean.valueOf(needsLoad);
                        }
                        return valueOf;
                    }
                }
                return null;
            } finally {
                sSoSourcesLock.readLock().unlock();
            }
        }
        return null;
    }

    static void loadLibraryBySoName(String soName, int loadFlags, StrictMode.ThreadPolicy oldPolicy) {
        loadLibraryBySoNameImpl(soName, null, null, loadFlags, oldPolicy);
    }

    private static boolean loadLibraryBySoName(String soName, @Nullable String shortName, @Nullable String mergedLibName, int loadFlags, @Nullable StrictMode.ThreadPolicy oldPolicy) {
        boolean retry;
        boolean ret = false;
        do {
            retry = false;
            try {
                ret = loadLibraryBySoNameImpl(soName, shortName, mergedLibName, loadFlags, oldPolicy);
            } catch (UnsatisfiedLinkError e) {
                int currentVersion = sSoSourcesVersion.get();
                sSoSourcesLock.writeLock().lock();
                try {
                    try {
                        if (sApplicationSoSource != null && sApplicationSoSource.checkAndMaybeUpdate()) {
                            Log.w(TAG, "sApplicationSoSource updated during load: " + soName + ", attempting load again.");
                            sSoSourcesVersion.getAndIncrement();
                            retry = true;
                        }
                        sSoSourcesLock.writeLock().unlock();
                        if (sSoSourcesVersion.get() == currentVersion) {
                            throw e;
                        }
                    } catch (IOException ex) {
                        throw new RuntimeException(ex);
                    }
                } catch (Throwable th) {
                    sSoSourcesLock.writeLock().unlock();
                    throw th;
                }
            }
        } while (retry);
        return ret;
    }

    private static boolean loadLibraryBySoNameImpl(String soName, @Nullable String shortName, @Nullable String mergedLibName, int loadFlags, @Nullable StrictMode.ThreadPolicy oldPolicy) {
        Object loadingLibLock;
        if (!TextUtils.isEmpty(shortName) && sLoadedAndMergedLibraries.contains(shortName)) {
            return false;
        }
        boolean loaded = false;
        synchronized (SoLoader.class) {
            if (sLoadedLibraries.contains(soName)) {
                if (mergedLibName == null) {
                    return false;
                }
                loaded = true;
            }
            if (sLoadingLibraries.containsKey(soName)) {
                loadingLibLock = sLoadingLibraries.get(soName);
            } else {
                loadingLibLock = new Object();
                sLoadingLibraries.put(soName, loadingLibLock);
            }
            sSoSourcesLock.readLock().lock();
            try {
                synchronized (loadingLibLock) {
                    if (!loaded) {
                        synchronized (SoLoader.class) {
                            if (sLoadedLibraries.contains(soName)) {
                                if (mergedLibName == null) {
                                    return false;
                                }
                                loaded = true;
                            }
                            if (!loaded) {
                                try {
                                    if (Log.isLoggable(TAG, 3)) {
                                        Log.d(TAG, "About to load: " + soName);
                                    }
                                    doLoadLibraryBySoName(soName, loadFlags, oldPolicy);
                                    if (Log.isLoggable(TAG, 3)) {
                                        Log.d(TAG, "Loaded: " + soName);
                                    }
                                    synchronized (SoLoader.class) {
                                        sLoadedLibraries.add(soName);
                                    }
                                } catch (UnsatisfiedLinkError ex) {
                                    String message = ex.getMessage();
                                    if (message == null || !message.contains("unexpected e_machine:")) {
                                        throw ex;
                                    }
                                    String machine_msg = message.substring(message.lastIndexOf("unexpected e_machine:"));
                                    throw new WrongAbiError(ex, machine_msg);
                                }
                            }
                        }
                    }
                    if ((loadFlags & 16) == 0) {
                        boolean isAlreadyMerged = !TextUtils.isEmpty(shortName) && sLoadedAndMergedLibraries.contains(shortName);
                        if (mergedLibName != null && !isAlreadyMerged) {
                            if (SYSTRACE_LIBRARY_LOADING) {
                                Api18TraceUtils.beginTraceSection("MergedSoMapping.invokeJniOnload[", shortName, "]");
                            }
                            try {
                                try {
                                    if (Log.isLoggable(TAG, 3)) {
                                        Log.d(TAG, "About to merge: " + shortName + " / " + soName);
                                    }
                                    MergedSoMapping.invokeJniOnload(shortName);
                                    sLoadedAndMergedLibraries.add(shortName);
                                } catch (UnsatisfiedLinkError e) {
                                    throw new RuntimeException("Failed to call JNI_OnLoad from '" + shortName + "', which has been merged into '" + soName + "'.  See comment for details.", e);
                                }
                            } finally {
                                if (SYSTRACE_LIBRARY_LOADING) {
                                    Api18TraceUtils.endSection();
                                }
                            }
                        }
                    }
                    return !loaded;
                }
            } finally {
                sSoSourcesLock.readLock().unlock();
            }
        }
    }

    public static File unpackLibraryAndDependencies(String shortName) throws UnsatisfiedLinkError {
        assertInitialized();
        try {
            return unpackLibraryBySoName(System.mapLibraryName(shortName));
        } catch (IOException ex) {
            throw new RuntimeException(ex);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0068, code lost:
    
        if (android.util.Log.isLoggable(com.facebook.soloader.SoLoader.TAG, r11) == false) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006a, code lost:
    
        android.util.Log.d(com.facebook.soloader.SoLoader.TAG, "Trying backup SoSource for " + r18);
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x007f, code lost:
    
        r13 = com.facebook.soloader.SoLoader.sBackupSoSources;
        r14 = r13.length;
        r15 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0083, code lost:
    
        if (r15 >= r14) goto L102;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0085, code lost:
    
        r16 = r13[r15];
        r16.prepare(r18);
        r17 = r16.loadLibrary(r18, r2, r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0092, code lost:
    
        r17 = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0099, code lost:
    
        if (r17 != 1) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x009f, code lost:
    
        r15 = r15 + 1;
        r2 = r19;
        r5 = r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x009b, code lost:
    
        r17 = r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00a9, code lost:
    
        r5 = r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00a7, code lost:
    
        r17 = r5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void doLoadLibraryBySoName(java.lang.String r18, int r19, @javax.annotation.Nullable android.os.StrictMode.ThreadPolicy r20) throws java.lang.UnsatisfiedLinkError {
        /*
            Method dump skipped, instructions count: 504
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.SoLoader.doLoadLibraryBySoName(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    @Nullable
    public static String makeNonZipPath(String localLdLibraryPath) {
        if (localLdLibraryPath == null) {
            return null;
        }
        String[] paths = localLdLibraryPath.split(":");
        ArrayList<String> pathsWithoutZip = new ArrayList<>(paths.length);
        for (String path : paths) {
            if (!path.contains("!")) {
                pathsWithoutZip.add(path);
            }
        }
        return TextUtils.join(":", pathsWithoutZip);
    }

    static File unpackLibraryBySoName(String soName) throws IOException {
        sSoSourcesLock.readLock().lock();
        try {
            for (SoSource soSource : sSoSources) {
                File unpacked = soSource.unpackLibrary(soName);
                if (unpacked != null) {
                    return unpacked;
                }
            }
            sSoSourcesLock.readLock().unlock();
            throw new FileNotFoundException(soName);
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    private static void assertInitialized() {
        if (!isInitialized()) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
    }

    public static boolean isInitialized() {
        if (sSoSources != null) {
            return true;
        }
        sSoSourcesLock.readLock().lock();
        try {
            return sSoSources != null;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    public static int getSoSourcesVersion() {
        return sSoSourcesVersion.get();
    }

    public static void prependSoSource(SoSource extraSoSource) throws IOException {
        sSoSourcesLock.writeLock().lock();
        try {
            assertInitialized();
            extraSoSource.prepare(makePrepareFlags());
            SoSource[] newSoSources = new SoSource[sSoSources.length + 1];
            newSoSources[0] = extraSoSource;
            System.arraycopy(sSoSources, 0, newSoSources, 1, sSoSources.length);
            sSoSources = newSoSources;
            sSoSourcesVersion.getAndIncrement();
            if (Log.isLoggable(TAG, 3)) {
                Log.d(TAG, "Prepended to SO sources: " + extraSoSource);
            }
        } finally {
            sSoSourcesLock.writeLock().unlock();
        }
    }

    public static String makeLdLibraryPath() {
        sSoSourcesLock.readLock().lock();
        try {
            assertInitialized();
            ArrayList<String> pathElements = new ArrayList<>();
            SoSource[] soSources = sSoSources;
            if (soSources != null) {
                for (SoSource soSource : soSources) {
                    soSource.addToLdLibraryPath(pathElements);
                }
            }
            String joinedPaths = TextUtils.join(":", pathElements);
            if (Log.isLoggable(TAG, 3)) {
                Log.d(TAG, "makeLdLibraryPath final path: " + joinedPaths);
            }
            return joinedPaths;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    public static boolean areSoSourcesAbisSupported() {
        sSoSourcesLock.readLock().lock();
        try {
            if (sSoSources == null) {
                return false;
            }
            String[] supportedAbis = SysUtil.getSupportedAbis();
            for (SoSource soSource : sSoSources) {
                String[] soSourceAbis = soSource.getSoSourceAbis();
                for (String soSourceAbi : soSourceAbis) {
                    boolean soSourceSupported = false;
                    for (int k = 0; k < supportedAbis.length && !soSourceSupported; k++) {
                        soSourceSupported = soSourceAbi.equals(supportedAbis[k]);
                    }
                    if (!soSourceSupported) {
                        Log.e(TAG, "abi not supported: " + soSourceAbi);
                        return false;
                    }
                }
            }
            sSoSourcesLock.readLock().unlock();
            return true;
        } finally {
            sSoSourcesLock.readLock().unlock();
        }
    }

    public static boolean useDepsFile(Context context, boolean async, boolean extractToDisk) {
        return NativeDeps.useDepsFile(context, async, extractToDisk);
    }

    public static int getLoadedLibrariesCount() {
        return sLoadedLibraries.size();
    }
}
