package com.facebook.common.dextricks.classid;

import X.AnonymousClass000;
import X.C0R7;
import android.os.Build;
import com.oculus.aidl.OVRServiceInterface;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public class ClassId {
    public static Field javaLangClass_dexCache;
    public static Field javaLangClass_dexClassDefIndex;
    public static Field javaLangDexCache_dexFile;
    public static final ConcurrentHashMap sDexKeyToDexSignature;
    public static final boolean sInitialized;

    static {
        boolean z;
        int signatureFromDexFile_10_0_0;
        boolean z2 = false;
        try {
            C0R7.A05("classid");
            z = true;
        } catch (UnsatisfiedLinkError unused) {
            z = false;
        }
        sDexKeyToDexSignature = new ConcurrentHashMap(0, 0.9f);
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
                        javaLangClass_dexClassDefIndex.get(ClassId.class);
                        try {
                            Object obj = javaLangClass_dexCache.get(ClassId.class);
                            if (obj != null) {
                                ConcurrentHashMap concurrentHashMap = sDexKeyToDexSignature;
                                Integer num = (Integer) concurrentHashMap.get(obj);
                                if (num == null) {
                                    long j = javaLangDexCache_dexFile.getLong(obj);
                                    switch (Build.VERSION.SDK_INT) {
                                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadById /* 29 */:
                                            signatureFromDexFile_10_0_0 = getSignatureFromDexFile_10_0_0(j);
                                            break;
                                        case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByName /* 30 */:
                                        case 31:
                                            signatureFromDexFile_10_0_0 = getSignatureFromDexFile_11_0_0(j);
                                            break;
                                        default:
                                            signatureFromDexFile_10_0_0 = 0;
                                            break;
                                    }
                                    num = Integer.valueOf(signatureFromDexFile_10_0_0);
                                    concurrentHashMap.put(obj, num);
                                }
                                if (num.intValue() != 0) {
                                }
                            }
                            throw AnonymousClass000.A0Q();
                        } catch (IOException | IllegalAccessException | InvocationTargetException e) {
                            throw new RuntimeException(e);
                        }
                    } catch (Exception e2) {
                        throw new RuntimeException(e2);
                    }
                } catch (Exception unused2) {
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
