package com.facebook.common.dextricks.classid;

import X.AnonymousClass000;
import X.C38801sK;
import android.os.Build;
import android.util.Log;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public class ClassId {
    public static Field javaLangClass_dexCache;
    public static Field javaLangClass_dexClassDefIndex;
    public static Field javaLangDexCache_dexFile;
    public static final ConcurrentHashMap<Object, Integer> sDexKeyToDexSignature;
    public static final boolean sInitialized;

    static {
        boolean z;
        int signatureFromDexFile_9_0_0;
        boolean z2 = false;
        try {
            C38801sK.loadLibrary("classid");
            z = true;
        } catch (UnsatisfiedLinkError e) {
            Log.w("ClassId", "Failed to load native library", e);
            z = false;
        }
        sDexKeyToDexSignature = new ConcurrentHashMap<>(0, 0.9f);
        if (z) {
            synchronized (ClassId.class) {
                try {
                    Field declaredField = Class.class.getDeclaredField("dexClassDefIndex");
                    Field declaredField2 = Class.class.getDeclaredField("dexCache");
                    Class<?> cls = Class.forName("java.lang.DexCache");
                    declaredField.setAccessible(true);
                    declaredField2.setAccessible(true);
                    javaLangClass_dexClassDefIndex = declaredField;
                    javaLangClass_dexCache = declaredField2;
                    Field declaredField3 = cls.getDeclaredField("dexFile");
                    declaredField3.setAccessible(true);
                    javaLangDexCache_dexFile = declaredField3;
                    try {
                        if (javaLangClass_dexClassDefIndex.get(ClassId.class) == null) {
                            throw AnonymousClass000.A0X();
                        }
                        try {
                            Object obj = javaLangClass_dexCache.get(ClassId.class);
                            if (obj != null) {
                                ConcurrentHashMap<Object, Integer> concurrentHashMap = sDexKeyToDexSignature;
                                Integer numValueOf = concurrentHashMap.get(obj);
                                if (numValueOf == null) {
                                    long j = javaLangDexCache_dexFile.getLong(obj);
                                    switch (Build.VERSION.SDK_INT) {
                                        case 28:
                                            signatureFromDexFile_9_0_0 = getSignatureFromDexFile_9_0_0(j);
                                            break;
                                        case 29:
                                            signatureFromDexFile_9_0_0 = getSignatureFromDexFile_10_0_0(j);
                                            break;
                                        case 30:
                                        case InbandTelemetryBweEstimate.PRIME /* 31 */:
                                        case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                                        case 33:
                                        case 34:
                                        case 35:
                                        case 36:
                                            signatureFromDexFile_9_0_0 = getSignatureFromDexFile_11_0_0(j);
                                            break;
                                        default:
                                            signatureFromDexFile_9_0_0 = 0;
                                            break;
                                    }
                                    numValueOf = Integer.valueOf(signatureFromDexFile_9_0_0);
                                    concurrentHashMap.put(obj, numValueOf);
                                }
                                if (numValueOf.intValue() != 0) {
                                }
                            }
                            throw AnonymousClass000.A0p();
                        } catch (IOException | IllegalAccessException | InvocationTargetException e2) {
                            throw AnonymousClass000.A0f(e2);
                        }
                    } catch (Exception e3) {
                        throw AnonymousClass000.A0f(e3);
                    }
                } catch (Exception unused) {
                    z2 = false;
                }
            }
            z2 = true;
        }
        sInitialized = z2;
    }

    public static native int getSignatureFromDexFile_10_0_0(long j);

    public static native int getSignatureFromDexFile_11_0_0(long j);

    public static native int getSignatureFromDexFile_8_0_0(long j);

    public static native int getSignatureFromDexFile_8_1_0(long j);

    public static native int getSignatureFromDexFile_9_0_0(long j);
}
