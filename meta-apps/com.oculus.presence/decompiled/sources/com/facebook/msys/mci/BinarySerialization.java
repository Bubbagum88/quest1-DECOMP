package com.facebook.msys.mci;

import X.AnonymousClass002;
import X.C0Ki;
import X.C0Sc;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.HashMap;

/* loaded from: classes.dex */
public class BinarySerialization {
    public static final String TAG = "BinarySerialization";
    public static boolean sInitialized;
    public static boolean sIsInTestingForDecodingClassNotFoundException;
    public static boolean sIsInTestingForDecodingIOException;
    public static boolean sTestingEncodingFlushError;
    public static boolean sTestingEncodingWriteError;

    public static native void nativeInitialize();

    public static HashMap decode(byte[] bArr) {
        try {
            return (HashMap) newObjectInputStream(new ByteArrayInputStream(bArr)).readObject();
        } catch (IOException | ClassNotFoundException e) {
            C0Ki.A04(TAG, "Decode failed.", e);
            return null;
        }
    }

    public static byte[] encode(HashMap hashMap) {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        try {
            ObjectOutputStream objectOutputStream = new ObjectOutputStream(byteArrayOutputStream);
            try {
                writeObjectOutputStream(objectOutputStream, hashMap);
                flushObjectOutputStream(objectOutputStream);
                byte[] byteArray = byteArrayOutputStream.toByteArray();
                objectOutputStream.close();
                return byteArray;
            } catch (Throwable th) {
                try {
                    objectOutputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0Ki.A04(TAG, "Encode failed.", e);
            return null;
        }
    }

    public static void flushObjectOutputStream(ObjectOutputStream objectOutputStream) {
        if (sTestingEncodingFlushError) {
            throw AnonymousClass002.A0e("testing");
        }
        objectOutputStream.flush();
    }

    public static synchronized boolean initialize() {
        boolean z;
        synchronized (BinarySerialization.class) {
            android.os.Trace.beginSection("BinarySerialization.initialize");
            try {
                if (sInitialized) {
                    z = false;
                } else {
                    nativeInitialize();
                    z = true;
                    sInitialized = true;
                }
            } finally {
                android.os.Trace.endSection();
            }
        }
        return z;
    }

    public static ObjectInputStream newObjectInputStream(ByteArrayInputStream byteArrayInputStream) {
        if (sIsInTestingForDecodingIOException) {
            throw AnonymousClass002.A0e("testing");
        }
        if (sIsInTestingForDecodingClassNotFoundException) {
            throw new ClassNotFoundException("testing");
        }
        return new ObjectInputStream(byteArrayInputStream);
    }

    public static boolean setIsInTestingForDecodingClassNotFoundException(boolean z) {
        boolean z2 = sIsInTestingForDecodingClassNotFoundException;
        sIsInTestingForDecodingClassNotFoundException = z;
        return z2;
    }

    public static boolean setIsInTestingForDecodingIOException(boolean z) {
        boolean z2 = sIsInTestingForDecodingIOException;
        sIsInTestingForDecodingIOException = z;
        return z2;
    }

    public static boolean setTestingEncodingFlushError(boolean z) {
        boolean z2 = sTestingEncodingFlushError;
        sTestingEncodingFlushError = z;
        return z2;
    }

    public static boolean setTestingEncodingWriteError(boolean z) {
        boolean z2 = sTestingEncodingWriteError;
        sTestingEncodingWriteError = z;
        return z2;
    }

    public static void writeObjectOutputStream(ObjectOutputStream objectOutputStream, HashMap hashMap) {
        if (sTestingEncodingWriteError) {
            throw AnonymousClass002.A0e("testing");
        }
        objectOutputStream.writeObject(hashMap);
    }

    static {
        C0Sc.A00();
    }
}
